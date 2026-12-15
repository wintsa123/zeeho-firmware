// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ea90
// 地址：0x1ea90
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001ea90(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;

  iVar1 = param_1[0x2b];
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1[0x53] + 0x20) * 0x24;
    iVar4 = iVar1 + iVar2;
    iVar1 = *(int *)(iVar1 + iVar2);
    param_1[0x3d] = iVar1;
    if (0 < iVar1) {
      iVar2 = param_1[0x11];
      param_1[0x3e] = *(int *)(iVar4 + 4) * 0x54 + iVar2;
      if (((iVar1 != 1) && (param_1[0x3f] = *(int *)(iVar4 + 8) * 0x54 + iVar2, iVar1 != 2)) &&
         (param_1[0x40] = *(int *)(iVar4 + 0xc) * 0x54 + iVar2, iVar1 != 3)) {
        param_1[0x41] = *(int *)(iVar4 + 0x10) * 0x54 + iVar2;
      }
    }
    uVar5 = *(undefined8 *)(iVar4 + 0x1c);
    *(undefined8 *)(param_1 + 0x4f) = *(undefined8 *)(iVar4 + 0x14);
    *(undefined8 *)(param_1 + 0x51) = uVar5;
    return;
  }
  iVar1 = param_1[0xf];
  if (4 < iVar1) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[7] = 4;
    puVar3[5] = 0x1a;
    puVar3[6] = iVar1;
    (*(code *)*puVar3)();
    iVar1 = param_1[0xf];
  }
  param_1[0x3d] = iVar1;
  if (0 < iVar1) {
    iVar2 = param_1[0x11];
    param_1[0x3e] = iVar2;
    if (((iVar1 != 1) && (param_1[0x3f] = iVar2 + 0x54, iVar1 != 2)) &&
       (param_1[0x40] = iVar2 + 0xa8, iVar1 != 3)) {
      param_1[0x41] = iVar2 + 0xfc;
    }
  }
  param_1[0x4f] = 0;
  param_1[0x50] = 0x3f;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  return;
}
