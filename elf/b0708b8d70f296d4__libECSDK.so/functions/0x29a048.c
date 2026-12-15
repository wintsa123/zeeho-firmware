// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：what
// 地址：0x29a048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::failure::what() const */

undefined4 __thiscall std::ios_base::failure::what(failure *this)

{
  return *(undefined4 *)(this + 4);
}
