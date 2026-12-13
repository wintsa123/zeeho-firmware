// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00267bc8
// address: 0x267bc8
// body: available
// range: 0x267bc8-0x267ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00267bc8(char *param_1,ulong param_2,char *param_3,ulong param_4,ulong param_5)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  char cVar5;
  
  if (((uint)param_5 >> 0xf & 1) == 0) {
    if (param_4 != param_2) {
      return 0;
    }
  }
  else {
    if (param_4 < param_2) {
      if (*param_1 == '\0') {
        return 0;
      }
      if (*param_1 == '.' && (param_5 >> 4 & 1) != 0) {
        return 0;
      }
      pcVar1 = param_1 + (param_2 - param_4);
      while( true ) {
        param_1 = param_1 + 1;
        param_2 = param_2 - 1;
        if (param_1 == pcVar1) break;
        if (*param_1 == '\0') {
          return 0;
        }
        if (*param_1 == '.' && (param_5 >> 4 & 1) != 0) {
          return 0;
        }
      }
    }
    if (param_4 != param_2) {
      return 0;
    }
  }
  if (param_2 == 0) {
    return 1;
  }
  cVar2 = *param_1;
  cVar5 = *param_3;
  if (cVar2 != '\0') {
    uVar4 = 1;
    do {
      if (cVar2 != cVar5) {
        cVar3 = cVar2 + ' ';
        if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          if ((byte)(cVar5 + 0xbfU) < 0x1a) goto LAB_00267c9c;
        }
        else {
          cVar3 = cVar2;
          if (0x19 < (byte)(cVar5 + 0xbfU)) {
            return 0;
          }
LAB_00267c9c:
          cVar5 = cVar5 + ' ';
        }
        if (cVar5 != cVar3) {
          return 0;
        }
      }
      if (uVar4 == param_2) {
        return 1;
      }
      cVar2 = param_1[uVar4];
      cVar5 = param_3[uVar4];
      uVar4 = uVar4 + 1;
    } while (cVar2 != '\0');
  }
  return 0;
}

