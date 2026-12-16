// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41ccee98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::insert(unsigned int, std::wstring const&, unsigned int, unsigned int) */

wstring * __thiscall
std::wstring::insert(wstring *this,uint param_1,wstring *param_2,uint param_3,uint param_4)

{
  wstring *pwVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  int iVar4;
  uint uVar5;
  wchar_t wVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;

  uVar5 = *(uint *)(*(int *)param_2 + -0xc);
  if (uVar5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_3,uVar5);
  }
  pwVar3 = (wchar_t *)(*(int *)param_2 + param_3 * 4);
  if (uVar5 - param_3 <= param_4) {
    param_4 = uVar5 - param_3;
  }
  pwVar9 = *(wchar_t **)this;
  wVar6 = pwVar9[-3];
  if ((uint)wVar6 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,wVar6);
  }
  if ((uint)(0xffffffeU - wVar6) < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((pwVar3 < pwVar9) || (pwVar9 + wVar6 < pwVar3)) ||
     (DataMemoryBarrier(0x1b), L'\0' < pwVar9[-1])) {
    pwVar1 = (wstring *)_M_replace_safe(this,param_1,0,pwVar3,param_4);
    return pwVar1;
  }
  iVar7 = *(int *)this;
  _M_mutate(this,param_1,0,param_4);
  iVar4 = *(int *)this;
  iVar7 = (int)pwVar3 - iVar7;
  pwVar3 = (wchar_t *)(iVar4 + iVar7);
  pwVar9 = (wchar_t *)(iVar4 + param_1 * 4);
  if (pwVar9 < pwVar3 + param_4) {
    if (pwVar3 < pwVar9) {
      iVar8 = param_1 * 4 - iVar7;
      sVar2 = iVar8 >> 2;
      if (sVar2 == 1) {
        *(undefined4 *)(iVar4 + param_1 * 4) = *(undefined4 *)(iVar4 + iVar7);
      }
      else if (sVar2 != 0) {
        wmemcpy(pwVar9,pwVar3,sVar2);
      }
      sVar2 = param_4 - sVar2;
      if (sVar2 == 1) {
        *(wchar_t *)((int)pwVar9 + iVar8) = pwVar9[param_4];
        return this;
      }
      if (sVar2 != 0) {
        wmemcpy((wchar_t *)((int)pwVar9 + iVar8),pwVar9 + param_4,sVar2);
      }
    }
    else {
      if (param_4 == 1) {
        *(wchar_t *)(iVar4 + param_1 * 4) = pwVar3[1];
        return this;
      }
      if (param_4 != 0) {
        wmemcpy(pwVar9,pwVar3 + param_4,param_4);
        return this;
      }
    }
  }
  else {
    if (param_4 == 1) {
      *(undefined4 *)(iVar4 + param_1 * 4) = *(undefined4 *)(iVar4 + iVar7);
      return this;
    }
    if (param_4 != 0) {
      wmemcpy(pwVar9,pwVar3,param_4);
      return this;
    }
  }
  return this;
}
