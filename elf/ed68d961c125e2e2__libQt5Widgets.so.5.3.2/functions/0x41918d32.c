// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMessageBox::button，读写参数对象字段。
// 名称：FUN_41918d32
// 地址：0x41918d32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41918d32(int param_1)

{
  undefined4 uVar1;

  uVar1 = QMessageBox::button(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x174) = uVar1;
  return;
}
