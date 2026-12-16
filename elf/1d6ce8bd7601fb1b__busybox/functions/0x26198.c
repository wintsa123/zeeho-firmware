// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_0009148a，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026198
// 地址：0x26198
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00026198(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar1 = DAT_000d9a80;
  iVar5 = *(int *)(DAT_000d9a80 + -0x30);
  if (iVar5 <= param_1) {
    *(int *)(DAT_000d9a80 + -0x30) = param_1 + 0x10;
    iVar2 = FUN_00097564(*(undefined4 *)(iVar1 + -0x2c),(param_1 + 0x10) * 0x18,param_3,
                         &DAT_000d9a80,param_4);
    *(int *)(iVar1 + -0x2c) = iVar2;
    iVar3 = *(int *)(iVar1 + -0x30);
    puVar4 = (undefined4 *)(iVar5 * 0x18 + iVar2);
    for (; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      *puVar4 = 0x400;
      puVar4[4] = 0;
      puVar4 = puVar4 + 6;
    }
  }
  for (iVar5 = param_1; iVar5 < *(int *)(iVar1 + -0x34); iVar5 = iVar5 + 1) {
    FUN_0009148a(iVar5 * 0x18 + *(int *)(iVar1 + -0x2c));
  }
  *(int *)(iVar1 + -0x34) = param_1;
  return;
}
