// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、sentry::sentry、wios::clear，操作全局量 LAB_41ceeb3c、LAB_41ceeaa0，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41cee9e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::get(wchar_t*, int, wchar_t) */

wistream * __thiscall
std::wistream::get(wistream *this,wchar_t *param_1,int param_2,wchar_t param_3)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  wchar_t *pwVar7;
  sentry local_24 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_24,this,true);
  if (local_24[0] == (sentry)0x0) {
    if (param_2 < 1) {
      iVar3 = *(int *)(this + 4);
      goto joined_r0x41ceeb38;
    }
    *param_1 = L'\0';
    iVar3 = *(int *)(this + 4);
joined_r0x41ceeb16:
    if (iVar3 != 0) {
      return this;
    }
  }
  else {
    piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    if ((wchar_t *)piVar6[2] < (wchar_t *)piVar6[3]) {
      wVar1 = *(wchar_t *)piVar6[2];
    }
    else {
      wVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
    }
    iVar3 = *(int *)(this + 4);
    if (iVar3 + 1 < param_2) {
      if (wVar1 == L'\xffffffff') goto LAB_41ceeb3c;
      pwVar7 = param_1;
      if (param_3 != wVar1) {
        do {
          piVar5 = (int *)piVar6[2];
          piVar2 = (int *)piVar6[3];
          param_1 = pwVar7 + 1;
          *pwVar7 = wVar1;
          *(int *)(this + 4) = *(int *)(this + 4) + 1;
          if (piVar5 < piVar2) {
            iVar3 = *piVar5;
            piVar6[2] = (int)(piVar5 + 1);
            if (iVar3 != -1) goto LAB_41ceeaa0;
LAB_41ceeada:
            if (param_2 < 1) {
              iVar3 = *(int *)(this + 4);
            }
            else {
              *param_1 = L'\0';
              iVar3 = *(int *)(this + 4);
            }
            if (iVar3 != 0) goto LAB_41ceeb22;
            uVar4 = 2;
            goto LAB_41ceeaea;
          }
          iVar3 = (**(code **)(*piVar6 + 0x28))(piVar6);
          if (iVar3 == -1) goto LAB_41ceeada;
LAB_41ceeaa0:
          if ((wchar_t *)piVar6[2] < (wchar_t *)piVar6[3]) {
            wVar1 = *(wchar_t *)piVar6[2];
            iVar3 = *(int *)(this + 4);
          }
          else {
            wVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
            iVar3 = *(int *)(this + 4);
          }
          if (param_2 <= iVar3 + 1) goto LAB_41ceeb00;
          if (wVar1 == L'\xffffffff') goto LAB_41ceeada;
          pwVar7 = param_1;
        } while (param_3 != wVar1);
        if (0 < param_2) {
          *param_1 = L'\0';
          iVar3 = *(int *)(this + 4);
        }
        uVar4 = 0;
        if (iVar3 != 0) {
          return this;
        }
LAB_41ceeaea:
        uVar4 = uVar4 | 4;
        goto LAB_41ceea18;
      }
    }
    else {
LAB_41ceeb00:
      if (wVar1 == L'\xffffffff') {
LAB_41ceeb3c:
        if (0 < param_2) {
          *param_1 = L'\0';
          iVar3 = *(int *)(this + 4);
        }
        if (iVar3 == 0) {
          uVar4 = 6;
        }
        else {
LAB_41ceeb22:
          uVar4 = 2;
        }
        goto LAB_41ceea18;
      }
    }
    if (0 < param_2) {
      *param_1 = L'\0';
      iVar3 = *(int *)(this + 4);
      goto joined_r0x41ceeb16;
    }
joined_r0x41ceeb38:
    if (iVar3 != 0) {
      return this;
    }
  }
  uVar4 = 4;
LAB_41ceea18:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar4);
  return this;
}
