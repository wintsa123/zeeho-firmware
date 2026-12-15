// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QComboBox::isEditable，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c9e96
// 地址：0x418c9e96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c9e96(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QComboBox::isEditable(*(QComboBox **)(param_1 + 4));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
