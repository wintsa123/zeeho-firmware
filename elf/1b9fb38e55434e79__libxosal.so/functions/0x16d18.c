// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：data
// 地址：0x16d18
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::data() */

undefined4 __thiscall XOSAL::ShareMemory::data(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x1c);
}
