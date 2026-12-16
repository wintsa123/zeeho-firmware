// 功能：通过过程链接表转发对 Aws::Crt::Optional::operator-> 的调用。
// 名称：operator->
// 地址：0x2f80bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::Crt::Optional<aws_http_header>::operator->(Optional<aws_http_header> *this)

{
  operator->(this);
  return;
}
