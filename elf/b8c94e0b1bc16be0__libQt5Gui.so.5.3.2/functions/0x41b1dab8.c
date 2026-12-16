// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormatCollection::~QTextFormatCollection、operator_delete，根据条件分支处理。
// 名称：FUN_41b1dab8
// 地址：0x41b1dab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1dab8(QTextFormatCollection *param_1)

{
  if (param_1 == (QTextFormatCollection *)0x0) {
    return;
  }
  QTextFormatCollection::~QTextFormatCollection(param_1);
  operator_delete(param_1);
  return;
}
