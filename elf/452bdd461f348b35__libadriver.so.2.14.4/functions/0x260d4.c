// 功能：构造 SpRiscFifo 对象。
// 名称：SpRiscFifo
// 地址：0x260d4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::SpRiscFifo() */

SpRiscFifo * __thiscall SpRiscFifo::SpRiscFifo(SpRiscFifo *this)

{
  *(undefined ***)this = &PTR__SpRiscFifo_00042cfc;
  AudioAutoDump::AudioAutoDump((AudioAutoDump *)(this + 0x18),'\f',"fifo",true);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","SpRiscFifo",0x25,".\n");
  return this;
}
