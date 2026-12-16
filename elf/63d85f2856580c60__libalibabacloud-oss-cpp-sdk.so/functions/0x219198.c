// 功能：实现 _M_lower_bound：处理相关业务逻辑；调用 _S_key、operator、_S_right、_S_left、_Rb_tree_iterator，根据条件分支处理，包含循环遍历。
// 名称：_M_lower_bound
// 地址：0x219198
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_M_lower_bound(std::_Rb_tree_node<unsigned long long>*, std::_Rb_tree_node_base*, unsigned
   long long const&) */

undefined4 __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_lower_bound(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
                 *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,ulonglong *param_3)

{
  char cVar1;
  ulonglong *puVar2;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node *local_20;
  undefined4 local_14 [2];

  local_24 = param_2;
  local_20 = param_1;
  while (local_20 != (_Rb_tree_node *)0x0) {
    puVar2 = (ulonglong *)_S_key(local_20);
    cVar1 = less<unsigned_long_long>::operator()((less<unsigned_long_long> *)this,puVar2,param_3);
    if (cVar1 == '\x01') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_24 = (_Rb_tree_node_base *)local_20;
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<unsigned_long_long>::_Rb_tree_iterator
            ((_Rb_tree_iterator<unsigned_long_long> *)local_14,local_24);
  return local_14[0];
}
