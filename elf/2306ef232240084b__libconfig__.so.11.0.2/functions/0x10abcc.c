// 功能：功能未能确认；可见对 __ctype_b_loc、strchr 的调用。
// rea decompile_all
// name: config_setting_add
// address: 0x10abcc
// body: available
// range: 0x10abcc-0x10acd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ac88 to 0x10aafc FUN_0010aafc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 config_setting_add(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  ushort **ppuVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte *pbVar6;
  ushort *puVar7;
  
  if (8 < param_3) {
    return 0;
  }
  if ((param_1 != 0) && ((*(short *)(param_1 + 8) != 7 || (param_3 - 2 < 5)))) {
    if (((int)*(short *)(param_1 + 8) - 7U & 0xffff) < 2) {
      param_2 = (byte *)0x0;
    }
    else if (param_2 != (byte *)0x0) {
      bVar1 = *param_2;
      if (bVar1 == 0) {
        return 0;
      }
      ppuVar2 = __ctype_b_loc();
      puVar7 = *ppuVar2;
      pbVar6 = param_2;
      if (((puVar7[bVar1] >> 10 & 1) == 0) && (bVar1 != 0x2a)) {
        return 0;
      }
      while( true ) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
        if (bVar1 == 0) break;
        if (((puVar7[bVar1] & 0xc00) == 0) &&
           (pcVar5 = strchr("*_-",(uint)bVar1), pcVar5 == (char *)0x0)) {
          return 0;
        }
      }
    }
    lVar3 = config_setting_get_member(param_1,param_2);
    if (lVar3 == 0) {
      uVar4 = FUN_0010aafc(param_1,param_2,param_3);
      return uVar4;
    }
  }
  return 0;
}

