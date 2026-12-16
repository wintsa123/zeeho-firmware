// 功能：析构 num_get 对象。
// 名称：~num_get
// 地址：0x27117c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::~num_get()
    */

num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::~num_get
          (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__num_get_00327f14;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
