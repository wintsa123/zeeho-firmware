// 功能：SpRiscFifo：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x25d9c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::getOutTotalSize() */

undefined4 __thiscall SpRiscFifo::getOutTotalSize(SpRiscFifo *this)

{
  return *(undefined4 *)(this + 4);
}
