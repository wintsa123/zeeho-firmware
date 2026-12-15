// 功能：析构 SystemInfo 对象。
// 名称：~SystemInfo
// 地址：0x184de0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::~SystemInfo() */

SystemInfo * __thiscall SystemInfo::~SystemInfo(SystemInfo *this)

{
  ~SystemInfo(this);
  operator_delete(this,0xdc);
  return this;
}
