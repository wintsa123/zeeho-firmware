// 功能：通过过程链接表转发对 std::unique_ptr::release 的调用。
// 名称：release
// 地址：0x1c6070
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::release
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this)

{
  release(this);
  return;
}
