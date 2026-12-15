// 功能：实现 getline：处理相关业务逻辑；调用 std::wistream::getline、__throw_bad_cast、sentry::sentry、wmemchr、wmemcpy，操作全局量 LAB_41caf324、LAB_41caf4ca，根据条件分支处理，包含循环遍历。
// 名称：getline
// 地址：0x41cee1ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::getline(wchar_t*, int) */

wistream * __thiscall std::wistream::getline(wistream *this,wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int *piVar3;
  wchar_t __c;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  wchar_t *pwVar9;
  size_t __n;
  wchar_t *__s;
  wchar_t *__s1;
  sentry asStack_2c [20];

  piVar3 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x80);
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  __c = (**(code **)(*piVar3 + 0x28))(piVar3,10);
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_2c,this,true);
  __s1 = param_1;
  if (asStack_2c[0] == (sentry)0x0) {
joined_r0x41caf356:
    if (param_2 < 1) {
      iVar7 = *(int *)(this + 4);
    }
    else {
LAB_41caf324:
      *__s1 = L'\0';
      iVar7 = *(int *)(this + 4);
    }
joined_r0x41caf360:
    if (iVar7 != 0) {
      return this;
    }
    uVar8 = 4;
  }
  else {
    piVar3 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    if ((wchar_t *)piVar3[2] < (wchar_t *)piVar3[3]) {
      wVar1 = *(wchar_t *)piVar3[2];
    }
    else {
      wVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
    }
    iVar4 = *(int *)(this + 4);
    iVar7 = iVar4 + 1;
    if (iVar7 < param_2) {
      if (wVar1 == L'\xffffffff') {
        if (0 < param_2) {
LAB_41caf4ca:
          *param_1 = L'\0';
          if (*(int *)(this + 4) == 0) {
            uVar8 = 6;
          }
          else {
            uVar8 = 2;
          }
          goto LAB_41caf330;
        }
        uVar8 = 2;
      }
      else {
        do {
          if (wVar1 == __c) goto LAB_41caf486;
          pwVar9 = (wchar_t *)piVar3[3];
          __s = (wchar_t *)piVar3[2];
          sVar5 = (param_2 - iVar4) - 1;
          __n = (int)pwVar9 - (int)__s >> 2;
          if ((int)sVar5 <= (int)__n) {
            __n = sVar5;
          }
          if ((int)__n < 2) {
            param_1 = __s1 + 1;
            *__s1 = wVar1;
            *(int *)(this + 4) = *(int *)(this + 4) + 1;
            if (__s < pwVar9) {
              wVar1 = *__s;
              piVar3[2] = (int)(__s + 1);
            }
            else {
              wVar1 = (**(code **)(*piVar3 + 0x28))(piVar3);
            }
            if (wVar1 == L'\xffffffff') break;
            if ((wchar_t *)piVar3[2] < (wchar_t *)piVar3[3]) {
              wVar1 = *(wchar_t *)piVar3[2];
            }
            else {
              wVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
            }
LAB_41caf416:
            iVar4 = *(int *)(this + 4);
          }
          else {
            pwVar2 = wmemchr(__s,__c,__n);
            if ((pwVar2 == (wchar_t *)0x0) || (__n = (int)pwVar2 - (int)__s >> 2, __n != 0)) {
              wmemcpy(__s1,__s,__n);
              __s = (wchar_t *)piVar3[2];
              pwVar9 = (wchar_t *)piVar3[3];
              iVar4 = *(int *)(this + 4);
            }
            iVar4 = iVar4 + __n;
            param_1 = __s1 + __n;
            piVar3[2] = (int)(__s + __n);
            *(int *)(this + 4) = iVar4;
            if (pwVar9 <= __s + __n) {
              wVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
              goto LAB_41caf416;
            }
            wVar1 = __s[__n];
          }
          iVar7 = iVar4 + 1;
          if (param_2 <= iVar7) goto LAB_41caf420;
          __s1 = param_1;
        } while (wVar1 != L'\xffffffff');
        if (param_2 < 1) {
          iVar4 = *(int *)(this + 4);
        }
        else {
          *param_1 = L'\0';
          iVar4 = *(int *)(this + 4);
        }
        uVar8 = 2;
      }
    }
    else {
LAB_41caf420:
      if (wVar1 == L'\xffffffff') {
        if (0 < param_2) goto LAB_41caf4ca;
        uVar8 = 2;
      }
      else {
        __s1 = param_1;
        if (wVar1 == __c) {
LAB_41caf486:
          uVar6 = piVar3[2];
          uVar8 = piVar3[3];
          *(int *)(this + 4) = iVar7;
          if (uVar8 <= uVar6) {
            (**(code **)(*piVar3 + 0x28))(piVar3);
            goto joined_r0x41caf356;
          }
          piVar3[2] = uVar6 + 4;
          if (0 < param_2) goto LAB_41caf324;
          goto joined_r0x41caf360;
        }
        if (0 < param_2) {
          uVar8 = 4;
          *param_1 = L'\0';
          goto LAB_41caf330;
        }
        uVar8 = 4;
      }
    }
    if (iVar4 == 0) {
      uVar8 = uVar8 | 4;
    }
  }
LAB_41caf330:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar8);
  return this;
}
