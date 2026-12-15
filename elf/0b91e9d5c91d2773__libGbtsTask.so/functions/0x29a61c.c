// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrGetThreadIndex、CsrPanic、CsrPmemAlloc、CsrMutexLock、CsrMutexUnlock，使用字符串 "Invalid destination queue or no external send…"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：FUN_0029a61c
// 地址：0x29a61c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029a61c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrGetThreadIndex();
  iVar8 = DAT_00485c24;
  if (uVar2 < 0xf) {
    iVar9 = DAT_00485c24 + uVar2 * 0x240;
    sVar5 = *(short *)(iVar9 + 2);
  }
  else {
    sVar5 = -1;
    iVar9 = 0;
  }
  uVar6 = (param_1 & 0x7fff) >> 0xb;
  if (uVar6 == 0xf) {
    if (DAT_00485c28 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,6,"Invalid destination queue or no external send function registered");
    }
    if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0029a720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00485c28)(param_1,param_2,param_3);
      return;
    }
  }
  else {
    iVar3 = uVar6 * 0x240 + DAT_00485c24;
    if ((*(char *)(iVar3 + 0x238) == '\0') ||
       (param_1 = param_1 & 0x7ff, *(ushort *)(iVar3 + 0x236) <= param_1)) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,6,"Invalid receiver task");
    }
    if ((sVar5 == -1) || (puVar7 = *(undefined4 **)(iVar9 + 0xc), puVar7 == (undefined4 *)0x0)) {
      puVar7 = (undefined4 *)CsrPmemAlloc(0x10);
    }
    else {
      uVar4 = *puVar7;
      *(char *)(iVar9 + 8) = *(char *)(iVar9 + 8) + -1;
      *(undefined4 *)(iVar9 + 0xc) = uVar4;
    }
    *(short *)(puVar7 + 3) = (short)param_2;
    *(short *)(puVar7 + 2) = sVar5;
    *puVar7 = 0;
    puVar7[1] = param_3;
    if (uVar2 == uVar6) {
      iVar9 = param_1 * 0x1c + *(int *)(uVar6 * 0x240 + iVar8 + 0x10);
      if (*(undefined4 **)(iVar9 + 0x14) == (undefined4 *)0x0) {
        *(undefined4 **)(iVar9 + 0x10) = puVar7;
        *(undefined4 **)(iVar9 + 0x14) = puVar7;
      }
      else {
        **(undefined4 **)(iVar9 + 0x14) = puVar7;
        *(undefined4 **)(iVar9 + 0x14) = puVar7;
      }
      iVar8 = iVar8 + uVar6 * 0x240;
      bVar10 = iVar1 == __stack_chk_guard;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      if (bVar10) {
        return;
      }
    }
    else {
      *(short *)((int)puVar7 + 10) = (short)param_1;
      iVar3 = iVar8 + uVar6 * 0x240 + 0x14;
      CsrMutexLock(iVar3);
      iVar9 = iVar8 + uVar6 * 0x240;
      if (*(undefined4 **)(iVar9 + 0x30) == (undefined4 *)0x0) {
        *(undefined4 **)(iVar9 + 0x2c) = puVar7;
        *(undefined4 **)(iVar9 + 0x30) = puVar7;
      }
      else {
        **(undefined4 **)(iVar9 + 0x30) = puVar7;
        *(undefined4 **)(iVar9 + 0x30) = puVar7;
      }
      CsrMutexUnlock(iVar3);
      if (iVar1 == __stack_chk_guard) {
        CsrEventSet(uVar6 * 0x240 + 0x38 + iVar8,0x40000);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
