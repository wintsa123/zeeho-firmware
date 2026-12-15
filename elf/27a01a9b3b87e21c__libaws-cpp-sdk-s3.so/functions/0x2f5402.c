// 功能：实现 _M_destroy_node：清理、释放相关资源或注销对象；调用 _M_get_Node_allocator、_M_valptr。
// 名称：_M_destroy_node
// 地址：0x2f5402
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::_M_destroy_node(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                                *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
            (paVar1,ppVar2);
  return;
}
