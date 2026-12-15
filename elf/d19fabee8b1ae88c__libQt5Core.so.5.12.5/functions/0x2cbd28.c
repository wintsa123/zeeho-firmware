// 功能：QCoreApplicationPrivate：发送 PostedEvents。
// rea decompile_all
// name: QCoreApplicationPrivate::sendPostedEvents
// address: 0x2cbd28
// body: available
// range: 0x2cbd28-0x2cbf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::sendPostedEvents(QObject*, int, QThreadData*) */

void QCoreApplicationPrivate::sendPostedEvents(QObject *param_1,int param_2,QThreadData *param_3)

{
  undefined8 *puVar1;
  QThreadData *pQVar2;
  int iVar3;
  int iVar4;
  QEvent *pQVar5;
  long lVar6;
  QObject *pQVar7;
  long lVar8;
  int local_4c;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  QEvent *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  QObject *local_20;
  undefined8 local_18;
  QThreadData *local_10;
  char *local_8;
  
  if (param_2 == -1) {
    param_2 = 0;
  }
  if ((param_1 != (QObject *)0x0) && (*(QThreadData **)(*(long *)(param_1 + 8) + 0x38) != param_3))
  {
    local_20 = (QObject *)0x2;
    local_18 = 0;
    local_10 = (QThreadData *)0x0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QCoreApplication::sendPostedEvents: Cannot send posted events for objects in another thread"
              );
    return;
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
  FUN_0019d4a4(auStack_48,param_3 + 0x30);
  iVar3 = *(int *)(*(long *)(param_3 + 0x18) + 4);
  param_3[0x71] = (QThreadData)(iVar3 == 0);
  if ((iVar3 != 0) &&
     ((param_1 == (QObject *)0x0 || (*(int *)(*(long *)(param_1 + 8) + 0x24) != 0)))) {
    local_4c = *(int *)(param_3 + 0x24);
    pQVar2 = (QThreadData *)&local_4c;
    if (param_1 == (QObject *)0x0 && param_2 == 0U) {
      pQVar2 = param_3 + 0x24;
    }
    *(int *)(param_3 + 0x28) = iVar3;
    param_3[0x71] = (QThreadData)0x1;
    local_20 = param_1;
    local_18 = CONCAT44(local_18._4_4_,param_2);
    local_10 = param_3;
    local_8._0_1_ = 1;
LAB_002cbe68:
    while( true ) {
      do {
        lVar8 = *(long *)(param_3 + 0x18);
        iVar3 = *(int *)pQVar2;
        if ((*(int *)(lVar8 + 4) <= iVar3) || (*(int *)(param_3 + 0x28) <= iVar3))
        goto LAB_002cbf80;
        lVar6 = *(long *)(lVar8 + 0x10) + (long)iVar3 * 0x18;
        puVar1 = (undefined8 *)(lVar8 + lVar6);
        pQVar5 = (QEvent *)puVar1[1];
        *(int *)pQVar2 = iVar3 + 1;
      } while (pQVar5 == (QEvent *)0x0);
      if (((param_1 == (QObject *)0x0) || (*(QObject **)(lVar8 + lVar6) == param_1)) &&
         ((param_2 == 0 || ((uint)*(ushort *)(pQVar5 + 0x10) == param_2)))) break;
      param_3[0x71] = (QThreadData)0x0;
    }
    if (*(ushort *)(pQVar5 + 0x10) == 0x34) {
      iVar4 = *(int *)(pQVar5 + 0x14);
      iVar3 = *(int *)(param_3 + 4) + *(int *)(param_3 + 8);
      if (((iVar4 <= iVar3) && (iVar4 != 0 || iVar3 < 1)) && (param_2 != 0x34 || iVar3 != iVar4)) {
        if (param_1 == (QObject *)0x0 && param_2 == 0U) {
          local_38 = (QEvent *)*puVar1;
          uStack_30 = puVar1[1];
          local_28 = puVar1[2];
          puVar1[1] = 0;
                    /* try { // try from 002cbf20 to 002cbf23 has its CatchHandler @ 002cbfbc */
          FUN_002ccf40(param_3 + 0x18,&local_38);
        }
        goto LAB_002cbe68;
      }
    }
    pQVar7 = *(QObject **)(lVar8 + lVar6);
    lVar8 = *(long *)(pQVar7 + 8);
    pQVar5[0x12] = (QEvent)((byte)pQVar5[0x12] & 0xfe);
    *(int *)(lVar8 + 0x24) = *(int *)(lVar8 + 0x24) + -1;
    puVar1[1] = 0;
    local_40 = auStack_48;
    FUN_0019663c(auStack_48);
    local_38 = pQVar5;
                    /* try { // try from 002cbf68 to 002cbf6b has its CatchHandler @ 002cbf90 */
    QCoreApplication::sendEvent(pQVar7,pQVar5);
    FUN_002cca74(&local_38);
    FUN_002c8264(&local_40);
    goto LAB_002cbe68;
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -1;
LAB_002cbe08:
  FUN_0019663c(auStack_48);
  return;
LAB_002cbf80:
  local_8 = (char *)((ulong)local_8._1_7_ << 8);
  FUN_002ca24c(&local_20);
  goto LAB_002cbe08;
}

