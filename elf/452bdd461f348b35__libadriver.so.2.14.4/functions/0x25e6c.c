// 功能：SpRiscFifo：读取 OutUsedSize。
// 名称：getOutUsedSize
// 地址：0x25e6c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::getOutUsedSize() */

int __thiscall SpRiscFifo::getOutUsedSize(SpRiscFifo *this)

{
  AUDIF_SoundEffectCmd(10,(void *)0x0,this + 8);
  return *(int *)(this + 4) - *(int *)(this + 8);
}
