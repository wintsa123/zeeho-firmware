// 功能：功能未能确认；可见对 strrchr、strchr 的调用。
// rea decompile_all
// name: FUN_0015dc80
// address: 0x15dc80
// body: available
// range: 0x15dc80-0x15ddab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15dd98 to 0x15cbf8 FUN_0015cbf8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015dc80(char *param_1,ulong param_2,char *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  ulong uVar6;
  
  uVar6 = 0;
  do {
    if (param_2 <= uVar6) {
      if ((*param_1 != '*') || ((param_4 >> 0xc & 1) != 0)) {
        uVar6 = FUN_0015cbf8(param_1,param_2,param_3);
        return uVar6;
      }
      pcVar3 = strrchr(param_1,0x2e);
      if (((pcVar3 == (char *)0x0) || (pcVar4 = strchr(param_1,0x2e), pcVar3 == pcVar4)) ||
         (pcVar3[1] == '\0')) {
LAB_0015dd9c:
        uVar6 = 0;
      }
      else {
        while (uVar6 = FUN_0015cbf8(param_1 + 1,param_2 - 1,param_3), (int)uVar6 == 0) {
          if (*param_3 == '.' || *param_3 == '\0') {
            return uVar6;
          }
          param_3 = param_3 + 1;
        }
        uVar6 = 1;
      }
      return uVar6;
    }
    cVar1 = FUN_0017deac(param_1[uVar6]);
    if (cVar1 == '\0') {
      sVar5 = strlen(param_3);
      if (param_2 == sVar5) {
        iVar2 = memcmp(param_3,param_1,param_2);
        return (ulong)(iVar2 == 0);
      }
      goto LAB_0015dd9c;
    }
    uVar6 = (ulong)((int)uVar6 + 1);
  } while( true );
}

