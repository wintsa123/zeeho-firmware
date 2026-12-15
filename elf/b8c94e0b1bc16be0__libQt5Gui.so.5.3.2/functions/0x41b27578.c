// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b27578
// 地址：0x41b27578
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b27578(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + param_2 * 0x3c + 8);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar2 + param_2 * 0x3c);
    while ((iVar1 = iVar3, *(int *)(iVar2 + param_2 * 0x3c) != 0 &&
           (*(int *)(iVar2 + iVar1 * 0x3c + 8) == param_2))) {
      iVar3 = *(int *)(iVar2 + iVar1 * 0x3c);
      param_2 = iVar1;
    }
  }
  else {
    do {
      iVar1 = iVar3;
      iVar3 = *(int *)(iVar1 * 0x3c + iVar2 + 4);
    } while (iVar3 != 0);
  }
  return iVar1;
}
