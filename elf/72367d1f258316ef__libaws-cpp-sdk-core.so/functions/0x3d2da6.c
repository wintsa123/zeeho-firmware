// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[21],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x3d2da6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Client::AWSError<Aws::Client::CoreErrors> > > >
   >::construct<std::pair<std::__cxx11::string const, Aws::Client::AWSError<Aws::Client::CoreErrors>
   >, char const (&) [21], Aws::Client::AWSError<Aws::Client::CoreErrors>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >&, std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >*, char const (&) [21],
   Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[21],Aws::Client::AWSError<Aws::Client::CoreErrors>>
               (allocator *param_1,pair *param_2,char *param_3,AWSError *param_4)

{
  char cVar1;
  AWSError *pAVar2;

  cVar1 = ::const((_func_forward_type_ptr_conflict14 **)param_3);
  pAVar2 = forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[21],Aws::Client::AWSError<Aws::Client::CoreErrors>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
              *)param_1,param_2,(char *)(int)cVar1,pAVar2);
  return;
}
