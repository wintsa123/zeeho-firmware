// 功能：析构 EventLooper 对象。
// 名称：~EventLooper
// 地址：0x139f8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013978) */
/* WARNING: Removing unreachable block (ram,0x0001397e) */
/* WARNING: Removing unreachable block (ram,0x00013988) */
/* service_utils::EventLooper::~EventLooper() */

EventLooper * __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  *(undefined4 *)this = 0x24e1c;
  *(undefined4 *)(this + 0x10) = 0x24e4c;
  *(undefined4 *)(this + 0x74) = 0x24e80;
  if (*(void **)(this + 4) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 4));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 4));
  android::Thread::~Thread((Thread *)(this + 0x10));
  android::RefBase::~RefBase((RefBase *)(this + 0x74));
  return this;
}
