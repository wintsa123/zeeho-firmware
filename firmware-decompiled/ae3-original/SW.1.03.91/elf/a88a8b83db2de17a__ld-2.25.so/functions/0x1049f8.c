// 功能：判断是否为 dst。
// rea decompile_all
// name: is_dst
// address: 0x1049f8
// body: available
// range: 0x1049f8-0x104b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long is_dst(long param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  
  cVar3 = *param_2;
  if (cVar3 == '{') {
    cVar3 = param_2[1];
    lVar2 = 0;
    param_2 = param_2 + 1;
    if (cVar3 == *param_3) {
      bVar1 = true;
      if (cVar3 == '\0') {
        return 0;
      }
LAB_00104a20:
      lVar2 = 0;
      do {
        lVar2 = lVar2 + 1;
        cVar3 = param_2[lVar2];
        if (param_3[lVar2] != cVar3) {
          if (!bVar1) goto LAB_00104a5c;
          goto LAB_00104a44;
        }
      } while (param_3[lVar2] != '\0');
      if (bVar1) {
        return 0;
      }
    }
    else {
LAB_00104a44:
      if (cVar3 != '}') {
        return 0;
      }
      param_2 = param_2 + -1;
      lVar2 = lVar2 + 2;
    }
LAB_00104a54:
    if (param_5 == 0) {
      return lVar2;
    }
    cVar3 = param_2[lVar2];
    if (cVar3 != '/' && cVar3 != '\0') {
      if (cVar3 != ':' || param_4 == 0) {
        return 0;
      }
      if (param_2 == (char *)(param_1 + 1)) {
        return lVar2;
      }
      goto LAB_00104ad4;
    }
  }
  else {
    lVar2 = 0;
    if (cVar3 != *param_3) {
LAB_00104a5c:
      if ((cVar3 != '/' && cVar3 != '\0') && (cVar3 != ':' || param_4 == 0)) {
        return 0;
      }
      goto LAB_00104a54;
    }
    if (cVar3 != '\0') {
      bVar1 = false;
      goto LAB_00104a20;
    }
    lVar2 = 0;
    if (param_5 == 0) {
      return 0;
    }
  }
  if (param_2 == (char *)(param_1 + 1)) {
    return lVar2;
  }
  if (param_4 == 0) {
    return 0;
  }
LAB_00104ad4:
  if (param_2[-2] != ':') {
    lVar2 = 0;
  }
  return lVar2;
}

