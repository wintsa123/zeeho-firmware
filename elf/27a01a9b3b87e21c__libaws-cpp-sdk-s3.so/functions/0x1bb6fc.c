// 功能：通过过程链接表转发对 std::mutex::native_handle 的调用。
// 名称：native_handle
// 地址：0x1bb6fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::mutex::native_handle(mutex *this)

{
  native_handle(this);
  return;
}
