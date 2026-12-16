// 功能：实现 operator.cast.to.basic_string_view：处理相关业务逻辑；调用 std::basic_string_view<wchar_t, std::char_traits<wchar_t> >、std::wstring::operator_cast_to_basic_string_view，读写参数对象字段。
// 名称：operator.cast.to.basic_string_view
// 地址：0x41d3af3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::operator std::basic_string_view<wchar_t, std::char_traits<wchar_t> >() const */

void __thiscall std::wstring::operator_cast_to_basic_string_view(wstring *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(undefined4 *)this = *(undefined4 *)(iVar1 + -0xc);
  *(int *)(this + 4) = iVar1;
  return;
}
