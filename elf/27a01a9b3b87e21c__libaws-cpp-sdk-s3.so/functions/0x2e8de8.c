// 功能：实现 _S_key：处理相关业务逻辑；调用 _M_valptr、operator。
// 名称：_S_key
// 地址：0x2e8de8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >
   >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                                *)param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::operator()
                    (a_Stack_c,ppVar1);
  return uVar2;
}
