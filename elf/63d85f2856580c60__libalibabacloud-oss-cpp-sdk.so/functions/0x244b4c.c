// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 _M_begin、_M_end、_S_key、operator、_S_right，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_get_insert_unique_pos
// 地址：0x244b4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::_M_get_insert_unique_pos(long
   const&) */

long * std::
       _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
       ::_M_get_insert_unique_pos(long *param_1)

{
  long *plVar1;
  int iVar2;
  _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
  *in_r1;
  long *in_r2;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node *local_20;
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  char local_11;

  local_20 = (_Rb_tree_node *)_M_begin(in_r1);
  local_24 = (_Rb_tree_node_base *)_M_end(in_r1);
  local_11 = '\x01';
  while (local_20 != (_Rb_tree_node *)0x0) {
    local_24 = (_Rb_tree_node_base *)local_20;
    plVar1 = (long *)_S_key(local_20);
    local_11 = less<long>::operator()((less<long> *)in_r1,in_r2,plVar1);
    if (local_11 == '\0') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<std::pair<long_const,long>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = begin(in_r1);
    iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_1c);
    if (iVar2 != 0) {
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<std::pair<long_const,long>>*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
                 &local_24);
      return param_1;
    }
    _Rb_tree_iterator<std::pair<long_const,long>>::operator--
              ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_28);
  }
  plVar1 = (long *)_S_key(local_28);
  iVar2 = less<long>::operator()((less<long> *)in_r1,plVar1,in_r2);
  if (iVar2 == 0) {
    local_18 = (_Rb_tree_node_base *)0x0;
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_28,
               &local_18);
  }
  else {
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node<std::pair<long_const,long>>*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
               &local_24);
  }
  return param_1;
}
