// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x41ccf1cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::append(wchar_t const*, unsigned int) */

wstring * __thiscall std::wstring::append(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *extraout_r1;
  wchar_t *pwVar1;
  wchar_t *extraout_r1_00;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;

  if (param_2 == 0) {
    return this;
  }
  pwVar3 = *(wchar_t **)this;
  if ((uint)(0xffffffeU - pwVar3[-3]) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  wVar4 = pwVar3[-3] + param_2;
  if ((uint)pwVar3[-2] < (uint)wVar4) {
LAB_41ccf1fe:
    if ((pwVar3 <= param_1) && (param_1 <= pwVar3 + pwVar3[-3])) {
      reserve(this,wVar4);
      iVar2 = *(int *)this;
      param_1 = (wchar_t *)((int)param_1 + (iVar2 - (int)pwVar3));
      pwVar1 = extraout_r1_00;
      goto LAB_41ccf218;
    }
    reserve(this,wVar4);
    pwVar1 = extraout_r1;
  }
  else {
    DataMemoryBarrier(0x1b);
    pwVar1 = param_1;
    if (L'\0' < pwVar3[-1]) {
      pwVar3 = *(wchar_t **)this;
      goto LAB_41ccf1fe;
    }
  }
  iVar2 = *(int *)this;
LAB_41ccf218:
  if (param_2 == 1) {
    pwVar1 = (wchar_t *)*param_1;
  }
  if (param_2 == 1) {
    *(wchar_t **)(iVar2 + *(int *)(iVar2 + -0xc) * 4) = pwVar1;
  }
  else {
    wmemcpy((wchar_t *)(iVar2 + *(int *)(iVar2 + -0xc) * 4),param_1,param_2);
    iVar2 = *(int *)this;
  }
  if (iVar2 != 0x41d6af30) {
    *(wchar_t *)(iVar2 + -0xc) = wVar4;
    *(undefined4 *)(iVar2 + -4) = 0;
    *(undefined4 *)(iVar2 + wVar4 * 4) = 0;
  }
  return this;
}
