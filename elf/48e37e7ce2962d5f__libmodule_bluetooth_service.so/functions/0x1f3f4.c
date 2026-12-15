// 功能：通过过程链接表转发对 android::BBinder::~BBinder 的调用。
// 名称：~BBinder
// 地址：0x1f3f4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  return;
}
