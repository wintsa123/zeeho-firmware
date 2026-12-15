// 功能：通过过程链接表转发对 android::BBinder::~BBinder 的调用。
// 名称：~BBinder
// 地址：0x16118
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  return;
}
