// 功能：SpRiscFifo：读取 OutFreeSize。
// 名称：getOutFreeSize
// 地址：0x25e58
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::getOutFreeSize() */

undefined4 __thiscall SpRiscFifo::getOutFreeSize(SpRiscFifo *this)

{
  AUDIF_SoundEffectCmd(10,(void *)0x0,this + 8);
  return *(undefined4 *)(this + 8);
}
