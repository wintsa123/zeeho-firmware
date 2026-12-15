// 功能：QIcon：判断是否为 Null。
// 名称：isNull
// 地址：0x41b00296
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::isNull() const */

bool __thiscall QIcon::isNull(QIcon *this)

{
  return *(int *)this == 0;
}
