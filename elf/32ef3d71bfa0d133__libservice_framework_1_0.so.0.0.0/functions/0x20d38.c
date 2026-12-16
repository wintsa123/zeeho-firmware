// 功能：通过过程链接表转发对 android::Mutex::lock 的调用。
// 名称：lock
// 地址：0x20d38
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}
