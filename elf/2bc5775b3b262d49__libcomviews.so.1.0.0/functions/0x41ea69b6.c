// 功能：ComListView：设置 MuteFlag。
// 名称：setMuteFlag
// 地址：0x41ea69b6
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::setMuteFlag(bool) */

void __thiscall ComListView::setMuteFlag(ComListView *this,bool param_1)

{
  this[0x18] = (ComListView)param_1;
  return;
}
