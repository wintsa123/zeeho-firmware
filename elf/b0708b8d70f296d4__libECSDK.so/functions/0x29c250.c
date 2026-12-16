// 功能：将 0 写入 this 偏移 8 处的字段。
// 名称：_M_set_sharable
// 地址：0x29c250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_set_sharable() */

void __thiscall std::wstring::_Rep::_M_set_sharable(_Rep *this)

{
  *(undefined4 *)(this + 8) = 0;
  return;
}
