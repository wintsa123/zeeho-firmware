// 功能：将调用转交给 rtw_udelay_os，不传入参数。
// 名称：ODM_delay_us
// 地址：0xd0636
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ODM_delay_us(void)

{
  rtw_udelay_os();
  return;
}
