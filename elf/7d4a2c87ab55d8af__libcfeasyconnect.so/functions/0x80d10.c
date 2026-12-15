// 功能：析构 BoardBottomBar 对象。
// 名称：~BoardBottomBar
// 地址：0x80d10
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::~BoardBottomBar() */

BoardBottomBar * __thiscall BoardBottomBar::~BoardBottomBar(BoardBottomBar *this)

{
  ~BoardBottomBar(this);
  operator_delete(this);
  return this;
}
