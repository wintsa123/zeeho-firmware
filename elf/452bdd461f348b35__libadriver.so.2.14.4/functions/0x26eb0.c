// 功能：构造 SpSnd 对象。
// 名称：SpSnd
// 地址：0x26eb0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::SpSnd(unsigned int) */

SpSnd * __thiscall SpSnd::SpSnd(SpSnd *this,uint param_1)

{
  *(undefined ***)this = &PTR__SpSnd_00042e14;
  AudioAutoDump::AudioAutoDump((AudioAutoDump *)(this + 0x20),'\v',"risc",true);
  *(uint *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
