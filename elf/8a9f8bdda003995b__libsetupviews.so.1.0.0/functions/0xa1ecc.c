// 功能：析构 TitleLayout 对象。
// 名称：~TitleLayout
// 地址：0xa1ecc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TitleLayout::~TitleLayout() */

TitleLayout * __thiscall TitleLayout::~TitleLayout(TitleLayout *this)

{
  ~TitleLayout(this);
  operator_delete(this,0x1c);
  return this;
}
