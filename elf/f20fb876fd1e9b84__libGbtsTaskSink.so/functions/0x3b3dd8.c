// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtHfHsXStateCmDataCfmHandler
// address: 0x3b3dd8
// body: available
// range: 0x3b3dd8-0x3b3f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfHsXStateCmDataCfmHandler(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  short local_a;
  long local_8;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if (*(char *)(lVar1 + 0x13) == '\x02') {
    if (*(char *)(lVar1 + 8) == '\0') {
      return;
    }
    puVar5 = *(undefined1 **)(lVar1 + 0x98);
    iVar2 = *(int *)(puVar5 + 0x24);
    if (iVar2 == 0) goto LAB_003b3e40;
LAB_003b3eb8:
    CsrSchedTimerCancel(iVar2,&local_a,&local_8);
    puVar5 = *(undefined1 **)(lVar1 + 0x98);
    if (*(int *)(lVar1 + 0xa0) == 0) goto LAB_003b3e48;
LAB_003b3ed0:
    if ((*(uint *)(param_1 + 0x54) >> 0x10 & 1) != 0) {
LAB_003b3ed8:
      if (9 < *(uint *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120 + 0x20)
         ) {
        return;
      }
      cVar3 = CsrMessageQueuePop(puVar5 + 8,&local_a,&local_8);
      goto joined_r0x003b3f0c;
    }
    uVar4 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 0x7c) * 1000000,CsrBtHfAtResponseTimeout,
                             *(undefined2 *)(param_1 + 0x40),param_1);
    iVar2 = *(int *)(lVar1 + 0xa0);
    *(undefined4 *)(puVar5 + 0x24) = uVar4;
    puVar5 = *(undefined1 **)(lVar1 + 0x98);
    if (iVar2 != 0) goto LAB_003b3ed8;
  }
  else {
    if (*(char *)(lVar1 + 0x13) != '\x01') {
      return;
    }
    if (*(char *)(lVar1 + 8) == '\x01') {
      return;
    }
    puVar5 = *(undefined1 **)(lVar1 + 0x98);
    iVar2 = *(int *)(puVar5 + 0x24);
    if (iVar2 != 0) goto LAB_003b3eb8;
LAB_003b3e40:
    if (*(int *)(lVar1 + 0xa0) != 0) goto LAB_003b3ed0;
LAB_003b3e48:
    *(undefined4 *)(puVar5 + 0x24) = 0;
  }
  cVar3 = CsrMessageQueuePop(puVar5 + 8,&local_a,&local_8);
joined_r0x003b3f0c:
  if (cVar3 == '\0') {
    *puVar5 = 1;
    return;
  }
  if (local_a == 0x10e) {
    *puVar5 = 1;
    *(undefined2 *)(param_1 + 0x18) = 0x10e;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x10));
    *(long *)(param_1 + 0x10) = local_8;
    CsrBtHfCommonAtCmdPrimReqHandler(param_1);
  }
  else {
    uVar4 = FindCurrentCmdFromPayload(*(undefined8 *)(local_8 + 0x10));
    *(undefined4 *)(lVar1 + 0xa0) = uVar4;
    CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,local_a,local_8);
  }
  return;
}

