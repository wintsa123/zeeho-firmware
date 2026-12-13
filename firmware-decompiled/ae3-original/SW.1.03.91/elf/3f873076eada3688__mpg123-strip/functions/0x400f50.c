// 功能：功能未能确认；可见对 mpg123_init、mpg123_new 的调用。
// rea decompile_all
// name: FUN_00400f50
// address: 0x400f50
// body: available
// range: 0x400f50-0x401157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: efe4512d6d0a1228b40523a58599d187c384977ab2e710d17e9e70d8033fcb30
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x401028 to 0x40127c FUN_0040127c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00400f50(undefined4 param_1,undefined8 *param_2)

{
  FILE *pFVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  int local_4;
  
  local_4 = 0;
  DAT_00412200 = *param_2;
  while( true ) {
    local_4 = FUN_00401718(param_1,param_2,&DAT_004120f0);
    if (local_4 == 0) {
      mpg123_init();
      lVar3 = mpg123_new(0,&local_4);
      pFVar1 = stderr;
      if (lVar3 == 0) {
        pcVar4 = (char *)mpg123_plain_strerror(local_4);
        uVar2 = fprintf(pFVar1,"Cannot create handle: %s",pcVar4);
        uVar5 = (ulong)uVar2;
      }
      else {
        local_4 = mpg123_param(0,lVar3,0,(long)DAT_004120e8);
        if (local_4 == 0) {
          if (DAT_004120e8 != 0) {
            pcVar4 = "remove";
            if (DAT_004120d8 != 0) {
              pcVar4 = "pass-through";
            }
            fprintf(stderr,"Info frame handling: %s\n",pcVar4);
          }
          if (DAT_004120d8 == 0) {
            uVar6 = 0xd;
          }
          else {
            uVar6 = 2;
          }
          local_4 = mpg123_param(0,lVar3,uVar6,0x4000);
        }
        if ((local_4 == 0) && (0 < DAT_004120e0)) {
          if (DAT_004120e8 != 0) {
            fprintf(stderr,"ICY interval: %li\n",DAT_004120e0);
          }
          local_4 = mpg123_param(0,lVar3,10,DAT_004120e0);
        }
        if (local_4 == 0) {
          local_4 = FUN_00401354(lVar3);
        }
        pFVar1 = stderr;
        if (local_4 != 0) {
          pcVar4 = (char *)mpg123_strerror(lVar3);
          fprintf(pFVar1,"Some error occured: %s\n",pcVar4);
        }
        uVar5 = mpg123_delete(lVar3);
      }
      mpg123_exit(uVar5);
      return local_4;
    }
    if (local_4 == -2) break;
    if (local_4 == -1) {
      pcVar4 = "%s: Unknown option \"%s\".\n";
LAB_00401018:
      fprintf(stderr,pcVar4,DAT_00412200,DAT_00412210);
                    /* WARNING: Subroutine does not return */
      FUN_0040127c(1);
    }
  }
  pcVar4 = "%s: Missing argument for option \"%s\".\n";
  goto LAB_00401018;
}

