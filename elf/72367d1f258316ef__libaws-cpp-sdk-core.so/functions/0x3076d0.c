// 功能：通过过程链接表转发对 std::unique_ptr::operator-> 的调用。
// 名称：operator->
// 地址：0x3076d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::operator->(unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
             *this)

{
  operator->(this);
  return;
}
