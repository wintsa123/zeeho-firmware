// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00417614
// address: 0x417614
// body: available
// range: 0x417614-0x41768b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00417614(long param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = 0;
  do {
    iVar2 = (int)lVar4;
    if (*(int *)(param_1 + 4) <= iVar2) {
      if (*(int *)(param_1 + 4) == iVar2) goto LAB_00417668;
      break;
    }
    lVar5 = lVar4 * 0x28;
    lVar4 = lVar4 + 1;
  } while ((int)*(short *)(*(long *)(param_1 + 8) + lVar5) != (param_2 & 0xff));
  lVar4 = *(long *)(param_1 + 8) + (long)iVar2 * 0x28;
  uVar1 = *(uint *)(lVar4 + 8);
  if ((uVar1 & 1) == 0) {
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar1;
    }
    cVar3 = ((*(uint *)(lVar4 + 8) & 2) == 0) + '\x01';
  }
  else {
LAB_00417668:
    cVar3 = '\0';
  }
  return cVar3;
}

