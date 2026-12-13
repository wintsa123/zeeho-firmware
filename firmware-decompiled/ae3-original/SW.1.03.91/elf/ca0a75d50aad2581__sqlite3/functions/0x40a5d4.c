// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_0040a5d4
// address: 0x40a5d4
// body: available
// range: 0x40a5d4-0x40a723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a5d4(FILE *param_1,char *param_2)

{
  char cVar1;
  char *__s;
  int iVar2;
  ulong uVar3;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  do {
    if (*param_2 == '\0') {
      return;
    }
    uVar3 = 0;
    while( true ) {
      cVar1 = param_2[uVar3];
      iVar2 = (int)uVar3;
      if (cVar1 == '<' || cVar1 == '\0') break;
      if (cVar1 == '&') {
        if (iVar2 != 0) goto LAB_0040a674;
        goto LAB_0040a6b8;
      }
      if (cVar1 == '>') {
        if (iVar2 == 0) goto LAB_0040a6d0;
        goto LAB_0040a674;
      }
      if (cVar1 == '\"') {
        if (iVar2 == 0) goto LAB_0040a6e8;
        goto LAB_0040a674;
      }
      if (cVar1 == '\'') {
        if (iVar2 != 0) goto LAB_0040a674;
        goto LAB_0040a6fc;
      }
      uVar3 = uVar3 + 1;
    }
    if (iVar2 != 0) {
LAB_0040a674:
      fprintf(param_1,"%.*s",uVar3 & 0xffffffff,param_2);
    }
    cVar1 = param_2[uVar3];
    if (cVar1 == '<') {
      __s = "&lt;";
    }
    else if (cVar1 == '&') {
LAB_0040a6b8:
      __s = "&amp;";
    }
    else if (cVar1 == '>') {
LAB_0040a6d0:
      __s = "&gt;";
    }
    else if (cVar1 == '\"') {
LAB_0040a6e8:
      __s = "&quot;";
    }
    else {
      if (cVar1 != '\'') {
        return;
      }
LAB_0040a6fc:
      __s = "&#39;";
    }
    fputs(__s,param_1);
    param_2 = param_2 + uVar3 + 1;
  } while( true );
}

