// 功能：通过过程链接表转发对 android::Looper::~Looper 的调用。
// 名称：~Looper
// 地址：0x1b1bc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::Looper::~Looper(Looper *this)

{
  ~Looper(this);
  return;
}
