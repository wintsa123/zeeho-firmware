// 功能：wstring：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x29bf60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find_first_not_of(wchar_t, unsigned int) const */

uint __thiscall std::wstring::find_first_not_of(wstring *this,wchar_t param_1,uint param_2)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;

  iVar2 = *(int *)this;
  if (param_2 < *(uint *)(iVar2 + -0xc)) {
    wVar1 = *(wchar_t *)(iVar2 + param_2 * 4);
    pwVar3 = (wchar_t *)(iVar2 + param_2 * 4);
    while( true ) {
      if (param_1 != wVar1) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == *(uint *)(iVar2 + -0xc)) break;
      pwVar3 = pwVar3 + 1;
      wVar1 = *pwVar3;
    }
  }
  return 0xffffffff;
}
