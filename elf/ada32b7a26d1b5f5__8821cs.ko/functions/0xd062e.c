// 功能：将调用转交给 rtw_mdelay_os，不传入参数。
// 名称：ODM_delay_ms
// 地址：0xd062e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ODM_delay_ms(void)

{
  rtw_mdelay_os();
  return;
}
