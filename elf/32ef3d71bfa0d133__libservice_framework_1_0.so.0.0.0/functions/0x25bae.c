// 功能：析构 BAutolock 对象。
// 名称：~BAutolock
// 地址：0x25bae
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BAutolock::~BAutolock() */

BAutolock * __thiscall accessory::BAutolock::~BAutolock(BAutolock *this)

{
  BMutex::unlock(*(BMutex **)this);
  return this;
}
