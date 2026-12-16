// 功能：将调用转交给 rtw_msleep_os，不传入参数。
// 名称：ODM_sleep_ms
// 地址：0xd063e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ODM_sleep_ms(void)

{
  rtw_msleep_os();
  return;
}
