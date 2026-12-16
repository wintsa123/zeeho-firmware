// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x345e26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> > > >::construct<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&>(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> > >&, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>*, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                     ((type *)param_3);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
              *)param_1,param_2,ppVar1);
  return;
}
