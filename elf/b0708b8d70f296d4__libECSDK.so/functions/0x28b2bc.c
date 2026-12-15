// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：eback
// 地址：0x28b2bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::eback() const */

undefined4 __thiscall std::wstreambuf::eback(wstreambuf *this)

{
  return *(undefined4 *)(this + 4);
}
