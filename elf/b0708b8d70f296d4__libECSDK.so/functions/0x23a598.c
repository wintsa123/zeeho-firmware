// 功能：返回表达式 *(int *)(this + 0x14) == 0 的值。
// 名称：good
// 地址：0x23a598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wios::good() const */

bool __thiscall std::wios::good(wios *this)

{
  return *(int *)(this + 0x14) == 0;
}
