// 功能：初始化 classify_engine_ver2。
// rea decompile_all
// name: init_classify_engine_ver2
// address: 0x124c58
// body: available
// range: 0x124c58-0x124e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_classify_engine_ver2(long param_1,long param_2)

{
  *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) | 0x80;
  if (*(int *)(param_1 + 0x620) == 1) {
    if (*(int *)(param_1 + 0x3e0) == 0) {
      *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) & 0xbf;
      *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) & 0xdf;
    }
    else {
      *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) | 0x40;
      *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) & 0xdf;
      if (*(int *)(param_1 + 0x1894) != 0) {
        switch_T_SVC_bitrateRatio(param_1);
      }
      *(uint *)(param_1 + 0xfe8) =
           *(uint *)(param_1 + 0xfe8) & 0xff000000 | *(uint *)(param_1 + 0xbe8) & 0xffffff;
      up_mb_rc_coef(param_1);
    }
    *(int *)(param_2 + 0x9c) = (int)*(undefined8 *)(param_1 + 0x1398);
  }
  else {
    *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) & 0xbf;
    *(byte *)(param_1 + 0xfeb) = *(byte *)(param_1 + 0xfeb) | 0x20;
    *(uint *)(param_1 + 0xfe8) = *(uint *)(param_1 + 0xfe8) & 0xff000000;
  }
  *(undefined1 *)(param_1 + 0xfec) = 9;
  *(undefined1 *)(param_1 + 0xfed) = 0xc;
  *(undefined1 *)(param_1 + 0xfee) = 0xf;
  *(undefined1 *)(param_1 + 0xfef) = 0x12;
  *(undefined1 *)(param_1 + 0xff0) = 0x14;
  *(undefined1 *)(param_1 + 0xff1) = 0x18;
  *(undefined1 *)(param_1 + 0xff2) = 0x1e;
  *(undefined1 *)(param_1 + 0xff3) = 0x26;
  *(undefined1 *)(param_1 + 0xff4) = 0x30;
  *(undefined1 *)(param_1 + 0xff5) = 0x36;
  *(undefined1 *)(param_1 + 0xff6) = 0xff;
  *(undefined1 *)(param_1 + 0xff7) = 0xff;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0xfec);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0xff0);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0xff4);
  return;
}

