// 功能：通过过程链接表转发对 spappframework::Mutex::~Mutex 的调用。
// 名称：~Mutex
// 地址：0x41f962e8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall spappframework::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}
