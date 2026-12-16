// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
// 地址：0x2ea388
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          unique_ptr *param_1)

{
  unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
            (this,param_1);
  return;
}
