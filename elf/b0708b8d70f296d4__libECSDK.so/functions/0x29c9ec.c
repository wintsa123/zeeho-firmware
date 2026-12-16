// 功能：实现 assign：设置、写入或发送数据；调用 std::wstring::assign、__throw_length_error、_M_replace_safe、DataMemoryBarrier、wmemmove，使用字符串 "basic_string::assign"，并访问全局量 LAB_0029ca1c，根据条件分支处理。
// 名称：assign
// 地址：0x29c9ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::assign(wchar_t const*, unsigned int) */

wstring * __thiscall std::wstring::assign(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  wstring *pwVar2;
  uint uVar3;
  wchar_t wVar4;

  pwVar1 = *(wchar_t **)this;
  wVar4 = pwVar1[-3];
  if (0xffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::assign");
  }
  if ((param_1 < pwVar1) || (pwVar1 + wVar4 < param_1)) {
LAB_0029ca1c:
    pwVar2 = (wstring *)_M_replace_safe(this,0,wVar4,param_1,param_2);
    return pwVar2;
  }
  DataMemoryBarrier(0x1b);
  if (L'\0' < pwVar1[-1]) {
    wVar4 = *(wchar_t *)(*(int *)this + -0xc);
    goto LAB_0029ca1c;
  }
  pwVar1 = *(wchar_t **)this;
  uVar3 = (int)param_1 - (int)pwVar1 >> 2;
  if (uVar3 < param_2) {
    if (uVar3 == 0) goto LAB_0029ca5a;
    if (param_2 != 1) {
      if (param_2 != 0) {
        wmemmove(pwVar1,param_1,param_2);
        pwVar1 = *(wchar_t **)this;
      }
      goto LAB_0029ca5a;
    }
  }
  else if (param_2 != 1) {
    if (param_2 != 0) {
      wmemcpy(pwVar1,param_1,param_2);
      pwVar1 = *(wchar_t **)this;
    }
    goto LAB_0029ca5a;
  }
  *pwVar1 = *param_1;
LAB_0029ca5a:
  if (pwVar1 == (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc)) {
    return this;
  }
  pwVar1[-3] = param_2;
  pwVar1[-1] = L'\0';
  pwVar1[param_2] = L'\0';
  return this;
}
