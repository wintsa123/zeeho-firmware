// 功能：实现 getline：处理相关业务逻辑；调用 std::wistream::getline、sentry::sentry、wios::clear、wmemchr、wmemcpy，操作全局量 LAB_00299b54、LAB_00299a40，根据条件分支处理，包含循环遍历。
// 名称：getline
// 地址：0x299a14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::getline(wchar_t*, int, wchar_t) */

wistream * __thiscall
std::wistream::getline(wistream *this,wchar_t *param_1,int param_2,wchar_t param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  size_t __n;
  wchar_t *__s;
  int iVar7;
  int *piVar8;
  sentry local_2c [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_2c,this,true);
  if (local_2c[0] == (sentry)0x0) {
joined_r0x00299b4e:
    if (param_2 < 1) {
      iVar4 = *(int *)(this + 4);
LAB_00299b54:
      if (iVar4 != 0) {
        return this;
      }
    }
    else {
LAB_00299a40:
      *param_1 = L'\0';
      if (*(int *)(this + 4) != 0) {
        return this;
      }
    }
    uVar5 = 4;
LAB_00299a4c:
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar5);
    return this;
  }
  piVar8 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if ((wchar_t *)piVar8[2] < (wchar_t *)piVar8[3]) {
    wVar1 = *(wchar_t *)piVar8[2];
  }
  else {
    wVar1 = (**(code **)(*piVar8 + 0x24))(piVar8);
  }
LAB_00299a7c:
  iVar7 = *(int *)(this + 4);
joined_r0x00299a84:
  do {
    iVar4 = iVar7 + 1;
    if (param_2 <= iVar4) {
      if (wVar1 == L'\xffffffff') {
        if (0 < param_2) {
          *param_1 = L'\0';
          if (*(int *)(this + 4) == 0) {
            uVar5 = 6;
          }
          else {
            uVar5 = 2;
          }
          goto LAB_00299a4c;
        }
        uVar5 = 2;
      }
      else {
        if (wVar1 == param_3) {
          __s = (wchar_t *)piVar8[2];
          pwVar6 = (wchar_t *)piVar8[3];
          goto LAB_00299b96;
        }
        if (0 < param_2) {
          uVar5 = 4;
          *param_1 = L'\0';
          goto LAB_00299a4c;
        }
        uVar5 = 4;
      }
LAB_00299b86:
      if (iVar7 == 0) {
        uVar5 = uVar5 | 4;
      }
      goto LAB_00299a4c;
    }
    if (wVar1 == L'\xffffffff') {
LAB_00299b6c:
      if (param_2 < 1) {
        iVar7 = *(int *)(this + 4);
        uVar5 = 2;
      }
      else {
        *param_1 = L'\0';
        iVar7 = *(int *)(this + 4);
        uVar5 = 2;
      }
      goto LAB_00299b86;
    }
    __s = (wchar_t *)piVar8[2];
    pwVar6 = (wchar_t *)piVar8[3];
    if (wVar1 == param_3) {
LAB_00299b96:
      *(int *)(this + 4) = iVar4;
      if (pwVar6 <= __s) {
        (**(code **)(*piVar8 + 0x28))(piVar8);
        goto joined_r0x00299b4e;
      }
      piVar8[2] = (int)(__s + 1);
      if (param_2 < 1) goto LAB_00299b54;
      goto LAB_00299a40;
    }
    __n = (int)pwVar6 - (int)__s >> 2;
    sVar3 = (param_2 - iVar7) - 1;
    if ((int)sVar3 <= (int)__n) {
      __n = sVar3;
    }
    if ((int)__n < 2) {
      *param_1 = wVar1;
      param_1 = param_1 + 1;
      *(int *)(this + 4) = *(int *)(this + 4) + 1;
      if (__s < pwVar6) {
        wVar1 = *__s;
        piVar8[2] = (int)(__s + 1);
      }
      else {
        wVar1 = (**(code **)(*piVar8 + 0x28))(piVar8);
      }
      if (wVar1 == L'\xffffffff') goto LAB_00299b6c;
      if ((wchar_t *)piVar8[3] <= (wchar_t *)piVar8[2]) {
        wVar1 = (**(code **)(*piVar8 + 0x24))(piVar8);
        goto LAB_00299a7c;
      }
      wVar1 = *(wchar_t *)piVar8[2];
      iVar7 = *(int *)(this + 4);
      goto joined_r0x00299a84;
    }
    pwVar2 = wmemchr(__s,param_3,__n);
    if ((pwVar2 == (wchar_t *)0x0) || (__n = (int)pwVar2 - (int)__s >> 2, __n != 0)) {
      wmemcpy(param_1,__s,__n);
      iVar7 = *(int *)(this + 4);
      __s = (wchar_t *)piVar8[2];
      pwVar6 = (wchar_t *)piVar8[3];
    }
    iVar7 = iVar7 + __n;
    param_1 = param_1 + __n;
    piVar8[2] = (int)(__s + __n);
    *(int *)(this + 4) = iVar7;
    if (pwVar6 <= __s + __n) break;
    wVar1 = __s[__n];
  } while( true );
  wVar1 = (**(code **)(*piVar8 + 0x24))(piVar8);
  goto LAB_00299a7c;
}
