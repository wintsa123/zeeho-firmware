// 功能：实现 _M_construct_node<char_const(&)[24],char_const(&)[5]>：处理相关业务逻辑；调用 char_const、operator_new、_M_get_Node_allocator、_M_valptr。
// 名称：_M_construct_node<char_const(&)[24],char_const(&)[5]>
// 地址：0x2f6546
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_construct_node<char const (&) [24], char const (&)
   [5]>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*, char
   const (&) [24], char const (&) [5]) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_construct_node<char_const(&)[24],char_const(&)[5]>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  allocator *paVar3;
  pair *ppVar4;

  operator_new(0x40,param_1);
  paVar3 = (allocator *)_M_get_Node_allocator(this);
  ppVar4 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)param_1);
  cVar1 = ::const((_func_forward_type_ptr_conflict21 **)param_2);
  cVar2 = ::const((_func_forward_type_ptr_conflict44 **)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],char_const(&)[5]>
            (paVar3,ppVar4,(char *)(int)cVar1,(char *)(int)cVar2);
  return;
}
