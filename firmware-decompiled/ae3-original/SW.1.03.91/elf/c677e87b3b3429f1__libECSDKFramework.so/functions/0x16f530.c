// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: ECSDKHelper::transferBtnCode
// address: 0x16f530
// body: available
// range: 0x16f530-0x16f607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKHelper::transferBtnCode(ECSDKFrameWork::ECBtnCode) */

undefined8 ECSDKHelper::transferBtnCode(undefined4 param_1)

{
  switch(param_1) {
  case 0x1010:
    return 0x1010;
  default:
    return 0x1303;
  case 0x1020:
    return 0x1020;
  case 0x1030:
    return 0x1030;
  case 0x1040:
    return 0x1040;
  case 0x1041:
    return 0x1041;
  case 0x1042:
    return 0x1042;
  case 0x1043:
    return 0x1043;
  case 0x1044:
    return 0x1044;
  case 0x1047:
    return 0x1047;
  case 0x1050:
    return 0x1050;
  case 0x1051:
    return 0x1051;
  case 0x1060:
    return 0x1060;
  case 0x1061:
    return 0x1061;
  case 0x1062:
    return 0x1062;
  case 0x1063:
    return 0x1063;
  case 0x1070:
    return 0x1070;
  case 0x1080:
    return 0x1080;
  case 0x1090:
    return 0x1090;
  case 0x10a0:
    return 0x10a0;
  case 0x10a1:
    return 0x10a1;
  case 0x10a2:
    return 0x10a2;
  }
}

