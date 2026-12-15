// 功能：析构 ComListModel 对象。
// 名称：~ComListModel
// 地址：0x41ea37a0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::~ComListModel() */

ComListModel * __thiscall ComListModel::~ComListModel(ComListModel *this)

{
  ~ComListModel(this);
  operator_delete(this,0x14);
  return this;
}
