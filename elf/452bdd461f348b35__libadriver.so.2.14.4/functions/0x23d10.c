// 功能：SpHandsfree：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x23d10
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::getOutTotalSize() */

undefined4 __thiscall SpHandsfree::getOutTotalSize(SpHandsfree *this)

{
  return *(undefined4 *)(this + 8);
}
