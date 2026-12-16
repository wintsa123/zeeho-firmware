// 功能：SpTableList：设置 HightColor。
// 名称：setHightColor
// 地址：0x41fe8c94
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::setHightColor(QColor const&) */

void __thiscall SpTableList::setHightColor(SpTableList *this,QColor *param_1)

{
  QColor::operator=((QColor *)&DAT_42005c60,param_1);
  return;
}
