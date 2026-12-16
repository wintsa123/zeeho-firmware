// 功能：实现 lastColumn：处理相关业务逻辑；调用 QGridLayoutItem::lastColumn、firstColumn、columnSpan，返回处理结果。
// 名称：lastColumn
// 地址：0x41bb2612
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::lastColumn(Qt::Orientation) const */

int __thiscall QGridLayoutItem::lastColumn(QGridLayoutItem *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = firstColumn();
  iVar2 = columnSpan(this,param_2);
  return iVar2 + iVar1 + -1;
}
