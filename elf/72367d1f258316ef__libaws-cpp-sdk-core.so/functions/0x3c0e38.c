// 功能：返回 thread::id→std::thread 哈希节点中 pair<const thread::id,std::thread> 键值对的存储地址。
// 名称：_M_valptr
// 地址：0x3c0e38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::thread::id const, std::thread> >::_M_valptr()
    */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_valptr
          (_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<std::pair<std::thread::id_const,std::thread>>::_M_ptr
                    ((__aligned_buffer<std::pair<std::thread::id_const,std::thread>> *)(this + 4));
  return uVar1;
}
