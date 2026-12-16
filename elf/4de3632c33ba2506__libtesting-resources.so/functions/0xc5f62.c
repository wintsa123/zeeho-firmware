// 功能：返回红黑树节点偏移 0x10 处 __aligned_membuf 的存储指针，用于访问 pair<string,uint> 键值。
// 名称：_M_valptr
// 地址：0xc5f62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned int> >::_M_valptr() */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string_const,unsigned_int>>::_M_ptr
                    ((__aligned_membuf<std::pair<std::__cxx11::string_const,unsigned_int>> *)
                     (this + 0x10));
  return uVar1;
}
