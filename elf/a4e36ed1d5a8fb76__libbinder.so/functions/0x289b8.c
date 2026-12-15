// 功能：通过过程链接表转发对 android::IMemory::~IMemory 的调用。
// 名称：~IMemory
// 地址：0x289b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IMemory::~IMemory(IMemory *this)

{
  ~IMemory(this);
  return;
}
