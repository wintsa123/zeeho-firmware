// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980aee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980b9c
// 地址：0x41980b9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980b9c(int param_1,QFont *param_2)

{
  int iVar1;

  iVar1 = QFont::operator==((QFont *)(param_1 + 0xcc),param_2);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xd0) != *(int *)(param_2 + 4))) {
    FUN_41980aee(param_1,param_2);
    return;
  }
  return;
}
