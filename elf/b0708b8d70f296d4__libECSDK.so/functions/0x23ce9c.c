// 功能：析构 __timepunct_cache 对象。
// 名称：~__timepunct_cache
// 地址：0x23ce9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__timepunct_cache<char>::~__timepunct_cache() */

__timepunct_cache<char> * __thiscall
std::__timepunct_cache<char>::~__timepunct_cache(__timepunct_cache<char> *this)

{
  *(undefined ***)this = &PTR____timepunct_cache_003262f8;
  locale::facet::~facet((facet *)this);
  return this;
}
