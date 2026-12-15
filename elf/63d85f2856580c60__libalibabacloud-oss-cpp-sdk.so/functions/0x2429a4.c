// 功能：实现 _M_insert_node：设置、写入或发送数据；调用 _M_end、_S_key、operator、std::_Rb_tree_insert_and_rebalance、_Rb_tree_iterator，操作全局量 LAB_002429ee，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_node
// 地址：0x2429a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> >
   >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<long const, long> >*) */

undefined4 __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_insert_node(_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    plVar2 = (long *)_S_key(param_3);
    plVar3 = (long *)_S_key(param_2);
    iVar4 = less<long>::operator()((less<long> *)this,plVar2,plVar3);
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_002429ee;
    }
  }
  local_11 = true;
LAB_002429ee:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<long_const,long>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_18,
             (_Rb_tree_node_base *)param_3);
  return local_18;
}
