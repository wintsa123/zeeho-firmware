// 功能：实现 _M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<…：设置、写入或发送数据；调用 std::allocator<unsigned long long> >::_Alloc_node>、std::allocator<unsigned_long_long>>::_Alloc_node>、_M_end、operator、_S_key，操作全局量 LAB_002190a…
// 名称：_M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::_Alloc_node>
// 地址：0x219058
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<unsigned long long> std::_Rb_tree<unsigned long long, unsigned long long,
   std::_Identity<unsigned long long>, std::less<unsigned long long>, std::allocator<unsigned long
   long> >::_M_insert_<unsigned long long, std::_Rb_tree<unsigned long long, unsigned long long,
   std::_Identity<unsigned long long>, std::less<unsigned long long>, std::allocator<unsigned long
   long> >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, unsigned long long&&,
   std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long> >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::
_M_insert_<unsigned_long_long,std::_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::_Alloc_node>
          (_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,ulonglong *param_3,
          _Alloc_node *param_4)

{
  _Rb_tree_node_base *p_Var1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int iVar4;
  _Identity<unsigned_long_long> a_Stack_20 [4];
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  bool local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    puVar2 = (ulonglong *)_Identity<unsigned_long_long>::operator()(a_Stack_20,param_3);
    puVar3 = (ulonglong *)_S_key(param_2);
    iVar4 = less<unsigned_long_long>::operator()((less<unsigned_long_long> *)this,puVar2,puVar3);
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_002190a8;
    }
  }
  local_11 = true;
LAB_002190a8:
  puVar2 = forward<unsigned_long_long>((type *)param_3);
  local_18 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,puVar2);
  std::_Rb_tree_insert_and_rebalance(local_11,local_18,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<unsigned_long_long>::_Rb_tree_iterator
            ((_Rb_tree_iterator<unsigned_long_long> *)&local_1c,local_18);
  return local_1c;
}
