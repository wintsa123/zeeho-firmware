// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: h265CheckCapability
// address: 0x147f74
// body: available
// range: 0x147f74-0x1483cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h265CheckCapability(long param_1)

{
  undefined8 uVar1;
  
  if ((*(uint *)(param_1 + 0x63a8) < *(uint *)(param_1 + 0x6034)) ||
     (*(uint *)(param_1 + 0x63ac) < *(uint *)(param_1 + 0x6038))) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror: the request size is %ux%u, but the ve support max size is %ux%u...\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265CheckCapability",0x58c,
             (ulong)*(uint *)(param_1 + 0x6034),(ulong)*(uint *)(param_1 + 0x6038),
             (ulong)*(uint *)(param_1 + 0x63a8),*(undefined4 *)(param_1 + 0x63ac));
    }
    uVar1 = 0xffffffff;
  }
  else if ((*(uint *)(param_1 + 0x6034) < 0x60) || (*(uint *)(param_1 + 0x6038) < 0x30)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: warning: the request size is %ux%u, maybe less than ve support min size ...\n\n"
             ,___gmon_start__,"cedarc","h265CheckCapability",0x593,*(uint *)(param_1 + 0x6034),
             *(uint *)(param_1 + 0x6038));
    }
    uVar1 = 0xffffffff;
  }
  else if ((((8.0 < (double)*(uint *)(param_1 + 0x6010) / (double)*(uint *)(param_1 + 0x6008)) ||
            ((double)*(uint *)(param_1 + 0x6010) / (double)*(uint *)(param_1 + 0x6008) < 0.25)) ||
           (8.0 < (double)*(uint *)(param_1 + 0x6014) / (double)*(uint *)(param_1 + 0x600c))) ||
          ((double)*(uint *)(param_1 + 0x6014) / (double)*(uint *)(param_1 + 0x600c) < 0.25)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror: the support scaler range is 0.25-8.0, but the request width_scaler=%f,            height_scaler=%f...\n\x1b[0m\n"
             ,(double)*(uint *)(param_1 + 0x6010) / (double)*(uint *)(param_1 + 0x6008),
             (double)*(uint *)(param_1 + 0x6014) / (double)*(uint *)(param_1 + 0x600c),
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265CheckCapability",0x5a0);
    }
    uVar1 = 0xffffffff;
  }
  else {
    if (0x11 < *(uint *)(param_1 + 0x5fd0)) {
      if (*(uint *)(param_1 + 0x5fd0) != 0x12) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merror: ve do not support the color_format %d...\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265CheckCapability",
                 0x5cc,(ulong)*(uint *)(param_1 + 0x5fd0));
        }
        return 0xffffffff;
      }
      if (*(uint *)(param_1 + 0x66a0) < 0x21010) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthe ic do not support the format VENC_PIXEL_AFBC_AW\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265CheckCapability",
                 0x5c3);
        }
        return 0xffffffff;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

