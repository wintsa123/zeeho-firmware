// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x284d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::IBinder_const>::~sp(sp<android::IBinder_const> *this)

{
  ~sp(this);
  return;
}
