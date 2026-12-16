// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x1b2dc8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::get_deleter(unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
              *this)

{
  get_deleter(this);
  return;
}
