// 功能：析构 SpMediaStream 对象。
// 名称：~SpMediaStream
// 地址：0x25594
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::~SpMediaStream() */

SpMediaStream * __thiscall SpMediaStream::~SpMediaStream(SpMediaStream *this)

{
  *(undefined ***)this = &PTR__SpMediaStream_00042c70;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043614);
  if ((DAT_0004362c != (SpMediaStream *)0x0) && (DAT_0004362c == this)) {
    DAT_0004362c = (SpMediaStream *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043614);
  return this;
}
