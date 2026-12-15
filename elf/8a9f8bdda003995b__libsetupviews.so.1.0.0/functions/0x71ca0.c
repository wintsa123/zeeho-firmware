// 功能：析构 DiParental6R 对象。
// 名称：~DiParental6R
// 地址：0x71ca0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental6R::~DiParental6R() */

DiParental6R * __thiscall DiParental6R::~DiParental6R(DiParental6R *this)

{
  ~DiParental6R(this);
  operator_delete(this,0x14);
  return this;
}
