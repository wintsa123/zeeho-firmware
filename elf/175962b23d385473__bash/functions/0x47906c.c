// 功能：功能未能确认；可见对 iswupper、towlower 的调用。
// rea decompile_all
// name: match_pattern_wchar
// address: 0x47906c
// body: available
// range: 0x47906c-0x479167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool match_pattern_wchar(wint_t *param_1,wint_t *param_2,uint param_3)

{
  int iVar1;
  wint_t __wc;
  wint_t wVar2;
  ulong uVar3;
  
  __wc = *param_2;
  wVar2 = *param_1;
  if (__wc == 0) {
    return wVar2 == 0x2a;
  }
  if (wVar2 - 0x21 < 0x3c) {
    uVar3 = 1L << ((ulong)(wVar2 - 0x21) & 0x3f);
    if ((uVar3 & 0x400000040000200) != 0) {
      return true;
    }
    if ((uVar3 & 0x80000401) == 0) {
      if ((uVar3 >> 0x3b & 1) != 0) {
        wVar2 = param_1[1];
        if ((param_3 >> 4 & 1) != 0) {
          iVar1 = iswupper(__wc);
          if (iVar1 != 0) {
            __wc = towlower(__wc);
          }
          iVar1 = iswupper(wVar2);
          if (iVar1 != 0) {
            wVar2 = towlower(wVar2);
          }
        }
        return wVar2 == __wc;
      }
    }
    else if (param_1[1] == 0x28) {
      return true;
    }
  }
  if ((param_3 >> 4 & 1) != 0) {
    iVar1 = iswupper(__wc);
    if (iVar1 != 0) {
      __wc = towlower(__wc);
    }
    iVar1 = iswupper(wVar2);
    if (iVar1 != 0) {
      wVar2 = towlower(wVar2);
    }
  }
  return wVar2 == __wc;
}

