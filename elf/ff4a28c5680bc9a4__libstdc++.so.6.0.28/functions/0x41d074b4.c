// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::wostringstream::str、__cxx11::wstring::_M_assign、__cxx11::wstring::_M_replace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str
// 地址：0x41d074b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::str() const */

void std::__cxx11::wostringstream::str(void)

{
  wstring *in_r0;
  int in_r1;
  wchar_t *pwVar1;
  uint uVar2;

  *(wstring **)in_r0 = in_r0 + 8;
  uVar2 = *(uint *)(in_r1 + 0x18);
  *(undefined4 *)(in_r0 + 4) = 0;
  *(undefined4 *)(in_r0 + 8) = 0;
  if (uVar2 == 0) {
    __cxx11::wstring::_M_assign(in_r0,(wstring *)(in_r1 + 0x28));
    return;
  }
  pwVar1 = *(wchar_t **)(in_r1 + 0x14);
  if (*(uint *)(in_r1 + 0x10) < uVar2) {
    __cxx11::wstring::_M_replace(in_r0,0,0,pwVar1,(int)(uVar2 - (int)pwVar1) >> 2);
    return;
  }
  __cxx11::wstring::_M_replace(in_r0,0,0,pwVar1,(int)(*(uint *)(in_r1 + 0x10) - (int)pwVar1) >> 2);
  return;
}
