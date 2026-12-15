// 功能：构造 sentry 对象。
// 名称：sentry
// 地址：0x2671f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::sentry::sentry(std::wistream&, bool) */

sentry * __thiscall std::wistream::sentry::sentry(sentry *this,wistream *param_1,bool param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  wios *pwVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  iVar3 = *(int *)param_1;
  uVar1 = 0;
  *this = (sentry)0x0;
  pwVar4 = (wios *)(param_1 + *(int *)(iVar3 + -0xc));
  uVar2 = *(uint *)(pwVar4 + 0x14);
  if (uVar2 == 0) {
    if (*(wostream **)(pwVar4 + 0x70) == (wostream *)0x0) {
      if ((param_2) || (-1 < *(int *)(pwVar4 + 0xc) << 0x13)) {
LAB_002672c2:
        *this = (sentry)0x1;
        return this;
      }
    }
    else {
      wostream::flush(*(wostream **)(pwVar4 + 0x70));
      pwVar4 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
      if ((param_2) || (-1 < *(int *)(pwVar4 + 0xc) << 0x13)) {
LAB_002672a4:
        uVar2 = *(uint *)(pwVar4 + 0x14);
        if (uVar2 == 0) goto LAB_002672c2;
        uVar1 = 0;
        goto LAB_002672aa;
      }
    }
    piVar6 = *(int **)(pwVar4 + 0x7c);
    if ((int *)piVar6[2] < (int *)piVar6[3]) {
      iVar3 = *(int *)piVar6[2];
    }
    else {
      iVar3 = (**(code **)(*piVar6 + 0x24))(piVar6);
      pwVar4 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    }
    piVar7 = *(int **)(pwVar4 + 0x80);
    if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if (iVar3 != -1) {
      do {
        iVar3 = (**(code **)(*piVar7 + 8))(piVar7,0x2000);
        if (iVar3 == 0) {
          pwVar4 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
          goto LAB_002672a4;
        }
        piVar5 = (int *)piVar6[2];
        if (piVar5 < (int *)piVar6[3]) {
          iVar3 = *piVar5;
          piVar6[2] = (int)(piVar5 + 1);
        }
        else {
          iVar3 = (**(code **)(*piVar6 + 0x28))(piVar6);
        }
        if (iVar3 == -1) break;
        if ((int *)piVar6[2] < (int *)piVar6[3]) {
          iVar3 = *(int *)piVar6[2];
        }
        else {
          iVar3 = (**(code **)(*piVar6 + 0x24))(piVar6);
        }
      } while (iVar3 != -1);
      pwVar4 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    }
    uVar2 = *(uint *)(pwVar4 + 0x14);
    uVar1 = 2;
  }
LAB_002672aa:
  wios::clear(pwVar4,uVar1 | uVar2 | 4);
  return this;
}
