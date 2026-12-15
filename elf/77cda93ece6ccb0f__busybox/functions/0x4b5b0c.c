// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_004b5b0c
// address: 0x4b5b0c
// body: available
// range: 0x4b5b0c-0x4b5bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004b5b0c(long param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int iVar7;
  
  iVar7 = 0;
  if (param_1 != 0) {
    lVar3 = 0;
    do {
      iVar7 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (*(long *)(param_1 + lVar3 * 8 + -8) != 0);
  }
  uVar4 = 0;
  while (*(long *)(param_2 + uVar4 * 8) != 0) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = iVar7 + (int)uVar4;
  lVar3 = FUN_004a5960(param_1,(ulong)(uVar1 + 1) << 3);
  *(undefined8 *)(lVar3 + (ulong)uVar1 * 8) = 0;
  uVar6 = uVar4 & 0xffffffff;
  puVar5 = (undefined8 *)(param_2 + (long)(int)uVar4 * 8 + -8);
  while( true ) {
    uVar1 = (int)uVar6 - 1;
    uVar6 = (ulong)uVar1;
    if ((int)uVar1 < 0) break;
    uVar2 = *puVar5;
    if (param_3 != 0) {
      uVar2 = FUN_004a59b4();
    }
    *(undefined8 *)(lVar3 + (ulong)(uVar1 + iVar7) * 8) = uVar2;
    puVar5 = puVar5 + -1;
  }
  return lVar3;
}

