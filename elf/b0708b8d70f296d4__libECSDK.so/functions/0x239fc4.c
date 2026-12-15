// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：exceptions
// 地址：0x239fc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::exceptions() const */

undefined4 __thiscall std::ios::exceptions(ios *this)

{
  return *(undefined4 *)(this + 0x10);
}
