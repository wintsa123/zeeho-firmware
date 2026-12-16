// 功能：通过过程链接表转发对 android::IBinder::~IBinder 的调用。
// 名称：~IBinder
// 地址：0x27d7c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IBinder::~IBinder(IBinder *this)

{
  ~IBinder(this);
  return;
}
