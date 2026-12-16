// 功能：通过过程链接表转发对 GalMutex::~GalMutex 的调用。
// 名称：~GalMutex
// 地址：0x4c8c8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall GalMutex::~GalMutex(GalMutex *this)

{
  ~GalMutex(this);
  return;
}
