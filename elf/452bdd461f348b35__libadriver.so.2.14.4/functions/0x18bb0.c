// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getInUsedSize
// 地址：0x18bb0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::getInUsedSize() */

void __thiscall SpAdc::getInUsedSize(SpAdc *this)

{
  AUDIF_Get_Bsbuf_Used(*(uint *)(this + 4));
  return;
}
