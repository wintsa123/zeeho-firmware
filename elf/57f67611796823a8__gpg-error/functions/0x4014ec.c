// 功能：功能未能确认；检查条件 param_1 < 0xd6。
// rea decompile_all
// name: FUN_004014ec
// address: 0x4014ec
// body: available
// range: 0x4014ec-0x401693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c36bf6abeacdbcec1a5020fa298017ddaa3515d5dd574a7d71591ce80bba245
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004014ec(uint param_1)

{
  int iVar1;
  char *pcVar2;
  
  if ((param_1 >> 0xf & 1) != 0) {
    if (0x8c < (param_1 & 0x7fff)) {
      return (char *)0x0;
    }
    pcVar2 = "GPG_ERR_E2BIG";
    iVar1 = *(int *)(&DAT_00402668 + (long)(int)(param_1 & 0x7fff) * 4);
    goto LAB_0040150c;
  }
  param_1 = param_1 & 0xffff;
  if (param_1 < 0xd6) {
LAB_00401530:
    if (param_1 == 0x191) {
      return (char *)0x0;
    }
  }
  else {
    if (param_1 - 0xd9 < 0x37) {
      param_1 = param_1 - 3;
      goto LAB_00401530;
    }
    if (param_1 - 0x111 < 9) {
      param_1 = param_1 - 4;
      goto LAB_00401530;
    }
    if (param_1 - 300 < 0xe) {
      param_1 = param_1 - 0x16;
      goto LAB_00401530;
    }
    if (param_1 == 0x29a) {
      param_1 = 0x124;
      goto LAB_00401668;
    }
    if (param_1 - 0x2c7 < 8) {
      param_1 = param_1 - 0x1a2;
      goto LAB_00401530;
    }
    if (param_1 - 0x2d1 < 9) {
      param_1 = param_1 - 0x1a4;
      goto LAB_00401530;
    }
    if (param_1 - 0x2ee < 3) {
      param_1 = param_1 - 0x1b8;
      goto LAB_00401530;
    }
    if (param_1 - 0x2f2 < 0x1d) {
      param_1 = param_1 - 0x1b9;
      goto LAB_00401530;
    }
    if (param_1 - 0x310 < 6) {
      param_1 = param_1 - 0x1ba;
      goto LAB_00401530;
    }
    if (param_1 - 800 < 5) {
      param_1 = param_1 - 0x1c4;
      goto LAB_00401530;
    }
    if (param_1 - 0x32f < 8) {
      param_1 = param_1 - 0x1ce;
      goto LAB_00401530;
    }
    if (param_1 - 0x340 < 8) {
      param_1 = param_1 - 0x1d7;
      goto LAB_00401530;
    }
    if (param_1 == 0x34c) {
      param_1 = 0x171;
    }
    else {
      if (param_1 != 0x350) {
        if (param_1 - 0x371 < 0xb) {
          param_1 = param_1 - 0x1fe;
        }
        else if (param_1 - 0x400 < 0x10) {
          param_1 = param_1 - 0x282;
        }
        else {
          if (2 < param_1 - 0x3ffd) {
            return (char *)0x0;
          }
          param_1 = param_1 - 0x3e6f;
        }
        goto LAB_00401530;
      }
      param_1 = 0x172;
    }
  }
LAB_00401668:
  iVar1 = *(int *)(&DAT_0040289c + (long)(int)param_1 * 4);
  pcVar2 = "GPG_ERR_NO_ERROR";
LAB_0040150c:
  return pcVar2 + iVar1;
}

