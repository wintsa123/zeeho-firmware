// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00418800
// address: 0x418800
// body: available
// range: 0x418800-0x418b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00418800(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (param_1 == 2) {
    iVar1 = 2;
  }
  else if (param_1 == 4) {
    iVar1 = 4;
  }
  else if (param_1 == 6) {
    iVar1 = 6;
  }
  else if (param_1 == 8) {
    iVar1 = 8;
  }
  else if (param_1 == 0xb) {
    iVar1 = 0xb;
  }
  else if (param_1 == 0xf) {
    iVar1 = 0xf;
  }
  else if (param_1 == 1) {
    iVar1 = 1;
  }
  else if (param_1 == 3) {
    iVar1 = 3;
  }
  else if (param_1 == 5) {
    iVar1 = 5;
  }
  else if (param_1 == 9) {
    iVar1 = 9;
  }
  else if (param_1 == 7) {
    iVar1 = 10;
  }
  else if (param_1 == 0x1f) {
    iVar1 = 0xc;
  }
  else if (param_1 == 0xd) {
    iVar1 = 0xd;
  }
  else if (param_1 == 0xe) {
    iVar1 = 0xe;
  }
  else if (param_1 == 10) {
    iVar1 = 0x1e;
  }
  else if (param_1 == 0xc) {
    iVar1 = 0x1f;
  }
  else if (param_1 == 0x11) {
    iVar1 = 0x14;
  }
  else if (param_1 == 0x11) {
    iVar1 = 0x14;
  }
  else if (param_1 == 0x1e) {
    iVar1 = 0x20;
  }
  else if (param_1 == 0x1c) {
    iVar1 = 0x1c;
  }
  else if (param_1 == 0x17) {
    iVar1 = 0x10;
  }
  else if (param_1 == 0x1d) {
    iVar1 = 0x17;
  }
  else if (param_1 == 0x1d) {
    iVar1 = 0x21;
  }
  else if (param_1 == 0x13) {
    iVar1 = 0x11;
  }
  else if (param_1 == 0x14) {
    iVar1 = 0x12;
  }
  else if (param_1 == 0x12) {
    iVar1 = 0x13;
  }
  else if (param_1 == 0x15) {
    iVar1 = 0x15;
  }
  else if (param_1 == 0x16) {
    iVar1 = 0x16;
  }
  else if (param_1 == 0x1a) {
    iVar1 = 0x1a;
  }
  else if (param_1 == 0x1b) {
    iVar1 = 0x1b;
  }
  else if (param_1 == 0x18) {
    iVar1 = 0x18;
  }
  else if (param_1 == 0x19) {
    iVar1 = 0x19;
  }
  else {
    if ((0x1f < param_1) && (param_1 < 0x41)) {
      if ((0x20 < param_1) && (param_1 < 0x40)) {
        return param_1 + 0xc;
      }
      if (param_1 == 0x20) {
        return 0x4d;
      }
      if ((0x3f < param_1) && (param_1 < 0x80)) {
        return param_1 + 0xe;
      }
      FUN_0040d4f4("GDB bug: target.c (gdb_signal_from_host): unrecognized real-time signal");
    }
    iVar1 = 0x8f;
  }
  return iVar1;
}

