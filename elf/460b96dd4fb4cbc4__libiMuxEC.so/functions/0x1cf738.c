// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: lockdownd_strerror
// address: 0x1cf738
// body: available
// range: 0x1cf738-0x1cf87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * lockdownd_strerror(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 == -5) {
    return "SSL error";
  }
  if (param_1 < -4) {
    if (param_1 == -8) {
      return "Mux error";
    }
    if (param_1 < -7) {
      if (param_1 == -0x100) {
        return "Unknown Error";
      }
      if (param_1 == -9) {
        return "No running session";
      }
    }
    else {
      if (param_1 == -7) {
        return "Receive timeout";
      }
      if (param_1 == -6) {
        return "Invalid dictionary";
      }
    }
  }
  else {
    if (param_1 == -2) {
      return "Invalid configuration";
    }
    if (param_1 < -1) {
      if (param_1 == -4) {
        return "Pairing failed";
      }
      if (param_1 == -3) {
        return "PropertyList error";
      }
    }
    else {
      if (param_1 == -1) {
        return "Invalid argument";
      }
      if (param_1 == 0) {
        return "Success";
      }
    }
  }
  if (param_1 == -10) {
    return "Invalid response";
  }
  pcVar3 = "MissingKey";
  iVar2 = 0;
  piVar1 = &DAT_003341e8;
  while( true ) {
    iVar2 = iVar2 + 1;
    if (pcVar3 == (char *)0x0) {
      return "Unknown Error";
    }
    if (*piVar1 == param_1) break;
    pcVar3 = *(char **)(piVar1 + 2);
    piVar1 = piVar1 + 6;
  }
  return (&PTR_s_Invalid_response_003341c8)[(long)iVar2 * 3];
}

