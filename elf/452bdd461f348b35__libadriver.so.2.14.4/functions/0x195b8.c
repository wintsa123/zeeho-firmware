// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getInUsedSize
// 地址：0x195b8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::getInUsedSize() */

void SpAdcWithRt::getInUsedSize(void)

{
  AUDIF_Get_Bsbuf_Used(6);
  return;
}
