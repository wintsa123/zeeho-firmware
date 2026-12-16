// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::wstring::rfind，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfind
// 地址：0x28da0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rfind(wchar_t, unsigned int) const */

uint __thiscall std::__cxx11::wstring::rfind(wstring *this,wchar_t param_1,uint param_2)

{
  wchar_t *pwVar1;
  uint uVar2;
  int iVar3;

  if (*(int *)(this + 4) == 0) {
    return 0xffffffff;
  }
  uVar2 = *(int *)(this + 4) - 1;
  if (uVar2 <= param_2) {
    param_2 = uVar2;
  }
  iVar3 = param_2 << 2;
  while ((param_2 != 0xffffffff &&
         (pwVar1 = (wchar_t *)(*(int *)this + iVar3), iVar3 = iVar3 + -4, *pwVar1 != param_1))) {
    param_2 = param_2 - 1;
  }
  return param_2;
}
