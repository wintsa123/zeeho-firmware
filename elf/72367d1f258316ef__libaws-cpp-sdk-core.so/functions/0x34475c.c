// 功能：_Rb_tree 的 equal_range：调用 lower_bound 找到左边界，再用 upper_bound 求右边界，返回相等键区间。
// 名称：equal_range
// 地址：0x34475c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::equal_range(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
         ::equal_range(string *param_1)

{
  string *psVar1;
  int iVar2;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  *in_r1;
  string *in_r2;
  undefined4 local_30;
  undefined4 local_2c;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
  a_Stack_28 [4];
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
  a_Stack_24 [4];
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node *local_14;

  local_14 = (_Rb_tree_node *)_M_begin(in_r1);
  local_18 = (_Rb_tree_node_base *)_M_end(in_r1);
  while( true ) {
    while( true ) {
      if (local_14 == (_Rb_tree_node *)0x0) {
        _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
        _Rb_tree_iterator(a_Stack_28,local_18);
        _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
        _Rb_tree_iterator(a_Stack_24,local_18);
        pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
        ::
        pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,true>
                  ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                    *)param_1,(_Rb_tree_iterator *)a_Stack_28,(_Rb_tree_iterator *)a_Stack_24);
        return param_1;
      }
      psVar1 = (string *)_S_key(local_14);
      iVar2 = less<std::__cxx11::string>::operator()
                        ((less<std::__cxx11::string> *)in_r1,psVar1,in_r2);
      if (iVar2 == 0) break;
      local_14 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_14);
    }
    psVar1 = (string *)_S_key(local_14);
    iVar2 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)in_r1,in_r2,psVar1)
    ;
    if (iVar2 == 0) break;
    local_18 = (_Rb_tree_node_base *)local_14;
    local_14 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_14);
  }
  local_1c = (_Rb_tree_node_base *)local_14;
  local_20 = local_18;
  local_18 = (_Rb_tree_node_base *)local_14;
  local_14 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_14);
  local_1c = (_Rb_tree_node_base *)_S_right(local_1c);
  local_30 = _M_lower_bound(in_r1,local_14,local_18,in_r2);
  local_2c = _M_upper_bound(in_r1,(_Rb_tree_node *)local_1c,local_20,in_r2);
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,true>
            ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
              *)param_1,(_Rb_tree_iterator *)&local_30,(_Rb_tree_iterator *)&local_2c);
  return param_1;
}
