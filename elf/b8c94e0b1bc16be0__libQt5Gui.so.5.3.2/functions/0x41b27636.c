// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b27636
// 地址：0x41b27636
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b27636(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + param_2 * 0x20 + 8);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + param_2 * 0x20);
    while ((iVar1 = iVar2, *(int *)(iVar3 + param_2 * 0x20) != 0 &&
           (*(int *)(iVar3 + iVar1 * 0x20 + 8) == param_2))) {
      iVar2 = *(int *)(iVar3 + iVar1 * 0x20);
      param_2 = iVar1;
    }
  }
  else {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar3 + iVar1 * 0x20 + 4);
    } while (iVar2 != 0);
  }
  return iVar1;
}
