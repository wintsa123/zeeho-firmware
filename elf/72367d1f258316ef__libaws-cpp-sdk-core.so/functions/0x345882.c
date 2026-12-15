// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
// 地址：0x345882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >::destroy<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >(std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::destroy<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>::~pair
            ((pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry> *)param_1);
  return;
}
