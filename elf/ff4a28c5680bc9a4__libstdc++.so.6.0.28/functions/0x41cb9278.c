// 功能：实现 _M_singular：处理相关业务逻辑；调用 __gnu_debug::_Safe_iterator_base::_M_singular，根据条件分支处理，返回处理结果。
// 名称：_M_singular
// 地址：0x41cb9278
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_iterator_base::_M_singular() const */

bool __thiscall __gnu_debug::_Safe_iterator_base::_M_singular(_Safe_iterator_base *this)

{
  if (*(int *)this == 0) {
    return true;
  }
  return *(int *)(this + 4) != *(int *)(*(int *)this + 8);
}
