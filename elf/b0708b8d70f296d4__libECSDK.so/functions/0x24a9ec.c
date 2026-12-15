// 功能：构造 time_put_byname 对象。
// 名称：time_put_byname
// 地址：0x24a9ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_put_byname<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::time_put_byname(std::__cxx11::string const&, unsigned int) */

void __thiscall
std::time_put_byname<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
time_put_byname(time_put_byname<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                *this,string *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__time_put_byname_00328128;
  return;
}
