// 功能：实现 getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>：处理相关业务逻辑；调用 std::char_traits<wchar_t>, std::allocator<wchar_t> >、std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>、__throw_bad_cast、wistream::sentry::sentry、wmemchr，…
// 名称：getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// 地址：0x41d1a370
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::__cxx11::wstring&) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2)

{
  size_t __n;
  int *piVar1;
  wchar_t __c;
  wchar_t *pwVar2;
  int iVar3;
  wstring *pwVar4;
  uint uVar5;
  wchar_t *__s;
  uint uVar6;
  wchar_t wVar7;
  uint uVar8;
  sentry asStack_2c [16];

  piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  __c = (**(code **)(*piVar1 + 0x28))(piVar1,10);
  wistream::sentry::sentry(asStack_2c,param_1,true);
  if (asStack_2c[0] != (sentry)0x0) {
    iVar3 = *(int *)param_1;
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined4 **)param_2 = 0;
    piVar1 = *(int **)(param_1 + *(int *)(iVar3 + -0xc) + 0x7c);
    if ((wchar_t *)piVar1[2] < (wchar_t *)piVar1[3]) {
      wVar7 = *(wchar_t *)piVar1[2];
    }
    else {
      wVar7 = (**(code **)(*piVar1 + 0x24))(piVar1);
    }
    uVar6 = 0;
    do {
      while( true ) {
        if (wVar7 == L'\xffffffff') {
          uVar5 = 6;
          if (uVar6 != 0) goto LAB_41cafd6e;
          goto LAB_41cafc1e;
        }
        if (__c == wVar7) goto LAB_41cafd22;
        pwVar2 = (wchar_t *)piVar1[3];
        __s = (wchar_t *)piVar1[2];
        __n = (int)pwVar2 - (int)__s >> 2;
        if ((int)(0xfffffff - uVar6) <= (int)__n) {
          __n = 0xfffffff - uVar6;
        }
        if ((int)__n < 2) break;
        pwVar2 = wmemchr(__s,__c,__n);
        if (pwVar2 != (wchar_t *)0x0) {
          __n = (int)pwVar2 - (int)__s >> 2;
        }
        if (0xfffffffU - *(int *)(param_2 + 4) < __n) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::wstring::_M_append(param_2,__s,__n);
        iVar3 = piVar1[2];
        uVar6 = uVar6 + __n;
        uVar5 = iVar3 + __n * 4;
        piVar1[2] = uVar5;
        if (uVar5 < (uint)piVar1[3]) {
          wVar7 = *(wchar_t *)(iVar3 + __n * 4);
        }
        else {
LAB_41cafd38:
          wVar7 = (**(code **)(*piVar1 + 0x24))(piVar1);
        }
        if (0xffffffe < uVar6) goto LAB_41cafd18;
      }
      pwVar4 = *(wstring **)param_2;
      uVar5 = *(uint *)(param_2 + 4);
      if (pwVar4 == param_2 + 8) {
        uVar8 = 3;
      }
      else {
        uVar8 = *(uint *)(param_2 + 8);
      }
      if (uVar8 < uVar5 + 1) {
        __cxx11::wstring::_M_mutate(param_2,uVar5,0,(wchar_t *)0x0,1);
        pwVar4 = *(wstring **)param_2;
        __s = (wchar_t *)piVar1[2];
        pwVar2 = (wchar_t *)piVar1[3];
      }
      *(wchar_t *)(pwVar4 + uVar5 * 4) = wVar7;
      uVar6 = uVar6 + 1;
      *(uint *)(param_2 + 4) = uVar5 + 1;
      *(undefined4 *)(pwVar4 + uVar5 * 4 + 4) = 0;
      if (__s < pwVar2) {
        wVar7 = *__s;
        piVar1[2] = (int)(__s + 1);
      }
      else {
        wVar7 = (**(code **)(*piVar1 + 0x28))(piVar1);
      }
      if (wVar7 == L'\xffffffff') goto LAB_41cafd6e;
      if ((wchar_t *)piVar1[3] <= (wchar_t *)piVar1[2]) goto LAB_41cafd38;
      wVar7 = *(wchar_t *)piVar1[2];
    } while (uVar6 < 0xfffffff);
LAB_41cafd18:
    if (wVar7 == L'\xffffffff') {
LAB_41cafd6e:
      uVar5 = 2;
      goto LAB_41cafc1e;
    }
    if (wVar7 == __c) {
LAB_41cafd22:
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[2] = piVar1[2] + 4;
      }
      else {
        (**(code **)(*piVar1 + 0x28))(piVar1);
      }
      if (uVar6 != 0xffffffff) {
        return param_1;
      }
    }
  }
  uVar5 = 4;
LAB_41cafc1e:
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar5);
  return param_1;
}
