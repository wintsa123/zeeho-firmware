// 功能：为 CoreErrors 错误映射分配红黑树节点，并用长度29的字符数组键字符串与 AWSError<CoreErrors> 值构造 pair 节点内容。
// 名称：_M_create_node<char_const(&)[29],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x3c58d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >* std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, Aws::Client::AWSError<Aws::Client::CoreErrors> >,
   std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >::_M_create_node<char const (&) [29],
   Aws::Client::AWSError<Aws::Client::CoreErrors> >(char const (&) [29],
   Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::_M_create_node<char_const(&)[29],Aws::Client::AWSError<Aws::Client::CoreErrors>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
           *this,char *param_1,AWSError *param_2)

{
  char cVar1;
  _Rb_tree_node *p_Var2;
  AWSError *pAVar3;

  p_Var2 = (_Rb_tree_node *)_M_get_node(this);
  cVar1 = ::const((_func_forward_type_ptr_conflict9 **)param_1);
  pAVar3 = forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_2);
  _M_construct_node<char_const(&)[29],Aws::Client::AWSError<Aws::Client::CoreErrors>>
            (this,p_Var2,(char *)(int)cVar1,pAVar3);
  return p_Var2;
}
