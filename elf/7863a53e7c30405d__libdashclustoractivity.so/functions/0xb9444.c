// 功能：DashClustorProperty：读取 DispString。
// 名称：getDispString
// 地址：0xb9444
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorProperty::getDispString() const */

DashClustorProperty * __thiscall DashClustorProperty::getDispString(DashClustorProperty *this)

{
  QMetaObject::tr((char *)this,(char *)&QObject::staticMetaObject,0x188288);
  return this;
}
