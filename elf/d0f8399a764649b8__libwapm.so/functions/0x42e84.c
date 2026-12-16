// 功能：析构 CriticalSectionPosix 对象。
// 名称：~CriticalSectionPosix
// 地址：0x42e84
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionPosix::~CriticalSectionPosix() */

CriticalSectionPosix * __thiscall
webrtc::CriticalSectionPosix::~CriticalSectionPosix(CriticalSectionPosix *this)

{
  *(undefined ***)this = &PTR__CriticalSectionPosix_0005be2c;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
