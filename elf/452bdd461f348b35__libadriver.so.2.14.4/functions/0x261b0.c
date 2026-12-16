// 功能：SpRiscSound：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x261b0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::getOutTotalSize() */

undefined4 __thiscall SpRiscSound::getOutTotalSize(SpRiscSound *this)

{
  return *(undefined4 *)(this + 8);
}
