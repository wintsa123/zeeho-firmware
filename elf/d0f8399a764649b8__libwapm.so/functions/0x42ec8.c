// 功能：构造 CriticalSectionPosix 对象。
// 名称：CriticalSectionPosix
// 地址：0x42ec8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionPosix::CriticalSectionPosix() */

CriticalSectionPosix * __thiscall
webrtc::CriticalSectionPosix::CriticalSectionPosix(CriticalSectionPosix *this)

{
  pthread_mutexattr_t pStack_14;

  *(undefined ***)this = &PTR__CriticalSectionPosix_0005be2c;
  pthread_mutexattr_init(&pStack_14);
  pthread_mutexattr_settype(&pStack_14,1);
  pthread_mutex_init((pthread_mutex_t *)(this + 4),&pStack_14);
  return this;
}
