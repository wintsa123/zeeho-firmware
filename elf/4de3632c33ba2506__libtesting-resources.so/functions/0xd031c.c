// 功能：返回 unordered_set<string> 哈希结点值基类中 string 的指针。
// 名称：_M_valptr
// 地址：0xd031c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::__cxx11::string >::_M_valptr() */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::__cxx11::string>::_M_valptr
          (_Hash_node_value_base<std::__cxx11::string> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<std::__cxx11::string>::_M_ptr
                    ((__aligned_buffer<std::__cxx11::string> *)(this + 4));
  return uVar1;
}
