// 功能：析构 ComListViewDelegate 对象。
// 名称：~ComListViewDelegate
// 地址：0x41ea701c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::~ComListViewDelegate() */

ComListViewDelegate * __thiscall
ComListViewDelegate::~ComListViewDelegate(ComListViewDelegate *this)

{
  ~ComListViewDelegate(this);
  operator_delete(this,0x18);
  return this;
}
