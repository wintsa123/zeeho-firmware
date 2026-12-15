// 功能：QTextTable：设置 格式。
// 名称：setFormat
// 地址：0x41b43a58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::setFormat(QTextTableFormat const&) */

void QTextTable::setFormat(QTextTableFormat *param_1)

{
  undefined4 uVar1;
  QTextFormat *in_r1;
  QTextTableFormat *apQStack_18 [3];

  apQStack_18[0] = param_1;
  QTextFormat::QTextFormat((QTextFormat *)apQStack_18,in_r1);
  uVar1 = columns((QTextTable *)param_1);
  FUN_41b41fd0((QTextFormat *)apQStack_18,uVar1);
  QTextObject::setFormat((QTextFormat *)param_1);
  QTextFormat::~QTextFormat((QTextFormat *)apQStack_18);
  return;
}
