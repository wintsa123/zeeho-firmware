// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wistream::sentry::sentry、locale::locale、use_facet<std::ctype<wchar_t>>、locale::~locale，操作全局量 LAB_41cef774，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x41cef66c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, wchar_t*) */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  ctype *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  wchar_t wVar10;
  sentry local_28 [4];
  locale alStack_24 [4];

  wistream::sentry::sentry(local_28,param_1,false);
  if (local_28[0] == (sentry)0x0) {
    iVar7 = *(int *)param_1;
    uVar3 = 4;
  }
  else {
    iVar7 = *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
    if (iVar7 < 1) {
      iVar7 = 0x7fffffff;
    }
    locale::locale(alStack_24,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    pcVar1 = use_facet<std::ctype<wchar_t>>(alStack_24);
    locale::~locale(alStack_24);
    piVar6 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if ((wchar_t *)piVar6[2] < (wchar_t *)piVar6[3]) {
      wVar10 = *(wchar_t *)piVar6[2];
    }
    else {
      wVar10 = (**(code **)(*piVar6 + 0x24))(piVar6);
    }
    if (iVar7 == 1) {
      if (wVar10 != L'\xffffffff') {
        iVar7 = *(int *)param_1;
        *param_2 = L'\0';
        uVar3 = 4;
        *(undefined4 *)(param_1 + *(int *)(iVar7 + -0xc) + 8) = 0;
        goto LAB_41cef774;
      }
    }
    else if (wVar10 != L'\xffffffff') {
      iVar8 = 0;
      do {
        iVar2 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,wVar10);
        if (iVar2 != 0) {
          iVar7 = *(int *)param_1;
          *param_2 = L'\0';
          *(undefined4 *)(param_1 + *(int *)(iVar7 + -0xc) + 8) = 0;
          if (iVar8 != 0) {
            return param_1;
          }
          uVar3 = 4;
          goto LAB_41cef774;
        }
        piVar5 = (int *)piVar6[2];
        iVar8 = iVar8 + 1;
        piVar4 = (int *)piVar6[3];
        pwVar9 = param_2 + 1;
        *param_2 = wVar10;
        if (piVar5 < piVar4) {
          iVar2 = *piVar5;
          piVar6[2] = (int)(piVar5 + 1);
        }
        else {
          iVar2 = (**(code **)(*piVar6 + 0x28))(piVar6);
        }
        if (iVar2 == -1) break;
        if ((wchar_t *)piVar6[2] < (wchar_t *)piVar6[3]) {
          wVar10 = *(wchar_t *)piVar6[2];
        }
        else {
          wVar10 = (**(code **)(*piVar6 + 0x24))(piVar6);
        }
        if (iVar8 == iVar7 + -1) {
          if (wVar10 != L'\xffffffff') {
            iVar7 = *(int *)param_1;
            *pwVar9 = L'\0';
            *(undefined4 *)(param_1 + *(int *)(iVar7 + -0xc) + 8) = 0;
            return param_1;
          }
          break;
        }
        param_2 = pwVar9;
      } while (wVar10 != L'\xffffffff');
      iVar7 = *(int *)param_1;
      *pwVar9 = L'\0';
      uVar3 = 2;
      *(undefined4 *)(param_1 + *(int *)(iVar7 + -0xc) + 8) = 0;
      goto LAB_41cef774;
    }
    iVar7 = *(int *)param_1;
    *param_2 = L'\0';
    uVar3 = 6;
    *(undefined4 *)(param_1 + *(int *)(iVar7 + -0xc) + 8) = 0;
  }
LAB_41cef774:
  wios::clear((wios *)(param_1 + *(int *)(iVar7 + -0xc)),
              uVar3 | *(uint *)((wios *)(param_1 + *(int *)(iVar7 + -0xc)) + 0x14));
  return param_1;
}
