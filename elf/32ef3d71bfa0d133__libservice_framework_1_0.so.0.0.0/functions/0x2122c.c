// 功能：通过过程链接表转发对 accessory::BMutex::unlock 的调用。
// 名称：unlock
// 地址：0x2122c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall accessory::BMutex::unlock(BMutex *this)

{
  unlock(this);
  return;
}
