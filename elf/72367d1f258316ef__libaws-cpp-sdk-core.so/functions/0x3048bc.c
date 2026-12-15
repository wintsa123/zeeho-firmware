// 功能：通过过程链接表转发对 std::__cxx11::list::_M_create_node 的调用。
// 名称：_M_create_node<Aws::Utils::Array<unsigned_char>const&>
// 地址：0x3048bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_List_node * __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_create_node<Aws::Utils::Array<unsigned_char>const&>
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this,Array *param_1)

{
  _List_node *p_Var1;

  p_Var1 = _M_create_node<Aws::Utils::Array<unsigned_char>const&>(this,param_1);
  return p_Var1;
}
