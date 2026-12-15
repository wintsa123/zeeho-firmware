// 功能：通过过程链接表转发对 std::unique_ptr::reset 的调用。
// 名称：reset
// 地址：0x3047f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::reset
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          Directory *param_1)

{
  reset(this,param_1);
  return;
}
