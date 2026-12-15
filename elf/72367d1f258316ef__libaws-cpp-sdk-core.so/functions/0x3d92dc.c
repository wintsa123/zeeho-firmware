// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[36],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x3d92dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >::construct<std::pair<std::__cxx11::string
   const, Aws::Client::AWSError<Aws::Client::CoreErrors> >, char const (&) [36],
   Aws::Client::AWSError<Aws::Client::CoreErrors> >(std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >*, char const (&) [36],
   Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::
construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[36],Aws::Client::AWSError<Aws::Client::CoreErrors>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
           *this,pair *param_1,char *param_2,AWSError *param_3)

{
  char cVar1;
  AWSError *pAVar2;
  pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this_00;

  cVar1 = ::const((_func_forward_type_ptr_conflict19 **)param_2);
  pAVar2 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_3);
  this_00 = operator_new(0xc4,param_1);
  std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  pair<char_const(&)[36],Aws::Client::AWSError<Aws::Client::CoreErrors>,true>
            (this_00,(char *)(int)cVar1,pAVar2);
  return;
}
