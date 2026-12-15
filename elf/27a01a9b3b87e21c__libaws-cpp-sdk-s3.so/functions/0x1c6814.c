// 功能：通过过程链接表转发对 std::unique_ptr::operator-> 的调用。
// 名称：operator->
// 地址：0x1c6814
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::operator->(unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
             *this)

{
  operator->(this);
  return;
}
