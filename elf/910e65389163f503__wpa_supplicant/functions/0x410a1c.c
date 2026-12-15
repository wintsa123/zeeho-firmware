// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00410a1c
// address: 0x410a1c
// body: available
// range: 0x410a1c-0x410b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00410a1c(long param_1,char *param_2,long param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((param_1 == 0 || param_2 == (char *)0x0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  lVar3 = 0;
  while( true ) {
    iVar1 = strcmp(param_2,(&PTR_s_ssid_00504ae0_9_004c5800)[lVar3 * 8]);
    if (iVar1 == 0) break;
    lVar3 = lVar3 + 1;
    if (lVar3 == 0x67) {
      if (param_4 != 0) {
        FUN_004161dc(5,"Line %d: unknown network field \'%s\'.",param_4,param_2);
      }
      return 0xffffffff;
    }
  }
  uVar2 = (*(code *)(&PTR_FUN_004c5808)[lVar3 * 8])
                    (&PTR_s_ssid_00504ae0_9_004c5800 + lVar3 * 8,param_1,param_4,param_3);
  if (-1 < (int)uVar2) {
    return uVar2;
  }
  if (param_4 == 0) {
    return 0xffffffff;
  }
  FUN_004161dc(5,"Line %d: failed to parse %s \'%s\'.",param_4,param_2,param_3);
  return 0xffffffff;
}

