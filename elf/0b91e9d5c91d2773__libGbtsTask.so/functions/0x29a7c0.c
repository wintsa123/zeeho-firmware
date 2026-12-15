// 功能：实现 CsrSchedBgintReg：处理相关业务逻辑；调用 CsrGetThreadIndex、CsrPanic、CsrMutexLock、CsrMutexUnlock、__stack_chk_fail，使用字符串 "CsrSchedBgintReg not called from scheduler th…"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：CsrSchedBgintReg
// 地址：0x29a7c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedBgintReg(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar3 = __stack_chk_guard;
  uVar4 = CsrGetThreadIndex();
  iVar1 = DAT_00485c24;
  if (0xe < uVar4) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"CsrSchedBgintReg not called from scheduler thread");
  }
  if (param_1 == 0) {
    uVar8 = 0xffff;
  }
  else {
    CsrMutexLock(DAT_00485c24 + 0x2304);
    iVar2 = DAT_00485c24;
    uVar7 = 0;
    piVar5 = (int *)(DAT_00485c24 + 0x21d0);
    do {
      uVar8 = uVar7 & 0xffff;
      if (*piVar5 == 0) {
        iVar6 = uVar7 * 0x14 + DAT_00485c24;
        *(undefined2 *)(iVar6 + 0x21c4) = *(undefined2 *)(iVar1 + uVar4 * 0x240 + 2);
        *(int *)(iVar6 + 0x21d0) = param_1;
        *(undefined4 *)(iVar6 + 0x21d4) = param_2;
        *(uint *)(iVar6 + 0x21c8) = iVar1 + uVar4 * 0x240 + 0x38;
        *(int *)(iVar6 + 0x21cc) = 1 << (uVar7 & 0xff);
        goto LAB_0029a810;
      }
      uVar7 = uVar7 + 1;
      piVar5 = piVar5 + 5;
    } while (uVar7 != 0x10);
    uVar8 = 0xffff;
LAB_0029a810:
    CsrMutexUnlock(iVar2 + 0x2304);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
