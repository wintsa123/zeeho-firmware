// 功能：实现 _M_construct_node<char_const(&)[44],std::__cxx11::string_const&>：处理相关业务逻辑；调用 char_const、operator_new、_M_get_Node_allocator、_M_valptr。
// 名称：_M_construct_node<char_const(&)[44],std::__cxx11::string_const&>
// 地址：0x2f662c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_construct_node<char const (&) [44], std::__cxx11::string
   const&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*, char
   const (&) [44], std::__cxx11::string const&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_construct_node<char_const(&)[44],std::__cxx11::string_const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1,char *param_2,string *param_3)

{
  char cVar1;
  allocator *paVar2;
  pair *ppVar3;
  string *psVar4;

  operator_new(0x40,param_1);
  paVar2 = (allocator *)_M_get_Node_allocator(this);
  ppVar3 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)param_1);
  cVar1 = ::const((_func_forward_type_ptr_conflict23 **)param_2);
  psVar4 = forward<std::__cxx11::string_const&>((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[44],std::__cxx11::string_const&>
            (paVar2,ppVar3,(char *)(int)cVar1,psVar4);
  return;
}
