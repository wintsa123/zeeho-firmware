// 功能：实现 do_tolower：处理相关业务逻辑；调用 __towlower_l，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_tolower
// 地址：0x2519a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_tolower(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_tolower(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;

  if (param_1 < param_2) {
    pwVar1 = param_1 + 1;
    pwVar4 = param_1;
    do {
      pwVar3 = pwVar1;
      wVar2 = __towlower_l(*pwVar4,*(undefined4 *)(this + 8));
      *pwVar4 = wVar2;
      pwVar1 = pwVar3 + 1;
      pwVar4 = pwVar3;
    } while (pwVar3 != (wchar_t *)
                       (((int)param_2 + (3 - (int)(param_1 + 1)) & 0xfffffffcU) + 4 + (int)param_1))
    ;
  }
  return param_2;
}
