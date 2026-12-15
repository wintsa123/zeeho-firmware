// 功能：功能未能确认；可见对 fnmatch 的调用。
// rea decompile_all
// name: FUN_0040d194
// address: 0x40d194
// body: available
// range: 0x40d194-0x40d277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d194(undefined8 param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if (param_4 == (char *)0x0) {
    return 0;
  }
  FUN_0040b150("do_match",0x1ee,"match %s \'%s\' <-> \'%s\'",param_1,param_3,param_4);
  iVar1 = fnmatch(param_3,param_4,0);
  if (iVar1 == 0 && param_2 == 1) {
    pcVar3 = "%s is true (matching value)";
    uVar2 = 0x1f1;
  }
  else {
    if (iVar1 == 0 || param_2 != 2) {
      FUN_0040b150("do_match",0x1f8,"%s is false",param_1);
      return 0;
    }
    pcVar3 = "%s is true (non-matching value)";
    uVar2 = 0x1f5;
  }
  FUN_0040b150("do_match",uVar2,pcVar3,param_1);
  return 1;
}

