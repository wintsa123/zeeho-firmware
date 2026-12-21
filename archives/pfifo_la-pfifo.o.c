void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  while( true ) {
    local_24 = 0;
    iVar1 = FUN_00010038(param_2,param_3,0,0,&local_24);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x101) {
      uVar2 = FUN_00010050(uRam00000000);
      FUN_00010058(param_1,uVar2);
    }
  }
  FUN_00010066(0);
  return;
}

void FUN_00010038(void)

{
  int iVar1;
  undefined4 *unaff_r9;

  while( true ) {
    iVar1 = FUN_00010038();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x101) {
      FUN_00010050(*unaff_r9);
      FUN_00010058();
    }
  }
  FUN_00010066(0);
  return;
}

void FUN_00010050(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r9;

  do {
    FUN_00010050(param_1);
    FUN_00010058();
    do {
      iVar1 = FUN_00010038();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x68) {
        FUN_00010066(0);
        return;
      }
    } while (iVar1 != 0x101);
    param_1 = *unaff_r9;
  } while( true );
}

void FUN_00010058(void)

{
  int iVar1;
  undefined4 *unaff_r9;

  do {
    FUN_00010058();
    do {
      iVar1 = FUN_00010038();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x68) {
        FUN_00010066(0);
        return;
      }
    } while (iVar1 != 0x101);
    FUN_00010050(*unaff_r9);
  } while( true );
}

void FUN_00010066(void)

{
  FUN_00010066();
  return;
}
