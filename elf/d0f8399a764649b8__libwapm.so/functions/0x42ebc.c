// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：Enter
// 地址：0x42ebc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionPosix::Enter() */

void __thiscall webrtc::CriticalSectionPosix::Enter(CriticalSectionPosix *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  return;
}
