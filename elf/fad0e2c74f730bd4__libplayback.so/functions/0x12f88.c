// 功能：通过过程链接表转发对 XOSAL::ShareMemory::~ShareMemory 的调用。
// 名称：~ShareMemory
// 地址：0x12f88
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::ShareMemory::~ShareMemory(ShareMemory *this)

{
  ~ShareMemory(this);
  return;
}
