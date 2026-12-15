// 功能：实现 format：转换、编码或序列化数据；调用 QTextTableCell::format、QTextObject::docHandle、tableCellFormatIndex、FUN_41b1d890、FUN_41b25e38，返回处理结果。
// 名称：format
// 地址：0x41b432e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::format() const */

void QTextTableCell::format(void)

{
  undefined4 *in_r1;

  QTextObject::docHandle((QTextObject *)*in_r1);
  tableCellFormatIndex();
  FUN_41b1d890();
  FUN_41b25e38();
  return;
}
