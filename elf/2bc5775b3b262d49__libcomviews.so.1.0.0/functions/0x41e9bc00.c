// 功能：析构 ComVolumeView 对象。
// 名称：~ComVolumeView
// 地址：0x41e9bc00
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::~ComVolumeView() */

ComVolumeView * __thiscall ComVolumeView::~ComVolumeView(ComVolumeView *this)

{
  ~ComVolumeView(this);
  operator_delete(this,0x34);
  return this;
}
