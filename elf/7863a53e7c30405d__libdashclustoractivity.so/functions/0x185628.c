// 功能：析构 RoundedProgressBar 对象。
// 名称：~RoundedProgressBar
// 地址：0x185628
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::~RoundedProgressBar() */

RoundedProgressBar * __thiscall RoundedProgressBar::~RoundedProgressBar(RoundedProgressBar *this)

{
  ~RoundedProgressBar(this);
  operator_delete(this,0x88);
  return this;
}
