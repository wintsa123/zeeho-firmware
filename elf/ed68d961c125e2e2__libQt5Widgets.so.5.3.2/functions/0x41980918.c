// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980872，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980918
// 地址：0x41980918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980918(int param_1,QPalette *param_2)

{
  int iVar1;

  iVar1 = QPalette::operator==((QPalette *)(param_1 + 0xc0),param_2);
  if ((iVar1 == 0) || (*(uint *)(param_1 + 0xc4) >> 4 != *(uint *)(param_2 + 4) >> 4)) {
    FUN_41980872(param_1,param_2);
    return;
  }
  return;
}
