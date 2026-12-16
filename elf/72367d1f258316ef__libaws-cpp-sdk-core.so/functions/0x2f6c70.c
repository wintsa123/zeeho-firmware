// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr
// 地址：0x2f6c70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::unique_ptr(unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
             *this,unique_ptr *param_1)

{
  unique_ptr(this,param_1);
  return;
}
