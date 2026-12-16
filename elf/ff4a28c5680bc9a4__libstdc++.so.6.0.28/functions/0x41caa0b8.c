// 功能：实现 operator.cast.to.void*：处理相关业务逻辑；调用 std::wios::operator_cast_to_void_，根据条件分支处理。
// 名称：operator.cast.to.void*
// 地址：0x41caa0b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::operator void*() const */

void * __thiscall std::wios::operator_cast_to_void_(wios *this)

{
  if ((*(uint *)(this + 0x14) & 5) != 0) {
    this = (wios *)0x0;
  }
  return this;
}
