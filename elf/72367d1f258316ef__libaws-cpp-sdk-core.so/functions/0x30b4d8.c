// 功能：通过过程链接表转发对 Aws::Crt::Optional::operator-> 的调用。
// 名称：operator->
// 地址：0x30b4d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::Crt::Optional<aws_byte_cursor>::operator->(Optional<aws_byte_cursor> *this)

{
  operator->(this);
  return;
}
