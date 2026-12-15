// 功能：功能未能确认；检查条件 param_1[0x3be] < 0x12。
// rea decompile_all
// name: h264_check_capability
// address: 0x119e80
// body: available
// range: 0x119e80-0x11a22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h264_check_capability(uint *param_1)

{
  undefined8 uVar1;
  
  if ((param_1[0xd] < param_1[0x3c8]) || (param_1[0xe] < param_1[0x3c9])) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror: the request size is %ux%u, but the ve support max size is %ux%u...\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264_check_capability",
             0x300,(ulong)param_1[0x3c8],(ulong)param_1[0x3c9],(ulong)param_1[0xd],param_1[0xe]);
    }
    uVar1 = 0xffffffff;
  }
  else if ((param_1[0x3c8] < 0x60) || (param_1[0x3c9] < 0x30)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: warning: the request size is %ux%u, maybe less than ve support min size ...\n\n"
             ,___gmon_start__,"cedarc","h264_check_capability",0x309,param_1[0x3c8],param_1[0x3c9]);
    }
    uVar1 = 0xffffffff;
  }
  else if ((((8.0 < (double)param_1[0x3ce] / (double)param_1[0x3cc]) ||
            ((double)param_1[0x3ce] / (double)param_1[0x3cc] < 0.25)) ||
           (8.0 < (double)param_1[0x3cf] / (double)param_1[0x3cd])) ||
          ((double)param_1[0x3cf] / (double)param_1[0x3cd] < 0.25)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror:scaler range is 0.25-8.0, but the request scaler[%f,%f]\n\x1b[0m\n"
             ,(double)param_1[0x3ce] / (double)param_1[0x3cc],
             (double)param_1[0x3cf] / (double)param_1[0x3cd],
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264_check_capability",0x315
            );
    }
    uVar1 = 0xffffffff;
  }
  else if (param_1[0x3be] < 0x12) {
    if (*param_1 < 0x1707) {
      param_1[0x63d] = 0;
    }
    else {
      param_1[0x63d] = 1;
    }
    uVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror: ve do not support the color_format %d...\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264_check_capability",
             0x337,(ulong)param_1[0x3be]);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

