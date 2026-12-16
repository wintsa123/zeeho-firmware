// 功能：析构 SetupFilter 对象。
// 名称：~SetupFilter
// 地址：0x707f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilter::~SetupFilter() */

SetupFilter * __thiscall SetupFilter::~SetupFilter(SetupFilter *this)

{
  *(undefined ***)this = &PTR__SetupFilter_00187538;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
