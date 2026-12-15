// 功能：加载 VoiceDriver。
// 名称：loadVoiceDriver
// 地址：0x24234
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* loadVoiceDriver() */

SpHandsfree * loadVoiceDriver(void)

{
  SpHandsfree *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000435dc);
  this = (SpHandsfree *)0x0;
  if (DAT_000435f4 == (SpHandsfree *)0x0) {
    this = operator_new(0x24);
    SpHandsfree::SpHandsfree(this);
    DAT_000435f4 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000435dc);
  return this;
}
