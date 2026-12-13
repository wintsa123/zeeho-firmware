// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0043cf44
// address: 0x43cf44
// body: available
// range: 0x43cf44-0x43cfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043cf44(long *param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_0043f06c(param_2,param_3);
  if (-1 < iVar1) {
    if ((*(char *)(*param_1 + 5) == '\0') || (param_4 != '\0')) {
      FUN_004384a0(param_1,"Set Listen channel: reg_class %u channel %u",param_2,param_3);
      if ((int)param_1[1] == 0) {
        lVar2 = *param_1;
        *(undefined1 *)(lVar2 + 3) = param_2;
        *(undefined1 *)(lVar2 + 4) = param_3;
        *(char *)(lVar2 + 5) = param_4;
      }
      else {
        FUN_004384a0(param_1,"Defer setting listen channel");
        *(undefined1 *)((long)param_1 + 0x48c) = param_2;
        *(undefined1 *)((long)param_1 + 0x48d) = param_3;
        *(char *)((long)param_1 + 0x48e) = param_4;
      }
      return 0;
    }
    FUN_004384a0(param_1,
                 "Listen channel was previously configured - do not override based on optimization")
    ;
  }
  return 0xffffffff;
}

