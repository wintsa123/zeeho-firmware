// 功能：将调用转交给 rtw_usleep_os，不传入参数。
// 名称：ODM_sleep_us
// 地址：0xd0646
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ODM_sleep_us(void)

{
  rtw_usleep_os();
  return;
}
