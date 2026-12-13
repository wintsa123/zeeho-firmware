/* Ghidra decompilation; not original vendor source. */
/* Program: plug_la-plug.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  
  while( true ) {
    local_24 = 0;
    iVar1 = switchD_00010056::default(param_2,param_3,0,0,&local_24);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = FUN_0001007a(uRam00000000);
      FUN_00010082(param_1,uVar2);
      break;
    case 0x102:
      FUN_00010070(param_1);
      break;
    case 0x103:
      FUN_00010068(param_1);
      break;
    case 0x104:
      FUN_00010060(param_1);
    }
  }
  FUN_00010090(0);
  return;
}



/* FUNCTION default @ 0001003c */

void switchD_00010056::default(void)

{
  int iVar1;
  undefined4 *unaff_r10;
  
  while( true ) {
    iVar1 = default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      FUN_0001007a(*unaff_r10);
      FUN_00010082();
      break;
    case 0x102:
      FUN_00010070();
      break;
    case 0x103:
      FUN_00010068();
      break;
    case 0x104:
      FUN_00010060();
    }
  }
  FUN_00010090(0);
  return;
}



/* FUNCTION FUN_00010060 @ 00010060 */

void FUN_00010060(void)

{
  int iVar1;
  undefined4 *unaff_r10;
  
code_r0x00010060:
  FUN_00010060();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_00010090(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_0001007a(*unaff_r10);
      FUN_00010082();
      break;
    case 0x102:
      FUN_00010070();
      break;
    case 0x103:
      FUN_00010068();
      break;
    case 0x104:
      goto switchD_00010056_caseD_104;
    }
  } while( true );
switchD_00010056_caseD_104:
  goto code_r0x00010060;
}



/* FUNCTION FUN_00010068 @ 00010068 */

void FUN_00010068(void)

{
  int iVar1;
  undefined4 *unaff_r10;
  
code_r0x00010068:
  FUN_00010068();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_00010090(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_0001007a(*unaff_r10);
      FUN_00010082();
      break;
    case 0x102:
      FUN_00010070();
      break;
    case 0x103:
      goto switchD_00010056_caseD_103;
    case 0x104:
      FUN_00010060();
    }
  } while( true );
switchD_00010056_caseD_103:
  goto code_r0x00010068;
}



/* FUNCTION FUN_00010070 @ 00010070 */

void FUN_00010070(void)

{
  int iVar1;
  undefined4 *unaff_r10;
  
code_r0x00010070:
  FUN_00010070();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_00010090(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_0001007a(*unaff_r10);
      FUN_00010082();
      break;
    case 0x102:
      goto switchD_00010056_caseD_102;
    case 0x103:
      FUN_00010068();
      break;
    case 0x104:
      FUN_00010060();
    }
  } while( true );
switchD_00010056_caseD_102:
  goto code_r0x00010070;
}



/* FUNCTION FUN_0001007a @ 0001007a */

void FUN_0001007a(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r10;
  
code_r0x0001007a:
  FUN_0001007a(param_1);
  FUN_00010082();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_00010090(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      goto switchD_00010056_caseD_101;
    case 0x102:
      FUN_00010070();
      break;
    case 0x103:
      FUN_00010068();
      break;
    case 0x104:
      FUN_00010060();
    }
  } while( true );
switchD_00010056_caseD_101:
  param_1 = *unaff_r10;
  goto code_r0x0001007a;
}



/* FUNCTION FUN_00010082 @ 00010082 */

void FUN_00010082(void)

{
  int iVar1;
  undefined4 *unaff_r10;
  
code_r0x00010082:
  FUN_00010082();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_00010090(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      goto switchD_00010056_caseD_101;
    case 0x102:
      FUN_00010070();
      break;
    case 0x103:
      FUN_00010068();
      break;
    case 0x104:
      FUN_00010060();
    }
  } while( true );
switchD_00010056_caseD_101:
  FUN_0001007a(*unaff_r10);
  goto code_r0x00010082;
}



/* FUNCTION FUN_00010090 @ 00010090 */

void FUN_00010090(void)

{
  FUN_00010090();
  return;
}


