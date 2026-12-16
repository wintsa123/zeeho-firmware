// 功能：将调用转交给 AUDIF_Get_Bsbuf_Free。
// 名称：getInFreeSize
// 地址：0x191c4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::getInFreeSize() */

void SpAdcWithAec::getInFreeSize(void)

{
  AUDIF_Get_Bsbuf_Free(6);
  return;
}
