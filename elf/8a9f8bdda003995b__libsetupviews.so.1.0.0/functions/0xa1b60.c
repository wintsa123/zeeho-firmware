// 功能：析构 SPStyleDelegate 对象。
// 名称：~SPStyleDelegate
// 地址：0xa1b60
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPStyleDelegate::~SPStyleDelegate() */

SPStyleDelegate * __thiscall SPStyleDelegate::~SPStyleDelegate(SPStyleDelegate *this)

{
  ~SPStyleDelegate(this);
  operator_delete(this,8);
  return this;
}
