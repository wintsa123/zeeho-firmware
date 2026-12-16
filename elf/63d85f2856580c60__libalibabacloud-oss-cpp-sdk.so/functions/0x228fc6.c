// 功能：调用 _M_valptr 并返回其结果。
// 名称：_M_v
// 地址：0x228fc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::thread::id const, std::thread> >::_M_v()
   const */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_v
          (_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *this)

{
  undefined4 uVar1;

  uVar1 = _M_valptr(this);
  return uVar1;
}
