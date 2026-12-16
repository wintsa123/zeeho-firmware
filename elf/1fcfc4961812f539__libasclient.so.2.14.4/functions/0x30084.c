// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：cacheSize
// 地址：0x30084
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ShareMemory::cacheSize() */

undefined4 __thiscall ShareMemory::cacheSize(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x24);
}
