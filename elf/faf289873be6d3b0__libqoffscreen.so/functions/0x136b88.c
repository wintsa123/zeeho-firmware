// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00136b88
// address: 0x136b88
// body: available
// range: 0x136b88-0x136c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00136b88(long param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    return;
  }
  lVar6 = *(long *)(param_1 + 0x28);
  sVar1 = *(short *)(lVar6 + 0x60);
  sVar2 = *(short *)(lVar6 + 0x62);
  uVar3 = (int)sVar2 - 1;
  if (sVar1 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulong)*(short *)(*(long *)(lVar6 + 0x78) + (long)(int)sVar1 * 2 + -2);
  }
  if ((int)uVar4 < (int)uVar3) {
    lVar5 = *(long *)(lVar6 + 0x68);
    uVar8 = -(uVar4 >> 0x1f & 1) & 0xfffffff000000000 | (uVar4 & 0xffffffff) << 4;
    uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
    if ((*(long *)(lVar5 + uVar8) == *(long *)(lVar5 + uVar7)) &&
       (*(long *)(lVar5 + uVar8 + 8) == *(long *)(lVar5 + uVar7 + 8))) {
      *(short *)(lVar6 + 0x62) = (short)uVar3;
      uVar3 = (int)sVar2 - 2;
      goto LAB_00136c00;
    }
  }
  else {
LAB_00136c00:
    if ((int)uVar3 < (int)uVar4) goto LAB_00136c18;
  }
  *(short *)(lVar6 + 0x60) = sVar1 + 1;
  *(short *)(*(long *)(lVar6 + 0x78) + (long)(int)sVar1 * 2) = (short)uVar3;
LAB_00136c18:
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}

