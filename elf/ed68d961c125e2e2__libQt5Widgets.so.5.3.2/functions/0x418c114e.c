// 功能：实现 text：处理相关业务逻辑；调用 QAbstractSpinBox::text、lineEdit、QLineEdit::displayText，返回处理结果。
// 名称：text
// 地址：0x418c114e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::text() const */

void QAbstractSpinBox::text(void)

{
  QLineEdit *in_r0;
  QAbstractSpinBox *in_r1;

  lineEdit(in_r1);
  QLineEdit::displayText(in_r0);
  return;
}
