// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe。
// 名称：FUN_00231d14
// 地址：0x231d14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00231d14(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_3 >> 1;
  iVar3 = param_1 + (param_2 + 1) * 4;
  iVar4 = param_2 >> 1;
  *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(param_1 + (param_2 + 1) * 4);
  iVar2 = param_1 + (param_3 + 0x3ffffffe) * 4;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + (param_3 + 0x3ffffffe) * 4);
  *(undefined4 *)(iVar3 + -0xc) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + -4);
  if (iVar4 <= iVar6) {
    iVar2 = iVar4;
    iVar3 = *(int *)(param_1 + iVar4 * 8 + -4);
    do {
      iVar5 = *(int *)(param_1 + 4 + iVar2 * 8);
      *(int *)(param_1 + iVar2 * 8) = *(int *)(param_1 + iVar2 * 8) - (iVar3 + iVar5 + 2 >> 2);
      iVar2 = iVar2 + 1;
      iVar3 = iVar5;
    } while (iVar2 != iVar6 + 1);
    if (iVar4 < iVar6) {
      iVar2 = iVar4 * 8 + param_1;
      iVar4 = *(int *)(param_1 + iVar4 * 8);
      do {
        piVar1 = (int *)(iVar2 + 8);
        iVar3 = iVar2 + 8;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + (iVar4 + *piVar1 >> 1);
        iVar2 = iVar3;
        iVar4 = *piVar1;
      } while (param_1 + iVar6 * 8 != iVar3);
    }
  }
  return;
}
