// 功能：实现 do_negative_sign：转换、编码或序列化数据；调用 wcslen、__cxx11::wstring::_M_construct<wchar_t_const*>，根据条件分支处理，返回处理结果。
// 名称：do_negative_sign
// 地址：0x41cda2d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::do_negative_sign() const */

void std::__cxx11::moneypunct<wchar_t,false>::do_negative_sign(void)

{
  int *in_r0;
  int in_r1;
  wchar_t *__s;

  __s = *(wchar_t **)(*(int *)(in_r1 + 8) + 0x2c);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (wchar_t *)0x0) {
    wcslen(__s);
  }
  __cxx11::wstring::_M_construct<wchar_t_const*>();
  return;
}
