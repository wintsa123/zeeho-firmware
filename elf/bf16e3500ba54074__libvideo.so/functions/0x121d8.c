// 功能：通过过程链接表转发对 libxosal.so::XOSAL::Mutex::~Mutex 的调用。
// 名称：~Mutex
// 地址：0x121d8
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}
