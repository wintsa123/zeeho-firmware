// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba2ffc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba304c
// 地址：0x41ba304c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba304c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_41ba2ffc();
  iVar1 = *param_1;
  iVar3 = 0;
  do {
    if (*(int *)(iVar1 + 0x18) == iVar3) {
      return iVar1;
    }
    iVar3 = iVar3 + 1;
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + -4 + iVar3 * 4);
  } while (iVar1 == iVar2);
  return iVar2;
}
