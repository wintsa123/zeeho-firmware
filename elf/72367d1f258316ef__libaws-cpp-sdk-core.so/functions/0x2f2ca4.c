// 功能：通过过程链接表转发对 std::map::key_comp 的调用。
// 名称：key_comp
// 地址：0x2f2ca4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
     ::key_comp(void)

{
  key_comp();
  return;
}
