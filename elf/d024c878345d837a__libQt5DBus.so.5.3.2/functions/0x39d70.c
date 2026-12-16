// 功能：将调用转交给 QByteArray::append。
// 名称：operator+=
// 地址：0x39d70
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall QByteArray::operator+=(QByteArray *this,char *param_1)

{
  QByteArray::append((char *)this);
  return;
}
