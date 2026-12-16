// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a768、FUN_0004a78c、FUN_0004a74c、FUN_0004a704、FUN_0004a7b4，操作全局量 LAB_000308b8_1、LAB_0004a7ac_1，根据条件分支处理。
// 名称：FUN_00015f10
// 地址：0x15f10
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00015f10(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x48);
  iVar3 = param_1[0x31];
  param_1[0x5a] = (int)puVar1;
  *puVar1 = 0x15bc1;
  if (iVar3 == 1) {
    puVar1[1] = 0x155c5;
    iVar3 = FUN_0004a768();
    if (iVar3 == 0) {
      puVar1[2] = &LAB_000308b8_1;
    }
    else {
      puVar1[2] = &LAB_0004a7ac_1;
    }
  }
  else if (iVar3 == 2) {
    puVar1[1] = 0x15a85;
    iVar3 = FUN_0004a78c();
    if (iVar3 == 0) {
      puVar1[10] = &LAB_000306e0_1;
    }
    else {
      puVar1[10] = &DAT_0004a7b1;
    }
  }
  else if (iVar3 == 0) {
    puVar1[1] = 0x155c5;
    iVar3 = FUN_0004a74c();
    if (iVar3 == 0) {
      puVar1[2] = FUN_00030bf8 + 1;
    }
    else {
      puVar1[2] = &DAT_0004a7a9;
    }
  }
  else {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x30;
    (*(code *)*puVar4)(param_1);
  }
  if ((uint)param_1[0x31] < 2) {
    iVar3 = FUN_0004a704();
    if (iVar3 == 0) {
      puVar1[3] = &LAB_000152a8_1;
      iVar3 = FUN_0004a7b4();
    }
    else {
      puVar1[3] = &LAB_0004a744_1;
      iVar3 = FUN_0004a7b4();
    }
    if (iVar3 == 0) {
      puVar1[4] = &LAB_00015490_1;
    }
    else {
      puVar1[4] = &LAB_0004a7f4_1;
    }
  }
  else if (param_1[0x31] == 2) {
    iVar3 = FUN_0004a728();
    if (iVar3 == 0) {
      puVar1[0xb] = &LAB_00015620_1;
      iVar3 = FUN_0004a7d8();
    }
    else {
      puVar1[0xb] = &DAT_0004a749;
      iVar3 = FUN_0004a7d8();
    }
    if (iVar3 != 0) {
      puVar1[0xc] = &DAT_0004a7f9;
      iVar3 = param_1[0x31];
      puVar4 = (undefined4 *)param_1[1];
      goto joined_r0x00015fa2;
    }
    puVar1[0xc] = &LAB_00015a48_1;
  }
  else {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x30;
    (*(code *)*puVar4)(param_1);
  }
  iVar3 = param_1[0x31];
  puVar4 = (undefined4 *)param_1[1];
joined_r0x00015fa2:
  if (iVar3 == 2) {
    uVar2 = (*(code *)*puVar4)(param_1,1,0x100);
    puVar1[0x11] = uVar2;
  }
  else {
    uVar2 = (*(code *)*puVar4)(param_1,1,0x80);
    puVar1[9] = uVar2;
  }
  puVar1[5] = 0;
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0xd] = 0;
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
