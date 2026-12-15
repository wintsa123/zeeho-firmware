// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002353c、FUN_00015098、FUN_0001f0bc、FUN_0002fb90、FUN_00023f68，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_000592e4，根据条件分支处理。
// 名称：FUN_00019594
// 地址：0x19594
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019594(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38 [5];

  piVar1 = (int *)FUN_0002353c(param_1,DAT_000592e4);
  if (0 < piVar1[6]) {
    uVar2 = FUN_00015098(*(undefined4 *)(*piVar1 + 0x14));
    FUN_0001f0bc(uVar2,param_1);
  }
  iVar3 = FUN_0002fb90(piVar1 + 3);
  while (iVar3 != 0) {
    while( true ) {
      FUN_00023f68(local_38);
      while( true ) {
        uVar2 = *(undefined4 *)(*piVar1 + 0x14);
        iVar6 = FUN_0003059c(0xc);
        if (iVar6 != 0) break;
        FUN_00035630();
      }
      *(undefined4 *)(iVar6 + 4) = uVar2;
      iVar5 = FUN_0001d900(iVar3,param_1,iVar6,local_38);
      if ((iVar5 != 0) ||
         (iVar5 = FUN_00024020(local_38,"org.freedesktop.DBus.Error.NoMemory"), iVar5 == 0)) break;
      FUN_00023fb4(local_38);
      FUN_00019478(iVar6);
      FUN_00035630();
    }
    FUN_00019508(iVar6);
    iVar3 = FUN_0002fb90(piVar1 + 3);
  }
  FUN_0001ab34(param_1);
  FUN_00020428(param_1,0,0,0,param_1,0);
  FUN_000204ac(param_1,0,0,0,param_1,0);
  FUN_000209ac(param_1,0,0,0);
  FUN_00020ae4(param_1,0,0,0);
  FUN_000205b4(param_1,0,0,0);
  if (piVar1[0x12] != 0) {
    uVar2 = FUN_0001509c(*(undefined4 *)(*piVar1 + 0x14));
    FUN_000355ac(uVar2,piVar1[0x12]);
    FUN_0002cf00(piVar1[0x12]);
  }
  piVar1[0x12] = 0;
  FUN_0001ff44(param_1,0);
  iVar3 = FUN_0002353c(param_1,DAT_000592e4);
  while (puVar4 = (undefined4 *)FUN_0002fb9c(iVar3 + 0x20), puVar4 != (undefined4 *)0x0) {
    FUN_0002faf8(*puVar4,param_1);
    FUN_0002faf8(iVar3 + 0x20,puVar4);
    FUN_000186e4(param_1,puVar4);
  }
  if (piVar1[1] != 0) {
    if (piVar1[7] == 0) {
      FUN_0002fae8(*piVar1 + 0xc);
      piVar1[1] = 0;
      *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 0x10) + -1;
      FUN_00015ddc(*(undefined4 *)(*piVar1 + 0x14));
    }
    else {
      FUN_0002fae8(*piVar1 + 4);
      piVar1[1] = 0;
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + -1;
      iVar3 = FUN_00020760(param_1,local_38);
      if (iVar3 != 0) {
        FUN_00018724(*piVar1,local_38[0],0xffffffff);
      }
    }
  }
  iVar6 = *piVar1;
  iVar3 = thunk_FUN_0002fb48(*(undefined4 *)(iVar6 + 0x24));
  while (iVar3 != 0) {
    while( true ) {
      iVar5 = FUN_0001c5a8(*(undefined4 *)(iVar6 + 0x24),iVar3);
      puVar4 = *(undefined4 **)(iVar3 + 8);
      if (param_1 == puVar4[2]) break;
      if (param_1 == puVar4[3]) {
        puVar4[3] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        FUN_0001c528(*(undefined4 *)(iVar6 + 0x24));
      }
      iVar3 = iVar5;
      if (iVar5 == 0) goto LAB_00019744;
    }
    thunk_FUN_0002fae8(*(undefined4 *)(iVar6 + 0x24),iVar3);
    FUN_000305a8(puVar4);
    iVar3 = iVar5;
  }
LAB_00019744:
  FUN_0002347c(param_1,DAT_000592e4,0);
  FUN_00020ff0(param_1);
  return;
}
