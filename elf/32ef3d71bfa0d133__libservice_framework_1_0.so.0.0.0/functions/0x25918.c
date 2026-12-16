// 功能：析构 ServcieFrameWorkNotify 对象。
// 名称：~ServcieFrameWorkNotify
// 地址：0x25918
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000258cc) */
/* WARNING: Removing unreachable block (ram,0x000258d2) */
/* accessory::ServcieFrameWorkNotify::~ServcieFrameWorkNotify() */

ServcieFrameWorkNotify * __thiscall
accessory::ServcieFrameWorkNotify::~ServcieFrameWorkNotify(ServcieFrameWorkNotify *this)

{
  *(undefined4 *)this = 0x39b4c;
  *(undefined4 *)(this + 8) = 0x39b7c;
  ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
