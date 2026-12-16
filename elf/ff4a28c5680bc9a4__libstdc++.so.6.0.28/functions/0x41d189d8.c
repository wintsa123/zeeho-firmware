// 功能：实现 operator+=：处理相关业务逻辑；调用 std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE、_M_mutate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator+=
// 地址：0x41d189d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

wstring * __thiscall std::__cxx11::wstring::operator+=(wstring *this,wchar_t param_1)

{
  uint uVar1;
  wstring *pwVar2;
  uint uVar3;

  pwVar2 = *(wstring **)this;
  uVar3 = *(uint *)(this + 4);
  if (pwVar2 == this + 8) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < uVar3 + 1) {
    _M_mutate(this,uVar3,0,(wchar_t *)0x0,1);
    pwVar2 = *(wstring **)this;
  }
  *(wchar_t *)(pwVar2 + uVar3 * 4) = param_1;
  *(uint *)(this + 4) = uVar3 + 1;
  *(undefined4 *)(pwVar2 + uVar3 * 4 + 4) = 0;
  return this;
}
