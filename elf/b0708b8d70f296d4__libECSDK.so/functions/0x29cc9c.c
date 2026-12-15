// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x29cc9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::insert(unsigned int, std::wstring const&, unsigned int, unsigned int) */

wstring * __thiscall
std::wstring::insert(wstring *this,uint param_1,wstring *param_2,uint param_3,uint param_4)

{
  wstring *pwVar1;
  wchar_t wVar2;
  int iVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  uint __n;
  uint uVar6;
  int iVar7;
  wchar_t *pwVar8;
  int iVar9;

  uVar6 = *(uint *)(*(int *)param_2 + -0xc);
  if (uVar6 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_3,uVar6);
  }
  pwVar5 = (wchar_t *)(*(int *)param_2 + param_3 * 4);
  __n = uVar6 - param_3;
  if (param_4 <= uVar6 - param_3) {
    __n = param_4;
  }
  pwVar8 = *(wchar_t **)this;
  wVar2 = pwVar8[-3];
  if ((uint)wVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,wVar2);
  }
  if ((uint)(0xffffffeU - wVar2) < __n) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((pwVar5 < pwVar8) || (pwVar8 + wVar2 < pwVar5)) ||
     (DataMemoryBarrier(0x1b), L'\0' < pwVar8[-1])) {
    pwVar1 = (wstring *)_M_replace_safe(this,param_1,0,pwVar5,__n);
    return pwVar1;
  }
  iVar7 = (int)pwVar5 - *(int *)this;
  _M_mutate(this,param_1,0,__n);
  iVar3 = *(int *)this;
  pwVar5 = (wchar_t *)(iVar3 + iVar7);
  pwVar8 = (wchar_t *)(iVar3 + param_1 * 4);
  if (pwVar8 < pwVar5 + __n) {
    if (pwVar5 < pwVar8) {
      iVar9 = param_1 * 4 - iVar7;
      sVar4 = iVar9 >> 2;
      if (sVar4 == 1) {
        *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)(iVar3 + iVar7);
      }
      else if (sVar4 != 0) {
        wmemcpy(pwVar8,pwVar5,sVar4);
      }
      sVar4 = __n - sVar4;
      if (sVar4 == 1) {
        *(wchar_t *)((int)pwVar8 + iVar9) = pwVar8[__n];
        return this;
      }
      if (sVar4 != 0) {
        wmemcpy((wchar_t *)((int)pwVar8 + iVar9),pwVar8 + __n,sVar4);
        return this;
      }
    }
    else {
      if (__n == 1) {
        *(wchar_t *)(iVar3 + param_1 * 4) = pwVar5[1];
        return this;
      }
      if (__n != 0) {
        wmemcpy(pwVar8,pwVar5 + __n,__n);
        return this;
      }
    }
  }
  else {
    if (__n == 1) {
      *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)(iVar3 + iVar7);
      return this;
    }
    if (__n != 0) {
      wmemcpy(pwVar8,pwVar5,__n);
      return this;
    }
  }
  return this;
}
