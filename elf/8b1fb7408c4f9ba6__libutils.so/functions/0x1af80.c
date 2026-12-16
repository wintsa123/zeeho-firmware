// 功能：通过过程链接表转发对 android::sp::clear 的调用。
// 名称：clear
// 地址：0x1af80
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::Thread>::clear(sp<android::Thread> *this)

{
  clear(this);
  return;
}
