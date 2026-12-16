// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：size
// 地址：0x16d1c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::size() */

undefined4 __thiscall XOSAL::ShareMemory::size(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x20);
}
