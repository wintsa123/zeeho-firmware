// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0011dab0
// address: 0x11dab0
// body: available
// range: 0x11dab0-0x11dbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011dab0(long param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint local_8;
  int iStack_4;
  
  if ((param_2 < 0x100) && (param_3 == 0)) {
    lVar3 = param_1 + (ulong)param_2 * 8;
    pvVar5 = *(void **)(lVar3 + 0x38);
    if (pvVar5 != (void *)0x0) {
      FUN_00120910(pvVar5);
      operator_delete(pvVar5);
      *(undefined8 *)(lVar3 + 0x38) = 0;
      if (0 < *(int *)(param_1 + 0x838)) {
        *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + -1;
      }
    }
  }
  else if (*(int *)(*(long *)(param_1 + 0x28) + 0x14) != 0) {
    local_8 = param_2;
    iStack_4 = param_3;
    FUN_001212bc(param_1 + 0x28);
    puVar2 = (undefined8 *)FUN_001213a0(param_1 + 0x28,&local_8,0);
    puVar4 = (undefined8 *)*puVar2;
    if (puVar4 != *(undefined8 **)(param_1 + 0x28)) {
      uVar6 = *puVar4;
      pvVar5 = (void *)puVar4[3];
      QHashData::freeNode(*(undefined8 **)(param_1 + 0x28));
      *puVar2 = uVar6;
      lVar3 = *(long *)(param_1 + 0x28);
      iVar1 = *(int *)(lVar3 + 0x14) + -1;
      *(int *)(lVar3 + 0x14) = iVar1;
      if ((iVar1 <= *(int *)(lVar3 + 0x20) >> 3) &&
         (*(short *)(lVar3 + 0x1c) < *(short *)(lVar3 + 0x1e))) {
        QHashData::rehash((int)lVar3);
      }
      if (pvVar5 != (void *)0x0) {
        FUN_00120910(pvVar5);
        operator_delete(pvVar5);
      }
    }
  }
  return;
}

