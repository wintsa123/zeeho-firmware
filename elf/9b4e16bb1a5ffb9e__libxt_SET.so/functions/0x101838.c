// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00101838
// address: 0x101838
// body: available
// range: 0x101838-0x1018fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a29a607656aee99c0d4657df8181228fc5969044570aae2a9d8b9081e1504e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101838(char *param_1,short *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  char acStack_20 [32];
  
  if (*param_2 == -1) {
    return;
  }
  FUN_0010140c(acStack_20,*param_2);
  uVar4 = 1;
  printf(" %s %s",param_1,acStack_20);
  while ((int)uVar4 <= (int)(uint)*(byte *)(param_2 + 1)) {
    puVar2 = &DAT_00102a01;
    if (uVar4 != 1) {
      puVar2 = &DAT_00102a03;
    }
    uVar1 = uVar4 & 0x1f;
    uVar4 = uVar4 + 1;
    puVar3 = &DAT_00102a05;
    if (((int)(uint)*(byte *)((long)param_2 + 3) >> uVar1 & 1U) == 0) {
      puVar3 = &DAT_00102a09;
    }
    printf("%s%s",puVar2,puVar3);
  }
  return;
}

