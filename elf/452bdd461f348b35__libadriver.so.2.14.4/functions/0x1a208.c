// 功能：加载 AdcWithRtDriver。
// 名称：loadAdcWithRtDriver
// 地址：0x1a208
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* loadAdcWithRtDriver() */

SpAdcWithRt * loadAdcWithRtDriver(void)

{
  SpAdcWithRt *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_0004355c);
  this = (SpAdcWithRt *)0x0;
  if (DAT_00043574 == (SpAdcWithRt *)0x0) {
    this = operator_new(0x3c);
    SpAdcWithRt::SpAdcWithRt(this);
    DAT_00043574 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0004355c);
  return this;
}
