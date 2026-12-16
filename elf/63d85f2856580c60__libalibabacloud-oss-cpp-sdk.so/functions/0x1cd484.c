// 功能：实现 _M_construct_node<std::__cxx11::string>：处理相关业务逻辑；调用 _M_construct_node<std::__cxx11::string >、operator_new、_M_get_Node_allocator、_M_valptr、construct<std::__cxx11::string,std::__cxx11::string>。
// 名称：_M_construct_node<std::__cxx11::string>
// 地址：0x1cd484
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::__cxx11::string,
   std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::_M_construct_node<std::__cxx11::string
   >(std::_Rb_tree_node<std::__cxx11::string >*, std::__cxx11::string&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_construct_node<std::__cxx11::string>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,_Rb_tree_node *param_1,string *param_2)

{
  allocator *paVar1;
  string *psVar2;
  string *psVar3;

  operator_new(0x28,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  psVar2 = (string *)
           _Rb_tree_node<std::__cxx11::string>::_M_valptr
                     ((_Rb_tree_node<std::__cxx11::string> *)param_1);
  psVar3 = forward<std::__cxx11::string>((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::__cxx11::string>>>::
  construct<std::__cxx11::string,std::__cxx11::string>(paVar1,psVar2,psVar3);
  return;
}
