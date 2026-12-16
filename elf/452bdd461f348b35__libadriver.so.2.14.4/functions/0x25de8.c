// 功能：析构 SpRiscFifo 对象。
// 名称：~SpRiscFifo
// 地址：0x25de8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::~SpRiscFifo() */

SpRiscFifo * __thiscall SpRiscFifo::~SpRiscFifo(SpRiscFifo *this)

{
  *(undefined ***)this = &PTR__SpRiscFifo_00042cfc;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","~SpRiscFifo",0x2b,".\n");
  AudioAutoDump::~AudioAutoDump((AudioAutoDump *)(this + 0x18));
  return this;
}
