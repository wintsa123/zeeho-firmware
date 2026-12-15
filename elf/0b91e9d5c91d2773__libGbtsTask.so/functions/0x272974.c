// 功能：实现 CID_AbortTX：处理异常、断言或终止执行流程；调用 block、FLOW_FindLastTransmitted、CH_AbortElement、CsrMblkDestroy、CsrPmemFree，操作全局量 LAB_0026dbc8、LAB_0026dbee，根据条件分支处理，包含循环遍历。
// 名称：CID_AbortTX
// 地址：0x272974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002729b4) */

void CID_AbortTX(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piStack_28;
  int iStack_24;

  iVar4 = *(int *)(param_1 + 0x34);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 2) != '\0')) {
    piStack_28 = (int *)0x0;
    iStack_24 = __stack_chk_guard;
    piVar3 = (int *)FLOW_FindLastTransmitted(iVar4);
    piVar7 = *(int **)(iVar4 + 0x1c);
    piVar5 = piVar7;
    piVar9 = (int *)(iVar4 + 0x1c);
    if ((piVar3 != (int *)0x0) && (piStack_28 = piVar3 + 4, piVar7 == piVar3)) {
      piVar5 = (int *)*piVar7;
      piVar9 = piVar7;
    }
    while (piVar5 != (int *)0x0) {
      uVar1 = *(undefined2 *)(piVar5 + 2);
      *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) + -1;
      CH_AbortElement(param_1,uVar1,&piStack_28);
      *piVar9 = *piVar5;
      CsrMblkDestroy(piVar5[1]);
      CsrPmemFree(piVar5);
      piVar5 = (int *)*piVar9;
    }
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x1c);
    CH_AbortCfm(param_1,piStack_28);
    if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  piVar5 = *(int **)(iVar4 + 0x48);
  piStack_28 = (int *)0x0;
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)(iVar4 + 0x44);
    if (piVar5 == (int *)0x0) goto LAB_0026dbc8;
    piVar9 = (int *)*piVar5;
    if ((int *)*piVar5 != (int *)0x0) {
      while( true ) {
        piVar5 = piVar9;
        if ((int *)*piVar5 == (int *)0x0) break;
        piVar9 = (int *)*piVar5;
      }
    }
  }
  piStack_28 = piVar5 + 8;
LAB_0026dbc8:
  puVar10 = (undefined4 *)(iVar4 + 0x38);
  iStack_24 = __stack_chk_guard;
  do {
    if (puVar10 == (undefined4 *)(iVar4 + 0x44)) {
      CH_AbortCfm(param_1,piStack_28);
      if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    puVar8 = puVar10;
    while( true ) {
      puVar2 = (undefined4 *)*puVar8;
      if ((undefined4 *)*puVar8 == (undefined4 *)0x0) break;
      while ((puVar6 = puVar2, *(short *)(puVar6 + 5) != *(short *)(param_1 + 8) ||
             (1 < puVar6[1] - 2))) {
        puVar2 = (undefined4 *)*puVar6;
        puVar8 = puVar6;
        if ((undefined4 *)*puVar6 == (undefined4 *)0x0) goto LAB_0026dbee;
      }
      CH_AbortElement(param_1,*(undefined2 *)((int)puVar6 + 0x16),&piStack_28);
      *puVar8 = *puVar6;
      CH_FlushTxqe(puVar6,0x822);
    }
LAB_0026dbee:
    puVar10 = puVar10 + 1;
  } while( true );
}
