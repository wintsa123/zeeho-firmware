// 功能：功能未能确认；函数体调用了 FUN_0012584c、FUN_0012e418。
// rea decompile_all
// name: FUN_00147504
// address: 0x147504
// body: available
// range: 0x147504-0x147607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00147504(undefined8 *param_1,int param_2,int param_3,long param_4,int param_5,long param_6)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if ((param_2 == 0x56) && (param_4 != 0 || param_6 != 0)) {
    pcVar3 = "RANGE must use only UNBOUNDED or CURRENT ROW";
  }
  else {
    if ((param_3 != 0x52 || param_5 != 0x55) &&
       ((param_3 != 0x53 || (param_5 != 0x52 && param_5 != 0x55)))) {
      lVar1 = FUN_0012584c(*param_1,0x70);
      if (lVar1 != 0) {
        *(char *)(lVar1 + 0x18) = (char)param_2;
        *(char *)(lVar1 + 0x19) = (char)param_3;
        *(char *)(lVar1 + 0x1a) = (char)param_5;
        uVar2 = FUN_0012e418(param_1,param_6);
        *(undefined8 *)(lVar1 + 0x28) = uVar2;
        uVar2 = FUN_0012e418(param_1,param_4);
        *(undefined8 *)(lVar1 + 0x20) = uVar2;
        return lVar1;
      }
      goto LAB_00147554;
    }
    pcVar3 = "unsupported frame delimiter for ROWS";
  }
  FUN_001454c0(param_1,pcVar3);
LAB_00147554:
  FUN_0012d1c4(*param_1,param_6);
  FUN_0012d1c4(*param_1,param_4);
  return 0;
}

