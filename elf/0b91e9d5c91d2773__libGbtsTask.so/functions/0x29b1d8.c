// 功能：实现 CsrSchedTimerCancelEx：处理相关业务逻辑；调用 CsrGetThreadIndex、CsrPanic、__stack_chk_fail，使用字符串 "CsrSchedTimerCancel not called from scheduler…"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：CsrSchedTimerCancelEx
// 地址：0x29b1d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedTimerCancelEx(int param_1,undefined2 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    uVar3 = CsrGetThreadIndex();
    iVar5 = DAT_00485c24;
    if (0xe < uVar3) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,0,"CsrSchedTimerCancel not called from scheduler thread");
    }
    piVar6 = *(int **)(DAT_00485c24 + (param_1 + uVar3 * 0x90) * 4 + 0x8c);
    if ((char)piVar6[8] != '\0') {
      iVar7 = *piVar6;
      piVar8 = (int *)piVar6[1];
      *(undefined1 *)(piVar6 + 8) = 0;
      if (piVar8 != (int *)0x0 && iVar7 != 0) {
        *piVar8 = iVar7;
        iVar4 = uVar3 << 6;
        *(int **)(iVar7 + 4) = piVar8;
        iVar7 = uVar3 << 9;
      }
      else if (iVar7 == 0 && piVar8 != (int *)0x0) {
        iVar4 = uVar3 * 0x40;
        iVar7 = uVar3 * 0x200;
        *(int **)(uVar3 * 0x240 + iVar5 + 0x220) = piVar8;
        *piVar8 = 0;
      }
      else if (piVar8 == (int *)0x0 && iVar7 != 0) {
        *(undefined4 *)(iVar7 + 4) = 0;
        iVar4 = uVar3 << 6;
        iVar7 = uVar3 << 9;
      }
      else {
        iVar4 = uVar3 * 0x40;
        iVar7 = uVar3 * 0x200;
        *(undefined4 *)(uVar3 * 0x240 + iVar5 + 0x220) = 0;
      }
      if (param_2 != (undefined2 *)0x0) {
        *param_2 = *(undefined2 *)((int)piVar6 + 0x1e);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = piVar6[3];
      }
      uVar2 = 1;
      iVar5 = iVar4 + iVar7 + iVar5;
      piVar6[1] = *(int *)(iVar5 + 0x224);
      *(int **)(iVar5 + 0x224) = piVar6;
      goto LAB_0029b1f0;
    }
  }
  uVar2 = 0;
LAB_0029b1f0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
