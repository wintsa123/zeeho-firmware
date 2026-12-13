// 功能：功能未能确认；可见将 1 写入 piVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00432b90
// address: 0x432b90
// body: available
// range: 0x432b90-0x432c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432b90(long param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = 0;
  do {
    lVar4 = lVar6 * 8;
    iVar2 = (int)lVar6;
    uVar1 = iVar2 + 1;
    lVar6 = lVar6 + 1;
  } while (*(long *)(param_1 + lVar4) != 0);
  lVar4 = FUN_00408b4c(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  lVar6 = 0;
  while( true ) {
    piVar3 = DAT_004be050;
    if (*(long *)(param_1 + lVar6) == 0) break;
    uVar5 = FUN_00408bb4();
    *(undefined8 *)(lVar4 + lVar6) = uVar5;
    lVar6 = lVar6 + 8;
  }
  *(undefined8 *)(lVar4 + lVar6) = 0;
  FUN_00432684(piVar3);
  *piVar3 = iVar2;
  piVar3[1] = 1;
  piVar3[2] = -1;
  *(long *)(piVar3 + 4) = lVar4;
  *(undefined1 *)(piVar3 + 3) = 1;
  return;
}

