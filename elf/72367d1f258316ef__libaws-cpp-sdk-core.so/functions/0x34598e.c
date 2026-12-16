// 功能：_Rb_tree 的 _M_create_node(const pair&)：分配节点后用给定键值对拷贝构造其 value 区。
// 名称：_M_create_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x34598e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_create_node<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&>(std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::_M_create_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                     ((type *)param_1);
  _M_construct_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
            (this,p_Var1,ppVar2);
  return p_Var1;
}
