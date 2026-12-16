// 功能：实现 falsename：处理相关业务逻辑；调用 wcslen、__cxx11::wstring::_M_construct<wchar_t_const*>，根据条件分支处理，返回处理结果。
// 名称：falsename
// 地址：0x41cdd3f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::falsename() const */

void std::__cxx11::numpunct<wchar_t>::falsename(void)

{
  int *in_r0;
  int *in_r1;
  wchar_t *__s;

  if (*(code **)(*in_r1 + 0x18) != do_falsename) {
    (**(code **)(*in_r1 + 0x18))();
    return;
  }
  __s = *(wchar_t **)(in_r1[2] + 0x1c);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (wchar_t *)0x0) {
    wcslen(__s);
  }
  __cxx11::wstring::_M_construct<wchar_t_const*>();
  return;
}
