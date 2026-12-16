// 功能：析构 SvcControl 对象。
// 名称：~SvcControl
// 地址：0x421e886c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::~SvcControl() */

SvcControl * __thiscall SvcControl::~SvcControl(SvcControl *this)

{
  ~SvcControl(this);
  operator_delete(this,0x10);
  return this;
}
