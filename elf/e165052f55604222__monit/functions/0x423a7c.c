// 功能：功能未能确认；函数体调用了 FUN_004221b8。
// rea decompile_all
// name: Util_urlDecode
// address: 0x423a7c
// body: available
// range: 0x423a7c-0x423b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * Util_urlDecode(char *param_1)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar5 = 0;
    uVar6 = 0x20;
    pcVar4 = param_1;
    while( true ) {
      lVar2 = (long)iVar5;
      cVar1 = param_1[lVar2];
      if (cVar1 == '\0') break;
      *pcVar4 = cVar1;
      if (cVar1 == '+') {
        *pcVar4 = ' ';
      }
      else if (cVar1 == '%') {
        if ((pcVar4[1] != '\0') && (pcVar4[2] != '\0')) {
          do {
            cVar1 = FUN_004221b8(param_1 + lVar2 + 1);
            *pcVar4 = cVar1;
            iVar5 = iVar5 + 2;
            do {
              while( true ) {
                pcVar3 = pcVar4;
                iVar5 = iVar5 + 1;
                pcVar4 = pcVar3 + 1;
                lVar2 = (long)iVar5;
                cVar1 = param_1[lVar2];
                if (cVar1 == '\0') goto LAB_00423af8;
                *pcVar4 = cVar1;
                if (cVar1 != '+') break;
                *pcVar4 = (char)uVar6;
              }
            } while (cVar1 != '%');
          } while ((pcVar3[2] != '\0') && (pcVar3[3] != '\0'));
LAB_00423af8:
          *pcVar4 = '\0';
          return param_1;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar4 = '\0';
  }
  return param_1;
}

