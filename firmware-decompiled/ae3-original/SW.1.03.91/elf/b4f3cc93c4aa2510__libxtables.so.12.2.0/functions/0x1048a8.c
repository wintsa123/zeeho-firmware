// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_001048a8
// address: 0x1048a8
// body: available
// range: 0x1048a8-0x104a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_001048a8(char *param_1,char *param_2,char *param_3,char param_4)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int *piVar5;
  char *param3;
  long lVar6;
  char *local_198 [3];
  undefined1 auStack_180 [128];
  char acStack_100 [256];
  
  local_198[2] = (char *)0x0;
  local_198[1] = "libxt_";
  local_198[0] = param_2;
  do {
    pcVar3 = strchr(param_1,0x3a);
    if (pcVar3 == (char *)0x0) {
      sVar4 = strlen(param_1);
      pcVar3 = param_1 + sVar4;
    }
    lVar6 = 0;
    while (*(char **)((long)local_198 + lVar6) != (char *)0x0) {
      snprintf(acStack_100,0x100,"%.*s/%s%s.so",(int)pcVar3 - (int)param_1,param_1,
               *(char **)((long)local_198 + lVar6),param_3);
      iVar2 = FUN_00108cc0(acStack_100,auStack_180);
      if (iVar2 == 0) {
        lVar6 = dlopen(acStack_100,2);
        pFVar1 = _stderr;
        if (lVar6 != 0) {
          if (param_4 == '\0') {
            lVar6 = xtables_find_match(param_3,0,0);
          }
          else {
            lVar6 = xtables_find_target(param_3,0);
          }
          if (lVar6 == 0) {
            piVar5 = __errno_location();
            *piVar5 = 2;
            return 0;
          }
          return lVar6;
        }
        param3 = (char *)dlerror();
        fprintf(pFVar1,"%s: %s\n",acStack_100,param3);
        break;
      }
      piVar5 = __errno_location();
      pFVar1 = _stderr;
      lVar6 = lVar6 + 8;
      if (*piVar5 != 2) {
        pcVar3 = strerror(*piVar5);
        fprintf(pFVar1,"%s: %s\n",acStack_100,pcVar3);
        return 0;
      }
    }
    param_1 = pcVar3 + 1;
    if (*pcVar3 == '\0') {
      return 0;
    }
  } while( true );
}

