// 功能：析构 SpHomeIcon 对象。
// 名称：~SpHomeIcon
// 地址：0x41fe6ebc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::~SpHomeIcon() */

SpHomeIcon * __thiscall SpHomeIcon::~SpHomeIcon(SpHomeIcon *this)

{
  ~SpHomeIcon(this);
  operator_delete(this,0x7c);
  return this;
}
