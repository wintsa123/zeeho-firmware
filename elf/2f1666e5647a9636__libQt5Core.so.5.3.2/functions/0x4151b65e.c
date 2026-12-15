// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator>>
// 地址：0x4151b65e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(unsigned char&) */

void __thiscall QDataStream::operator>>(QDataStream *this,uchar *param_1)

{
  operator>>(this,(signed *)param_1);
  return;
}
