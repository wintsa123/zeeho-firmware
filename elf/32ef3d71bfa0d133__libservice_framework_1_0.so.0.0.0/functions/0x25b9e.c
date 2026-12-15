// 功能：构造 BAutolock 对象。
// 名称：BAutolock
// 地址：0x25b9e
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BAutolock::BAutolock(accessory::BMutex*) */

BAutolock * __thiscall accessory::BAutolock::BAutolock(BAutolock *this,BMutex *param_1)

{
  *(BMutex **)this = param_1;
  BMutex::lock(param_1);
  return this;
}
