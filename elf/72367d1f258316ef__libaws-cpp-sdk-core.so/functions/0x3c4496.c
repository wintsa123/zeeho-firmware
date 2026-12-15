// 功能：为事件头映射 _Rb_tree<string,EventHeaderValue> 分配节点，并用 pair<string,EventHeaderValue> 构造节点内存（_M_get_node 后放置键值）。
// 名称：_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x3c4496
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::_M_create_node<std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>
   >(std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
                     ((type *)param_1);
  _M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
            (this,p_Var1,ppVar2);
  return p_Var1;
}
