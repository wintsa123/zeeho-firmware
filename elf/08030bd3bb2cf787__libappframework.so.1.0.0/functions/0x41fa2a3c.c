// 功能：析构 ActivityDispInfo 对象。
// 名称：~ActivityDispInfo
// 地址：0x41fa2a3c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityDispInfo::~ActivityDispInfo() */

ActivityDispInfo * __thiscall
spappframework::ActivityDispInfo::~ActivityDispInfo(ActivityDispInfo *this)

{
  ~ActivityDispInfo(this);
  operator_delete(this,0xc);
  return this;
}
