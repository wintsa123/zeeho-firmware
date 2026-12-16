// 功能：将调用转交给 AUDIF_Get_Bsbuf_Free。
// 名称：getInFreeSize
// 地址：0x195c0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::getInFreeSize() */

void SpAdcWithRt::getInFreeSize(void)

{
  AUDIF_Get_Bsbuf_Free(6);
  return;
}
