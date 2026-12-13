// 功能：功能未能确认；可见对 find_variable、xtrace_reset 的调用。
// rea decompile_all
// name: sv_xtracefd
// address: 0x431314
// body: available
// range: 0x431314-0x4313db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sv_xtracefd(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  FILE *pFVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *local_8;
  
  lVar2 = find_variable();
  if (((lVar2 == 0) || (pcVar6 = *(char **)(lVar2 + 8), pcVar6 == (char *)0x0)) || (*pcVar6 == '\0')
     ) {
    xtrace_reset();
  }
  else {
    uVar3 = strtol(pcVar6,&local_8,10);
    if (((local_8 == pcVar6) || (*local_8 != '\0')) ||
       (iVar1 = sh_validfd(uVar3 & 0xffffffff), iVar1 == 0)) {
      pcVar6 = "%s: %s: invalid value for trace file descriptor";
      uVar5 = *(undefined8 *)(lVar2 + 8);
    }
    else {
      pFVar4 = fdopen((int)uVar3,"w");
      if (pFVar4 != (FILE *)0x0) {
        xtrace_set(uVar3 & 0xffffffff,pFVar4);
        return;
      }
      uVar5 = *(undefined8 *)(lVar2 + 8);
      pcVar6 = "%s: %s: cannot open as FILE";
    }
    internal_error(pcVar6,param_1,uVar5);
  }
  return;
}

