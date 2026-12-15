// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：_M_is_shared
// 地址：0x41cce3f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_is_shared() const */

bool __thiscall std::wstring::_Rep::_M_is_shared(_Rep *this)

{
  DataMemoryBarrier(0x1b);
  return 0 < *(int *)(this + 8);
}
