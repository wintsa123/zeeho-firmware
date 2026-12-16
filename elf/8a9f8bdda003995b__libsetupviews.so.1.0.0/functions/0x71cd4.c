// 功能：析构 DiParental5 对象。
// 名称：~DiParental5
// 地址：0x71cd4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental5::~DiParental5() */

DiParental5 * __thiscall DiParental5::~DiParental5(DiParental5 *this)

{
  ~DiParental5(this);
  operator_delete(this,0x14);
  return this;
}
