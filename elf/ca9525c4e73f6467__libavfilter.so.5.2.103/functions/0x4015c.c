// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004015c
// 地址：0x4015c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004015c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (*(int *)(iVar3 + 8) != 0) {
    iVar2 = 0;
    puVar1 = (undefined4 *)(*(int *)(iVar3 + 0xc) + -4);
    do {
      puVar1 = puVar1 + 1;
      if ((int *)*puVar1 == param_1) {
        *(int **)(*(int *)(iVar3 + 0xc) + iVar2 * 4) = param_2;
        *param_2 = iVar3;
        *param_1 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != *(int *)(iVar3 + 8));
  }
  return;
}
