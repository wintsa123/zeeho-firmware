// 功能：将 0 写入 this 偏移 4 处的字段。
// 名称：_M_reset
// 地址：0x3a3782
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Prime_rehash_policy::_M_reset() */

void __thiscall std::__detail::_Prime_rehash_policy::_M_reset(_Prime_rehash_policy *this)

{
  *(undefined4 *)(this + 4) = 0;
  return;
}
