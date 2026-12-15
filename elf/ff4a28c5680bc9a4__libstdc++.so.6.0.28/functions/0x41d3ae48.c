// 功能：实现 operator.cast.to.basic_string_view：处理相关业务逻辑；调用 std::basic_string_view<wchar_t, std::char_traits<wchar_t> >、std::__cxx11::wstring::operator_cast_to_basic_string_view，读写参数对象字段。
// 名称：operator.cast.to.basic_string_view
// 地址：0x41d3ae48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::operator std::basic_string_view<wchar_t, std::char_traits<wchar_t> >()
   const */

void __thiscall std::__cxx11::wstring::operator_cast_to_basic_string_view(wstring *this)

{
  undefined4 *in_r1;
  undefined4 uVar1;

  uVar1 = *in_r1;
  *(undefined4 *)this = in_r1[1];
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
