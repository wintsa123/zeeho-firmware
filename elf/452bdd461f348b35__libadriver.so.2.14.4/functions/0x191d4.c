// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getInUsedSize
// 地址：0x191d4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::getInUsedSize() */

void SpAdcWithAec::getInUsedSize(void)

{
  AUDIF_Get_Bsbuf_Used(6);
  return;
}
