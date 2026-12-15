// 功能：实现 CsrBtAvStartReqHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet、CsrPmemFree，操作全局量 DAT_002dc6c0、LAB_00167db6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvStartReqHandler
// 地址：0x167c54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStartReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;

  iVar2 = __stack_chk_guard;
  iVar10 = *(int *)(param_1 + 0x774);
  pbVar7 = *(byte **)(iVar10 + 4);
  uVar9 = (uint)*pbVar7;
  if (uVar9 < 4) {
    uVar11 = (uint)*(byte *)(param_1 + uVar9 * 0x1bc + 0x1b3);
    if ((uVar11 < 2) && (*(int *)(uVar11 * 0x38 + param_1 + 0x6f8) == 3)) {
      iVar3 = FUN_0016556c(param_1,uVar11,iVar10);
      if (iVar3 != 0) {
        pcVar4 = (char *)CsrPmemAlloc(*(byte *)(iVar10 + 3) + 2);
        cVar1 = *(char *)(iVar10 + 2);
        pcVar4[1] = '\a';
        *pcVar4 = cVar1 << 4;
        uVar8 = 0;
        if (*(char *)(iVar10 + 3) != '\0') {
          iVar3 = *(int *)(iVar10 + 4);
          pcVar12 = pcVar4 + 1;
          uVar6 = 0;
          do {
            pcVar12 = pcVar12 + 1;
            *pcVar12 = *(char *)(param_1 + (uint)*(byte *)(iVar3 + uVar6) * 0x1bc + 0x1b1) << 2;
            *(undefined1 *)(param_1 + (uint)*(byte *)(*(int *)(iVar10 + 4) + uVar6) * 0x1bc + 0x1ae)
                 = *(undefined1 *)(iVar10 + 2);
            iVar3 = *(int *)(iVar10 + 4);
            pbVar7 = (byte *)(iVar3 + uVar6);
            uVar6 = uVar6 + 1;
            *(undefined4 *)(param_1 + (uint)*pbVar7 * 0x1bc + 400) = 7;
            uVar8 = (uint)*(byte *)(iVar10 + 3);
          } while (uVar6 < uVar8);
        }
        FUN_001668ac(param_1,uVar11,uVar8 + 2,pcVar4);
        uVar5 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                                 uVar9 | 0x700 | (uint)(byte)(*(char *)(iVar10 + 2) << 4),param_1);
        iVar3 = __stack_chk_guard;
        *(undefined4 *)(param_1 + uVar9 * 0x1bc + 0x19c) = uVar5;
        if (iVar2 == iVar3) {
          CsrPmemFree(*(undefined4 *)(iVar10 + 4));
          return;
        }
        goto LAB_00167db6;
      }
    }
    else {
      CsrPmemFree(pbVar7);
      CsrBtAvStartCfmSend(param_1,uVar9,*(undefined1 *)(iVar10 + 2),0x8006,0x14);
    }
  }
  else {
    CsrPmemFree(pbVar7);
    CsrBtAvStartCfmSend(param_1,uVar9,*(undefined1 *)(iVar10 + 2),0x8001,0x14);
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00167db6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
