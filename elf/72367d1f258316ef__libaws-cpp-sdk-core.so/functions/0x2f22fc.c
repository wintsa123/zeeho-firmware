// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x2f22fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
            (param_1,param_2,param_3);
  return;
}
