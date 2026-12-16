// 功能：实现 _M_leak_hard：处理相关业务逻辑；调用 std::wstring::_M_leak_hard、DataMemoryBarrier、_M_mutate，根据条件分支处理，返回处理结果。
// 名称：_M_leak_hard
// 地址：0x41cce888
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_leak_hard() */

void __thiscall std::wstring::_M_leak_hard(wstring *this)

{
  if (*(int *)this == 0x41d6af30) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)this + -4) < 1) {
    *(undefined4 *)(*(int *)this + -4) = 0xffffffff;
    return;
  }
  _M_mutate(this,0,0,0);
  *(undefined4 *)(*(int *)this + -4) = 0xffffffff;
  return;
}
