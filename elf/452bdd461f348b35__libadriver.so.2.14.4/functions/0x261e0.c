// 功能：SpRiscSound：读取 OutUsedSize。
// 名称：getOutUsedSize
// 地址：0x261e0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::getOutUsedSize() */

int __thiscall SpRiscSound::getOutUsedSize(SpRiscSound *this)

{
  AUDIF_SoundEffectCmd(10,(void *)0x0,this + 0xc);
  return *(int *)(this + 8) - *(int *)(this + 0xc);
}
