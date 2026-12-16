// 功能：析构 BaseControl 对象。
// 名称：~BaseControl
// 地址：0x41e97624
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::~BaseControl() */

BaseControl * __thiscall BaseControl::~BaseControl(BaseControl *this)

{
  ~BaseControl(this);
  operator_delete(this,0x28);
  return this;
}
