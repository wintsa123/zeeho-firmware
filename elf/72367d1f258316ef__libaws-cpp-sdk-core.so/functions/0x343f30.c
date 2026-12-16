// 功能：_Rb_tree 的 _M_insert_range_unique：把迭代器区间 [first,last) 依次通过 _Alloc_node 插入为唯一键节点。
// 名称：_M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
// 地址：0x343f30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_same<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>,
   std::iterator_traits<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >::value_type>::value, void>::type
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
_M_insert_range_unique<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  *local_1c;
  _Alloc_node a_Stack_14 [4];
  undefined4 local_10;
  undefined4 local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  _Alloc_node::_Alloc_node(a_Stack_14,(_Rb_tree *)this);
  while (iVar1 = std::operator!=((_Rb_tree_iterator *)&local_20,(_Rb_tree_iterator *)&local_24),
        iVar1 != 0) {
    local_c = end(local_1c);
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
    _Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                *)&local_10,(_Rb_tree_iterator *)&local_c);
    uVar2 = _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
            ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                         *)&local_20);
    _M_insert_unique_<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>::_Alloc_node>
              (local_1c,local_10,uVar2,a_Stack_14);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
    operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                *)&local_20);
  }
  return;
}
