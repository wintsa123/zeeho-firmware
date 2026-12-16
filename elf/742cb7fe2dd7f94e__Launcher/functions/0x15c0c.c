// 功能：析构 SystemStartup 对象。
// 名称：~SystemStartup
// 地址：0x15c0c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::~SystemStartup() */

SystemStartup * __thiscall SystemStartup::~SystemStartup(SystemStartup *this)

{
  ~SystemStartup(this);
  operator_delete(this,0xc);
  return this;
}
