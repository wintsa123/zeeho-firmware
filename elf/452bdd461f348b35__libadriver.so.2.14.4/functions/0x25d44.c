// 功能：加载 MusicDriver。
// 名称：loadMusicDriver
// 地址：0x25d44
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* loadMusicDriver() */

SpMediaStream * loadMusicDriver(void)

{
  SpMediaStream *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043614);
  this = (SpMediaStream *)0x0;
  if (DAT_0004362c == (SpMediaStream *)0x0) {
    this = operator_new(0x68);
    SpMediaStream::SpMediaStream(this);
    DAT_0004362c = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043614);
  return this;
}
