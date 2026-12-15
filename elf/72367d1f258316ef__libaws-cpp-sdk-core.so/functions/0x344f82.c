// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,true>
// 地址：0x344f82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> >, std::_Rb_tree_iterator<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> >,
   true>(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >&&, std::_Rb_tree_iterator<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> >&&) */

pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
* __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,_Rb_tree_iterator *param_1,_Rb_tree_iterator *param_2)

{
  _Rb_tree_iterator *p_Var1;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                     ((type *)param_1);
  *(undefined4 *)this = *(undefined4 *)p_Var1;
  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                     ((type *)param_2);
  *(undefined4 *)(this + 4) = *(undefined4 *)p_Var1;
  return this;
}
