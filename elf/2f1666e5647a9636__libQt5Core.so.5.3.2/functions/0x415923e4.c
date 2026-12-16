// 功能：将调用转交给 append。
// 名称：operator+=
// 地址：0x415923e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::TEMPNAMEPLACEHOLDERVALUE(QByteArray const&) */

void __thiscall QByteArray::operator+=(QByteArray *this,QByteArray *param_1)

{
  append(this,param_1);
  return;
}
