// 功能：实现 tableCellFormatIndex：转换、编码或序列化数据；调用 QTextTableCell::tableCellFormatIndex、QTextObject::docHandle、FUN_41b27422，返回处理结果。
// 名称：tableCellFormatIndex
// 地址：0x41b432c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::tableCellFormatIndex() const */

undefined4 QTextTableCell::tableCellFormatIndex(void)

{
  undefined4 *in_r0;
  int iVar1;
  int local_10;
  undefined4 uStack_c;

  local_10 = QTextObject::docHandle((QTextObject *)*in_r0);
  uStack_c = in_r0[1];
  local_10 = local_10 + 0x98;
  iVar1 = FUN_41b27422(&local_10);
  return *(undefined4 *)(iVar1 + 0x1c);
}
