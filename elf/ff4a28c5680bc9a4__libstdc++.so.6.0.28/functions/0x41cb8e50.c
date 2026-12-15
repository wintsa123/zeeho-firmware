// 功能：将调用转交给 FUN_41cbab38。
// 名称：_M_get_mutex
// 地址：0x41cb8e50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_sequence_base::_M_get_mutex() */

void __thiscall __gnu_debug::_Safe_sequence_base::_M_get_mutex(_Safe_sequence_base *this)

{
  FUN_41cbab38(((uint)this & 0x3f) >> 2);
  return;
}
