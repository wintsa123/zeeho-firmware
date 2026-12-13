// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_004715ac
// address: 0x4715ac
// body: available
// range: 0x4715ac-0x47163b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4715d4 to 0x471548 FUN_00471548 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004715ac(void)

{
  int iVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  
  lVar2 = DAT_004be038;
  if (*(int *)(DAT_004be038 + 0x88) != 0) {
    uVar4 = FUN_00471548();
    iVar1 = *(int *)(lVar2 + 0x8c);
    if (iVar1 < 0x7f) {
      *(int *)(lVar2 + 0x8c) = iVar1 + 1;
      *(char *)(lVar2 + iVar1 + 0x500) = (char)(uVar4 & 0xffffffff);
    }
    else {
      FUN_0047088c("last_modifying_cmd overrun");
    }
    return uVar4 & 0xffffffff;
  }
  pbVar3 = *(byte **)(DAT_004be038 + 0x90);
  if (pbVar3 != (byte *)0x0) {
    *(byte **)(DAT_004be038 + 0x90) = pbVar3 + 1;
    if (*pbVar3 != 0) {
      return (ulong)*pbVar3;
    }
    free(*(void **)(lVar2 + 0x98));
    *(undefined8 *)(lVar2 + 0x90) = 0;
    *(undefined8 *)(lVar2 + 0x98) = 0;
  }
  uVar4 = FUN_00471548();
  return uVar4;
}

