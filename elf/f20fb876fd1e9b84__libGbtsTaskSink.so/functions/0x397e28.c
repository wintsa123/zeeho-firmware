// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtAvClearStream 的调用。
// rea decompile_all
// name: CsrBtAvClearConnection
// address: 0x397e28
// body: available
// range: 0x397e28-0x397f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvClearConnection(long param_1,byte param_2)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  byte *pbVar6;
  
  uVar4 = (ulong)param_2;
  lVar1 = param_1 + uVar4 * 0x50;
  iVar5 = *(int *)(lVar1 + 0xd60);
  if (iVar5 == 0) {
    lVar1 = param_1 + uVar4 * 0x50;
    iVar5 = *(int *)(lVar1 + 0xd70);
  }
  else {
    CsrSchedTimerCancel(iVar5,0,0);
    *(undefined4 *)(lVar1 + 0xd60) = 0;
    lVar1 = param_1 + uVar4 * 0x50;
    iVar5 = *(int *)(lVar1 + 0xd70);
  }
  if (iVar5 == 0) {
    lVar1 = param_1 + uVar4 * 0x50;
    iVar5 = *(int *)(lVar1 + 0xd74);
  }
  else {
    CsrSchedTimerCancel(iVar5,0,0);
    *(undefined4 *)(lVar1 + 0xd70) = 0;
    lVar1 = param_1 + uVar4 * 0x50;
    iVar5 = *(int *)(lVar1 + 0xd74);
  }
  if (iVar5 != 0) {
    CsrSchedTimerCancel(iVar5,0,0);
    *(undefined4 *)(lVar1 + 0xd74) = 0;
  }
  pbVar6 = (byte *)(param_1 + 0x343);
  iVar5 = 0;
  do {
    bVar3 = *pbVar6;
    pbVar6 = pbVar6 + 0x350;
    if (bVar3 == param_2) {
      CsrBtAvClearStream(param_1,iVar5);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  lVar1 = param_1 + uVar4 * 0x50;
  puVar2 = (undefined8 *)(param_1 + uVar4 * 0x50 + 0xd40);
  CsrBtAvClearConnectionSignaling(puVar2);
  CsrBtAvFreeFragments(param_1 + 0xe10,*(undefined4 *)(lVar1 + 0xd78));
  CsrBtAvClearTxSignallingQ(puVar2);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined1 *)(lVar1 + 0xd87) = 0;
  *(undefined2 *)(lVar1 + 0xd80) = 0xffff;
  *(undefined2 *)(lVar1 + 0xd7e) = 0x102;
  return;
}

