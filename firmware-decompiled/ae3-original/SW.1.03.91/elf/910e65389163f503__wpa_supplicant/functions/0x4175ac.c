// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004175ac
// address: 0x4175ac
// body: available
// range: 0x4175ac-0x417613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004175ac(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = 0;
  while( true ) {
    if (param_1[1] + 7U >> 3 == uVar3) {
      return 0xffffffff;
    }
    uVar4 = (ulong)*(byte *)(*param_1 + uVar3);
    if (*(byte *)(*param_1 + uVar3) != 0xff) break;
    uVar3 = uVar3 + 1;
  }
  iVar1 = 0;
  do {
    if ((uVar4 & 1) == 0) goto LAB_004175fc;
    iVar1 = iVar1 + 1;
    uVar4 = uVar4 >> 1;
  } while (iVar1 != 8);
  iVar1 = -1;
LAB_004175fc:
  uVar3 = uVar3 * 8 + (long)iVar1;
  uVar2 = (undefined4)uVar3;
  if ((ulong)param_1[1] <= uVar3) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

