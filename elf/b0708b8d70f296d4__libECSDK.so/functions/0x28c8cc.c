// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x28c8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::__cxx11::wstring&&, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring(wstring *this,wstring *param_1,allocator *param_2)

{
  wstring *__s2;
  undefined4 *puVar1;
  wstring *pwVar2;
  undefined4 uVar3;

  *(wstring **)this = this + 8;
  __s2 = param_1 + 8;
  pwVar2 = *(wstring **)param_1;
  if (__s2 == pwVar2) {
    wmemcpy((wchar_t *)(this + 8),(wchar_t *)__s2,4);
    puVar1 = *(undefined4 **)param_1;
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *puVar1 = 0;
    return this;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(wstring **)this = pwVar2;
  *(undefined4 *)(this + 4) = uVar3;
  *(wstring **)param_1 = __s2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return this;
}
