// 功能：将 SsoSession 映射新节点插入红黑树指定位置并重平衡，递增0x14处节点计数，返回节点迭代器。
// 名称：_M_insert_node
// 地址：0x3c6f26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >
   >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >*) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::_M_insert_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    psVar2 = (string *)_S_key(param_3);
    psVar3 = (string *)_S_key(param_2);
    iVar4 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar2,psVar3)
    ;
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_003c6f70;
    }
  }
  local_11 = true;
LAB_003c6f70:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                     *)&local_18,(_Rb_tree_node_base *)param_3);
  return local_18;
}
