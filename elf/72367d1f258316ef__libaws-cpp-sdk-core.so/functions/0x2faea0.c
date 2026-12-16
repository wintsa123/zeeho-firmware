// 功能：通过过程链接表转发对 std::unique_ptr::release 的调用。
// 名称：release
// 地址：0x2faea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::release(unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          *this)

{
  release(this);
  return;
}
