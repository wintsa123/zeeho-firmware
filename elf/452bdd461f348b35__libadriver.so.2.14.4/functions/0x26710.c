// 功能：SpSnd：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x26710
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::getOutTotalSize() */

undefined4 __thiscall SpSnd::getOutTotalSize(SpSnd *this)

{
  return *(undefined4 *)(this + 0xc);
}
