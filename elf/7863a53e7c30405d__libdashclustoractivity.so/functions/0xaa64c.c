// 功能：通过过程链接表转发对 SystemInfo::~SystemInfo 的调用。
// 名称：~SystemInfo
// 地址：0xaa64c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall SystemInfo::~SystemInfo(SystemInfo *this)

{
  ~SystemInfo(this);
  return;
}
