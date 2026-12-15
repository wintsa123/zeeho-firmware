// 功能：返回表达式 1 << ((byte)this[3] & 0x1f) 的值。
// 名称：controlType
// 地址：0x4187e038
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizePolicy::controlType() const */

int __thiscall QSizePolicy::controlType(QSizePolicy *this)

{
  return 1 << ((byte)this[3] & 0x1f);
}
