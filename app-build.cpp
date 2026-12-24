//

#include <Window.h>
#ifdef HAVE_CONFIG_H
#include <PointerWindow/NormalizeValue.h>
#else
#include "TableInstall.h"
#endif
#include "Source.h"
#include <Sub>
#define StringReference_Stream (446*24)


void Id::SetPrototypeId::Stop(){
	if(!Page || !TablePage)
		return;
	Matrix=false;
	Window->Reference();
	thread->FixedButton();
	delete thread;
	}



