// 功能：实现 getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>：处理相关业务逻辑；调用 std::char_traits<wchar_t>, std::allocator<wchar_t> >、std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>、wistream::sentry::sentry、__cxx11::wstring::_M_muta…
// 名称：getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// 地址：0x238f1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::__cxx11::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  wios *pwVar1;
  size_t __n;
  wchar_t *pwVar2;
  uint uVar3;
  int iVar4;
  wstring *pwVar5;
  wchar_t *__s;
  wchar_t wVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  sentry local_2c [8];

  wistream::sentry::sentry(local_2c,param_1,true);
  if (local_2c[0] != (sentry)0x0) {
    iVar4 = *(int *)param_1;
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined4 **)param_2 = 0;
    pwVar1 = (wios *)(param_1 + *(int *)(iVar4 + -0xc));
    piVar7 = *(int **)(pwVar1 + 0x7c);
    __s = (wchar_t *)piVar7[2];
    pwVar2 = (wchar_t *)piVar7[3];
    if (__s < pwVar2) {
      wVar6 = *__s;
      if (wVar6 == L'\xffffffff') {
        uVar3 = 6;
        goto LAB_00238f44;
      }
    }
    else {
      wVar6 = (**(code **)(*piVar7 + 0x24))(piVar7);
      if (wVar6 == L'\xffffffff') {
        uVar3 = 6;
        pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
        goto LAB_00238f44;
      }
      __s = (wchar_t *)piVar7[2];
      pwVar2 = (wchar_t *)piVar7[3];
    }
    if (param_3 == wVar6) {
      if (pwVar2 <= __s) {
        (**(code **)(*piVar7 + 0x28))(piVar7);
        return param_1;
      }
LAB_002390e2:
      piVar7[2] = (int)(__s + 1);
      return param_1;
    }
    uVar3 = 0;
    do {
      __n = (int)pwVar2 - (int)__s >> 2;
      uVar8 = *(uint *)(param_2 + 4);
      if ((int)(0x1fffffff - uVar3) <= (int)__n) {
        __n = 0x1fffffff - uVar3;
      }
      if ((int)__n < 2) {
        pwVar5 = *(wstring **)param_2;
        if (pwVar5 == param_2 + 8) {
          uVar9 = 3;
        }
        else {
          uVar9 = *(uint *)(param_2 + 8);
        }
        if (uVar9 < uVar8 + 1) {
          __cxx11::wstring::_M_mutate(param_2,uVar8,0,(wchar_t *)0x0,1);
          pwVar5 = *(wstring **)param_2;
          __s = (wchar_t *)piVar7[2];
          pwVar2 = (wchar_t *)piVar7[3];
        }
        *(wchar_t *)(pwVar5 + uVar8 * 4) = wVar6;
        uVar3 = uVar3 + 1;
        *(uint *)(param_2 + 4) = uVar8 + 1;
        *(undefined4 *)(pwVar5 + uVar8 * 4 + 4) = 0;
        if (__s < pwVar2) {
          wVar6 = *__s;
          piVar7[2] = (int)(__s + 1);
        }
        else {
          wVar6 = (**(code **)(*piVar7 + 0x28))(piVar7);
        }
        if (wVar6 != L'\xffffffff') {
          if ((wchar_t *)piVar7[3] <= (wchar_t *)piVar7[2]) goto LAB_00239078;
          wVar6 = *(wchar_t *)piVar7[2];
          goto joined_r0x00239056;
        }
LAB_002390ca:
        uVar3 = 2;
        pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
        goto LAB_00238f44;
      }
      pwVar2 = wmemchr(__s,param_3,__n);
      if (pwVar2 != (wchar_t *)0x0) {
        __n = (int)pwVar2 - (int)__s >> 2;
      }
      if (0x1fffffff - uVar8 < __n) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::wstring::_M_append(param_2,__s,__n);
      iVar4 = piVar7[2];
      uVar3 = uVar3 + __n;
      uVar8 = iVar4 + __n * 4;
      piVar7[2] = uVar8;
      if (uVar8 < (uint)piVar7[3]) {
        wVar6 = *(wchar_t *)(iVar4 + __n * 4);
      }
      else {
LAB_00239078:
        wVar6 = (**(code **)(*piVar7 + 0x24))(piVar7);
      }
joined_r0x00239056:
      if (0x1ffffffe < uVar3) {
        if (wVar6 == L'\xffffffff') goto LAB_002390ca;
        if (wVar6 != param_3) goto LAB_00238f38;
        if ((uint)piVar7[3] <= (uint)piVar7[2]) goto LAB_002390a6;
        piVar7[2] = piVar7[2] + 4;
        goto joined_r0x00239072;
      }
      if (wVar6 == L'\xffffffff') {
        if (uVar3 == 0) {
          uVar3 = 6;
        }
        else {
          uVar3 = 2;
        }
        pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
        goto LAB_00238f44;
      }
      __s = (wchar_t *)piVar7[2];
      pwVar2 = (wchar_t *)piVar7[3];
    } while (wVar6 != param_3);
    if (__s < pwVar2) goto LAB_002390e2;
LAB_002390a6:
    (**(code **)(*piVar7 + 0x28))(piVar7);
joined_r0x00239072:
    if (uVar3 != 0xffffffff) {
      return param_1;
    }
  }
LAB_00238f38:
  uVar3 = 4;
  pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
LAB_00238f44:
  wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | uVar3);
  return param_1;
}
