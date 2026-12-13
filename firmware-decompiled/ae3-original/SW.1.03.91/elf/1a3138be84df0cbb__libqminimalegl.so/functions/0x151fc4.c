// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x350 处的操作。
// rea decompile_all
// name: FUN_00151fc4
// address: 0x151fc4
// body: available
// range: 0x151fc4-0x1520af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00151fc4(long param_1,short param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = param_3 & 0xc0;
  if (uVar1 == 0x40) {
LAB_00152038:
    lVar4 = (long)param_2;
LAB_0015203c:
    *(long *)(param_1 + 0x348) = lVar4;
  }
  else if (uVar1 < 0x41) {
    if ((param_3 & 0xc0) == 0) {
      param_2 = (short)((int)param_2 >> 1);
      goto LAB_00152038;
    }
  }
  else {
    if (uVar1 == 0x80) {
      lVar4 = (long)((int)param_2 << 1);
      goto LAB_0015203c;
    }
    if (uVar1 == 0xc0) goto LAB_00152038;
  }
  uVar1 = param_3 & 0x30;
  lVar4 = *(long *)(param_1 + 0x348);
  if (uVar1 == 0x10) {
    lVar2 = 4;
LAB_00152084:
    lVar3 = 0;
    if (lVar2 != 0) {
      lVar3 = lVar4 / lVar2;
    }
  }
  else {
    if (uVar1 < 0x11) {
      if ((param_3 & 0x30) == 0) {
        *(undefined8 *)(param_1 + 0x350) = 0;
      }
      goto LAB_00151ff4;
    }
    if (uVar1 == 0x20) {
      lVar2 = 2;
      goto LAB_00152084;
    }
    if (uVar1 != 0x30) goto LAB_00151ff4;
    lVar3 = (lVar4 * 3) / 4;
  }
  *(long *)(param_1 + 0x350) = lVar3;
LAB_00151ff4:
  if ((param_3 & 0xf) == 0) {
    lVar2 = lVar4 + -1;
  }
  else {
    lVar2 = ((int)((param_3 & 0xf) - 4) * lVar4) / 8;
  }
  *(long *)(param_1 + 0x358) = lVar2;
  *(long *)(param_1 + 0x348) = lVar4 >> 8;
  *(long *)(param_1 + 0x350) = *(long *)(param_1 + 0x350) >> 8;
  *(long *)(param_1 + 0x358) = *(long *)(param_1 + 0x358) >> 8;
  return;
}

