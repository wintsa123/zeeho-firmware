// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::FileSystem::DirectoryEntry*>
// 地址：0x2f0de4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<Aws::FileSystem::DirectoryEntry*>
               (DirectoryEntry *param_1,DirectoryEntry *param_2)

{
  __destroy<Aws::FileSystem::DirectoryEntry*>(param_1,param_2);
  return;
}
