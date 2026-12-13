// 功能：功能未能确认；可见对 CsrBtAvrcpUtilDataFragRxFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtAvrcpUtilDataFragRxHandle
// address: 0x39c48c
// body: available
// range: 0x39c48c-0x39c60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtAvrcpUtilDataFragRxHandle(long param_1,ushort *param_2,long *param_3)

{
  undefined8 uVar1;
  void *__dest;
  byte *pbVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  uint uVar6;
  
  if (0x206 < *param_2) {
    return 0;
  }
  pbVar2 = (byte *)*param_3;
  bVar5 = *pbVar2 >> 2 & 3;
  uVar6 = (uint)*param_2;
  if (bVar5 == 2) {
    if ((*(long *)(param_1 + 0x1d8) != 0) && (*(ushort *)(param_1 + 0x1d0) + uVar6 < 0x205)) {
      iVar3 = uVar6 - 1;
      pbVar2 = pbVar2 + 1;
      __dest = (void *)(*(long *)(param_1 + 0x1d8) + (ulong)*(ushort *)(param_1 + 0x1d0));
      goto LAB_0039c56c;
    }
  }
  else {
    if (bVar5 != 3) {
      if (bVar5 != 1) {
        CsrBtAvrcpUtilDataFragRxFree();
        return 1;
      }
      CsrBtAvrcpUtilDataFragRxFree();
      uVar1 = CsrPmemAlloc(0x203);
      *(undefined8 *)(param_1 + 0x1d8) = uVar1;
      CsrBtAvrcpDataInsertAvctpHeader(uVar1,*(byte *)*param_3 >> 4,*(byte *)*param_3 >> 1 & 1);
      iVar3 = *param_2 - 4;
      __dest = (void *)(*(long *)(param_1 + 0x1d8) + 3);
      pbVar2 = (byte *)(*param_3 + 4);
LAB_0039c56c:
      memcpy(__dest,pbVar2,(long)iVar3);
      *(ushort *)(param_1 + 0x1d0) = *(short *)(param_1 + 0x1d0) + -1 + *param_2;
      return 0;
    }
    if ((*(long *)(param_1 + 0x1d8) != 0) && (*(ushort *)(param_1 + 0x1d0) + uVar6 < 0x205)) {
      memcpy((void *)(*(long *)(param_1 + 0x1d8) + (ulong)*(ushort *)(param_1 + 0x1d0)),pbVar2 + 1,
             (long)(int)(uVar6 - 1));
      CsrPmemFree(*param_3);
      lVar4 = *(long *)(param_1 + 0x1d8);
      *param_2 = *(short *)(param_1 + 0x1d0) + -1 + *param_2;
      *param_3 = lVar4;
      *(undefined2 *)(param_1 + 0x1d0) = 0;
      *(undefined8 *)(param_1 + 0x1d8) = 0;
      return 1;
    }
  }
  CsrBtAvrcpUtilDataFragRxFree(param_1);
  return 0;
}

