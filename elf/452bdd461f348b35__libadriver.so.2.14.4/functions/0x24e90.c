// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getOutUsedSize
// 地址：0x24e90
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::getOutUsedSize() */

void __thiscall SpMainAudio::getOutUsedSize(SpMainAudio *this)

{
  AUDIF_Get_Bsbuf_Used(*(uint *)(this + 0xbc));
  return;
}
