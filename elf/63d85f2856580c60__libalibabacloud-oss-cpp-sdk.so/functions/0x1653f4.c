// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_allocate_node 的调用。
// 名称：_M_allocate_node<std::thread::id_const&,std::thread>
// 地址：0x1653f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_allocate_node<std::thread::id_const&,std::thread>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,id *param_1,thread *param_2)

{
  _Hash_node *p_Var1;

  p_Var1 = _M_allocate_node<std::thread::id_const&,std::thread>(this,param_1,param_2);
  return p_Var1;
}
