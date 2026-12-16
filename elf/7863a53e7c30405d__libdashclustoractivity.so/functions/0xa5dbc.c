// 功能：通过过程链接表转发对 QByteRef::operator.cast.to.char 的调用。
// 名称：operator.cast.to.char
// 地址：0xa5dbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

char __thiscall QByteRef::operator_cast_to_char(QByteRef *this)

{
  char cVar1;

  cVar1 = operator_cast_to_char(this);
  return cVar1;
}
