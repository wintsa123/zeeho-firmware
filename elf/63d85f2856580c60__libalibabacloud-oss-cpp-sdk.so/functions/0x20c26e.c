// 功能：实现 _M_insert_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,st…：设置、写入或发送数据；调用 std::allocator<std::__cxx11::string > >::_Alloc_node>、std::allocator<std::__cxx11::string>>::_Alloc_node>、_M_end、operator、_S_key，操作全局量 LAB_00…
// 名称：_M_insert_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
// 地址：0x20c26e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::__cxx11::string > std::_Rb_tree<std::__cxx11::string,
   std::__cxx11::string, std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::_M_insert_<std::__cxx11::string const&,
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::__cxx11::string const&,
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string > >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::
_M_insert_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,string *param_3,
          _Alloc_node *param_4)

{
  _Rb_tree_node_base *p_Var1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  _Identity<std::__cxx11::string> a_Stack_20 [4];
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  bool local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    psVar2 = (string *)_Identity<std::__cxx11::string>::operator()(a_Stack_20,param_3);
    psVar3 = (string *)_S_key(param_2);
    iVar4 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar2,psVar3)
    ;
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_0020c2be;
    }
  }
  local_11 = true;
LAB_0020c2be:
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_3);
  local_18 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,psVar2);
  std::_Rb_tree_insert_and_rebalance(local_11,local_18,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::__cxx11::string>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::__cxx11::string> *)&local_1c,local_18);
  return local_1c;
}
