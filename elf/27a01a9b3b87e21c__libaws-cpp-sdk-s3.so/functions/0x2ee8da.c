// 功能：实现 _M_destroy_node：清理、释放相关资源或注销对象；调用 _M_get_Node_allocator、_M_valptr、std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>。
// 名称：_M_destroy_node
// 地址：0x2ee8da
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >
   >::_M_destroy_node(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                                *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>>
  ::destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>(paVar1,ppVar2);
  return;
}
