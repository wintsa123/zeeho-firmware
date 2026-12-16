// 功能：析构 BaseBar 对象。
// 名称：~BaseBar
// 地址：0x41e94e58
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::~BaseBar() */

BaseBar * __thiscall BaseBar::~BaseBar(BaseBar *this)

{
  ~BaseBar(this);
  operator_delete(this,0x38);
  return this;
}
