// 功能：SpAdcWithRt：设置 InBarPtr。
// 名称：setInBarPtr
// 地址：0x195c8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::setInBarPtr(unsigned int) */

undefined4 __thiscall SpAdcWithRt::setInBarPtr(SpAdcWithRt *this,uint param_1)

{
  *(uint *)(this + 0x2c) = param_1;
  AUDIF_Set_BarrierPtr(6,param_1);
  return 0;
}
