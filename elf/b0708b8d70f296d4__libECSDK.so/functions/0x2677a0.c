// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、sentry::sentry、wios::clear，操作全局量 LAB_00267834、LAB_002677e6，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x2677a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::get(wchar_t*, int, wchar_t) */

wistream * __thiscall
std::wistream::get(wistream *this,wchar_t *param_1,int param_2,wchar_t param_3)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  sentry local_1c [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_1c,this,true);
  if (local_1c[0] == (sentry)0x0) {
    if (0 < param_2) {
      *param_1 = L'\0';
    }
    iVar3 = *(int *)(this + 4);
  }
  else {
    piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    pwVar4 = (wchar_t *)piVar7[2];
    if (pwVar4 < (wchar_t *)piVar7[3]) goto LAB_00267834;
LAB_002677e6:
    wVar1 = (**(code **)(*piVar7 + 0x24))(piVar7);
    iVar3 = *(int *)(this + 4);
    pwVar4 = param_1;
    if (iVar3 + 1 < param_2) {
      do {
        param_1 = pwVar4;
        if (wVar1 == L'\xffffffff') {
LAB_00267866:
          uVar5 = 2;
          pwVar4 = param_1;
LAB_00267868:
          if (0 < param_2) {
            *pwVar4 = L'\0';
          }
          if (*(int *)(this + 4) == 0) {
            uVar5 = uVar5 | 4;
          }
          else if (uVar5 == 0) {
            return this;
          }
          goto LAB_0026780a;
        }
        if (wVar1 == param_3) {
          uVar5 = 0;
          goto LAB_00267868;
        }
        piVar6 = (int *)piVar7[2];
        piVar2 = (int *)piVar7[3];
        param_1 = pwVar4 + 1;
        *pwVar4 = wVar1;
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        if (piVar6 < piVar2) {
          iVar3 = *piVar6;
          piVar7[2] = (int)(piVar6 + 1);
        }
        else {
          iVar3 = (**(code **)(*piVar7 + 0x28))(piVar7);
        }
        if (iVar3 == -1) goto LAB_00267866;
        pwVar4 = (wchar_t *)piVar7[2];
        if ((wchar_t *)piVar7[3] <= pwVar4) goto LAB_002677e6;
LAB_00267834:
        wVar1 = *pwVar4;
        iVar3 = *(int *)(this + 4);
        pwVar4 = param_1;
        if (param_2 <= iVar3 + 1) break;
      } while( true );
    }
    if (wVar1 == L'\xffffffff') {
      if (0 < param_2) {
        *param_1 = L'\0';
        iVar3 = *(int *)(this + 4);
      }
      if (iVar3 == 0) {
        uVar5 = 6;
      }
      else {
        uVar5 = 2;
      }
      goto LAB_0026780a;
    }
    if (0 < param_2) {
      *param_1 = L'\0';
      iVar3 = *(int *)(this + 4);
    }
  }
  if (iVar3 != 0) {
    return this;
  }
  uVar5 = 4;
LAB_0026780a:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar5);
  return this;
}
