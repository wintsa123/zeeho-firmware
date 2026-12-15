// 功能：构造 ServcieFrameWorkNotify 对象。
// 名称：ServcieFrameWorkNotify
// 地址：0x248b0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServcieFrameWorkNotify::ServcieFrameWorkNotify(int) */

ServcieFrameWorkNotify * __thiscall
accessory::ServcieFrameWorkNotify::ServcieFrameWorkNotify(ServcieFrameWorkNotify *this,int param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  ServiceNotify::ServiceNotify((ServiceNotify *)this);
  *(undefined4 *)this = 0x39b4c;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x39b7c;
  return this;
}
