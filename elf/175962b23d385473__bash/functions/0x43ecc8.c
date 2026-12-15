// 功能：功能未能确认；可见对 strlen、xrealloc 的调用。
// rea decompile_all
// name: sub_append_string
// address: 0x43ecc8
// body: available
// range: 0x43ecc8-0x43edb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sub_append_string(char *param_1,long param_2,int *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      __n = 0;
    }
    else if (param_1[1] == '\0') {
      __n = 1;
    }
    else if (param_1[2] == '\0') {
      __n = 2;
    }
    else {
      __n = strlen(param_1);
    }
    if ((ulong)(long)((int)*param_4 - *param_3) <= __n) {
      uVar1 = *param_3 + (int)__n;
      uVar3 = uVar1 & 0x7f;
      if (-1 < (int)-uVar1) {
        uVar3 = -(-uVar1 & 0x7f);
      }
      *param_4 = (long)(int)((uVar1 + 0x80) - uVar3);
      param_2 = xrealloc(param_2);
    }
    memcpy((void *)(param_2 + *param_3),param_1,__n);
    iVar2 = (int)__n + *param_3;
    *param_3 = iVar2;
    *(undefined1 *)(param_2 + iVar2) = 0;
    free(param_1);
  }
  return param_2;
}

