// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41cced5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::insert(unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall std::wstring::insert(wstring *this,uint param_1,wchar_t *param_2,uint param_3)

{
  wstring *pwVar1;
  size_t sVar2;
  int iVar3;
  wchar_t wVar4;
  int iVar5;
  wchar_t *__s1;
  int iVar6;
  wchar_t *pwVar7;

  pwVar7 = *(wchar_t **)this;
  wVar4 = pwVar7[-3];
  if ((uint)wVar4 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,wVar4);
  }
  if ((uint)(0xffffffeU - wVar4) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((param_2 < pwVar7) || (pwVar7 + wVar4 < param_2)) ||
     (DataMemoryBarrier(0x1b), L'\0' < pwVar7[-1])) {
    pwVar1 = (wstring *)_M_replace_safe(this,param_1,0,param_2,param_3);
    return pwVar1;
  }
  iVar5 = *(int *)this;
  _M_mutate(this,param_1,0,param_3);
  iVar3 = *(int *)this;
  iVar5 = (int)param_2 - iVar5;
  pwVar7 = (wchar_t *)(iVar3 + iVar5);
  __s1 = (wchar_t *)(iVar3 + param_1 * 4);
  if (__s1 < pwVar7 + param_3) {
    if (pwVar7 < __s1) {
      iVar6 = param_1 * 4 - iVar5;
      sVar2 = iVar6 >> 2;
      if (sVar2 == 1) {
        *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)(iVar3 + iVar5);
      }
      else if (sVar2 != 0) {
        wmemcpy(__s1,pwVar7,sVar2);
      }
      sVar2 = param_3 - sVar2;
      if (sVar2 == 1) {
        *(wchar_t *)((int)__s1 + iVar6) = __s1[param_3];
        return this;
      }
      if (sVar2 != 0) {
        wmemcpy((wchar_t *)((int)__s1 + iVar6),__s1 + param_3,sVar2);
      }
    }
    else {
      if (param_3 == 1) {
        *(wchar_t *)(iVar3 + param_1 * 4) = pwVar7[1];
        return this;
      }
      if (param_3 != 0) {
        wmemcpy(__s1,pwVar7 + param_3,param_3);
        return this;
      }
    }
  }
  else {
    if (param_3 == 1) {
      *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)(iVar3 + iVar5);
      return this;
    }
    if (param_3 != 0) {
      wmemcpy(__s1,pwVar7,param_3);
      return this;
    }
  }
  return this;
}
