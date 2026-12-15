// 功能：功能未能确认；可见将 1 写入 piVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_004a7ff4
// address: 0x4a7ff4
// body: available
// range: 0x4a7ff4-0x4a808b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a7ff4(long param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar4 = 0;
  do {
    iVar2 = (int)lVar4;
    lVar4 = lVar4 + 1;
  } while (*(long *)(param_1 + lVar4 * 8 + -8) != 0);
  uVar1 = iVar2 + 1;
  lVar4 = 0;
  lVar5 = FUN_004a593c(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  while( true ) {
    if (*(long *)(param_1 + lVar4) == 0) break;
    uVar6 = FUN_004a59b4();
    *(undefined8 *)(lVar5 + lVar4) = uVar6;
    lVar4 = lVar4 + 8;
  }
  *(undefined8 *)(lVar5 + lVar4) = 0;
  piVar3 = DAT_00529378;
  FUN_004a7ae4(DAT_00529378);
  *(long *)(piVar3 + 4) = lVar5;
  *(undefined1 *)(piVar3 + 3) = 1;
  *piVar3 = iVar2;
  piVar3[1] = 1;
  piVar3[2] = -1;
  return;
}

