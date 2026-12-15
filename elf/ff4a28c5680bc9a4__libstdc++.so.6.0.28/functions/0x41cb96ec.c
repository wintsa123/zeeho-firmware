// 功能：实现 _M_detach：清理、释放相关资源或注销对象；调用 __gnu_debug::_Safe_local_iterator_base::_M_detach、_M_get_container、_Safe_unordered_container_base::_M_detach_local、_Safe_iterator_base::_M_reset，根据条件分支处理，返回处理结果。
// 名称：_M_detach
// 地址：0x41cb96ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_local_iterator_base::_M_detach() */

void __thiscall __gnu_debug::_Safe_local_iterator_base::_M_detach(_Safe_local_iterator_base *this)

{
  _Safe_unordered_container_base *this_00;

  if (*(int *)this == 0) {
    return;
  }
  this_00 = (_Safe_unordered_container_base *)_M_get_container(this);
  _Safe_unordered_container_base::_M_detach_local(this_00,(_Safe_iterator_base *)this);
  _Safe_iterator_base::_M_reset((_Safe_iterator_base *)this);
  return;
}
