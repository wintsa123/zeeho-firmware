// 功能：实现 _M_insert_unique_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::st…：设置、写入或发送数据；调用 std::allocator<std::__cxx11::string > >::_Alloc_node>、std::allocator<std::__cxx11::string>>::_Alloc_node>、operator、_M_get_insert_hint_unique_…
// 名称：_M_insert_unique_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
// 地址：0x20be3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::__cxx11::string > std::_Rb_tree<std::__cxx11::string,
   std::__cxx11::string, std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::_M_insert_unique_<std::__cxx11::string const&,
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_Alloc_node>(std::_Rb_tree_const_iterator<std::__cxx11::string >, std::__cxx11::string const&,
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string > >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::
_M_insert_unique_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,undefined4 param_2,string *param_3,_Alloc_node *param_4)

{
  undefined4 uVar1;
  string *psVar2;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Identity<std::__cxx11::string> a_Stack_18 [4];
  undefined4 local_14;

  uVar1 = _Identity<std::__cxx11::string>::operator()(a_Stack_18,param_3);
  _M_get_insert_hint_unique_pos(&local_20,this,param_2,uVar1);
  if (local_1c == (_Rb_tree_node_base *)0x0) {
    _Rb_tree_iterator<std::__cxx11::string>::_Rb_tree_iterator
              ((_Rb_tree_iterator<std::__cxx11::string> *)&local_14,local_20);
  }
  else {
    psVar2 = forward<std::__cxx11::string_const&>((type *)param_3);
    local_14 = _M_insert_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
                         (this,local_20,local_1c,psVar2,param_4);
  }
  return local_14;
}
