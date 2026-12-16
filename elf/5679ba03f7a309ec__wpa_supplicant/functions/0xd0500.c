// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048524、FUN_00085f74、FUN_00024f92、FUN_000cf320、FUN_0001e006，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d0500
// 地址：0xd0500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d0500(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int iStack_18;
  undefined4 uStack_14;

  iStack_18 = param_1;
  uStack_14 = param_2;
  FUN_00048524(*(undefined4 *)(param_1 + 0x374));
  *(undefined4 *)(param_1 + 0x374) = 0;
  FUN_00085f74(param_1);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x264);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(undefined4 *)(param_1 + 0x128),0);
  }
  if (*(int *)(param_1 + 0x1c0) == 1) {
    return;
  }
  if ((*(int *)(param_1 + 0x34) != 0) || (*(int *)(param_1 + 0x38) != 0)) {
    FUN_00024f92(&iStack_18);
    FUN_000cf320(&iStack_18,param_1 + 0x34,param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_0001e006(param_1);
  }
  FUN_000ccbc0(param_1,0);
  iVar2 = FUN_000cf346(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe2) = 0;
  *(undefined2 *)(param_1 + 0xe6) = 0;
  FUN_000c2a70(param_1);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  if (iVar2 == 0) {
    FUN_0001e00e(param_1);
  }
  FUN_00083ac6(*(undefined4 *)(param_1 + 0x1b8),0);
  pbVar5 = (byte *)(param_1 + 0x1060);
  FUN_00083afc(*(undefined4 *)(param_1 + 0x1b8),0);
  uVar4 = *(uint *)(param_1 + 0x11c);
  if (((((uVar4 & 0xd42) != 0) || (uVar4 == 0x400000)) || (uVar4 == 0x800000)) ||
     ((int)((uint)*pbVar5 << 0x1c) < 0)) {
    FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),0);
  }
  *pbVar5 = *pbVar5 & 0xf7;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0,0);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  FUN_0002236c(param_1);
  *(ushort *)(param_1 + 0x366) = *(ushort *)(param_1 + 0x366) & 0xefdf;
  bVar1 = *pbVar5;
  *pbVar5 = (byte)(bVar1 & 0xfffffffe);
  if ((((int)((bVar1 & 0xfffffffe) << 0x1e) < 0) &&
      (pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x290), pcVar3 != (code *)0x0)) &&
     (iVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),param_1 + 0xb4,0), iVar2 == 0)) {
    *pbVar5 = *pbVar5 & 0xfd;
  }
  return;
}
