// 功能：功能未能确认；函数体调用了 FUN_0010800c。
// rea decompile_all
// name: FUN_00108058
// address: 0x108058
// body: available
// range: 0x108058-0x1080e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108058(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *extraout_x8;
  long extraout_x9;
  int extraout_w10;
  long lVar4;
  
  iVar2 = FUN_0010800c(param_2,param_1 + 0x7068,*(undefined8 *)(param_2 + 0x18));
  if (iVar2 < 0) {
LAB_001080ac:
    uVar3 = 0;
  }
  else {
    lVar4 = (long)param_3;
    do {
      iVar1 = (int)lVar4;
      if (extraout_w10 <= iVar1) goto LAB_001080ac;
      lVar4 = lVar4 + 1;
    } while (*(char *)(extraout_x9 +
                      lVar4 + (long)(extraout_x8[4] + -1) * 0x78 + (long)iVar2 * 0xc + 0x709f) ==
             '\0');
    uVar3 = 1;
    *extraout_x8 = (&DAT_0011d838)[iVar1];
  }
  return uVar3;
}

