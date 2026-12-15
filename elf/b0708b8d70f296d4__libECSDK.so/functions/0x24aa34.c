// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：date_order
// 地址：0x24aa34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::date_order() const */

void __thiscall
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
date_order(time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
                    /* WARNING: Could not recover jumptable at 0x0024aa38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 8))();
  return;
}
