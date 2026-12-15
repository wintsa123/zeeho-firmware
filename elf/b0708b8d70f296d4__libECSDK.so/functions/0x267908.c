// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、__throw_bad_cast、sentry::sentry、wios::clear，操作全局量 LAB_00267834、LAB_002677e6，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x267908
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::get(wchar_t*, int) */

wistream * __thiscall std::wistream::get(wistream *this,wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t wVar3;
  int *piVar4;
  int iVar5;
  wchar_t *pwVar6;
  uint uVar7;
  int *piVar8;
  sentry asStack_1c [12];

  piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x80);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,10);
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_1c,this,true);
  if (asStack_1c[0] == (sentry)0x0) {
    if (0 < param_2) {
      *param_1 = L'\0';
    }
    iVar5 = *(int *)(this + 4);
  }
  else {
    piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    pwVar6 = (wchar_t *)piVar2[2];
    if (pwVar6 < (wchar_t *)piVar2[3]) goto LAB_00267834;
LAB_002677e6:
    wVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
    iVar5 = *(int *)(this + 4);
    pwVar6 = param_1;
    if (iVar5 + 1 < param_2) {
      do {
        param_1 = pwVar6;
        if (wVar1 == L'\xffffffff') {
LAB_00267866:
          uVar7 = 2;
          pwVar6 = param_1;
LAB_00267868:
          if (0 < param_2) {
            *pwVar6 = L'\0';
          }
          if (*(int *)(this + 4) == 0) {
            uVar7 = uVar7 | 4;
          }
          else if (uVar7 == 0) {
            return this;
          }
          goto LAB_0026780a;
        }
        if (wVar1 == wVar3) {
          uVar7 = 0;
          goto LAB_00267868;
        }
        piVar8 = (int *)piVar2[2];
        piVar4 = (int *)piVar2[3];
        param_1 = pwVar6 + 1;
        *pwVar6 = wVar1;
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        if (piVar8 < piVar4) {
          iVar5 = *piVar8;
          piVar2[2] = (int)(piVar8 + 1);
        }
        else {
          iVar5 = (**(code **)(*piVar2 + 0x28))(piVar2);
        }
        if (iVar5 == -1) goto LAB_00267866;
        pwVar6 = (wchar_t *)piVar2[2];
        if ((wchar_t *)piVar2[3] <= pwVar6) goto LAB_002677e6;
LAB_00267834:
        wVar1 = *pwVar6;
        iVar5 = *(int *)(this + 4);
        pwVar6 = param_1;
        if (param_2 <= iVar5 + 1) break;
      } while( true );
    }
    if (wVar1 == L'\xffffffff') {
      if (0 < param_2) {
        *param_1 = L'\0';
        iVar5 = *(int *)(this + 4);
      }
      if (iVar5 == 0) {
        uVar7 = 6;
      }
      else {
        uVar7 = 2;
      }
      goto LAB_0026780a;
    }
    if (0 < param_2) {
      *param_1 = L'\0';
      iVar5 = *(int *)(this + 4);
    }
  }
  if (iVar5 != 0) {
    return this;
  }
  uVar7 = 4;
LAB_0026780a:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar7);
  return this;
}
