// 功能：功能未能确认；可见对 time、localtime_r 的调用。
// rea decompile_all
// name: FUN_004644cc
// address: 0x4644cc
// body: available
// range: 0x4644cc-0x464637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x464528 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004644cc(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  timeval *ptVar3;
  long *plVar4;
  undefined8 uVar5;
  long local_b8;
  long local_b0;
  time_t tStack_a8;
  timeval local_a0;
  __time_t local_90;
  undefined8 local_88;
  tm tStack_80;
  __time_t local_28;
  
  local_b8 = 0;
  local_b0 = 0;
  local_a0.tv_usec = 0;
  local_88 = 0;
  uVar1 = FUN_0047c6f8(param_2,"cr:d:t:fma","no-create",&local_b8,&local_b0);
  plVar4 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  if (local_b8 != 0) {
    FUN_0040929c(local_b8,&tStack_80);
    local_a0.tv_sec = local_28;
    local_90 = local_28;
  }
  if (local_b0 != 0) {
    time(&tStack_a8);
    localtime_r(&tStack_a8,&tStack_80);
    FUN_00409d28(local_b0,&tStack_80);
    tStack_80.tm_isdst = -1;
    local_a0.tv_sec = FUN_0040a18c(local_b0,&tStack_80);
    local_90 = local_a0.tv_sec;
  }
  uVar5 = 0;
  do {
    ptVar3 = &local_a0;
    if (local_b8 == 0) {
      if (local_b0 == 0) {
        ptVar3 = (timeval *)0x0;
      }
    }
    iVar2 = utimes((char *)*plVar4,ptVar3);
    if (iVar2 != 0) {
      if (*DAT_004be030 == 2) {
        if ((uVar1 & 1) == 0) {
          iVar2 = open64((char *)*plVar4,0x42,0x1b6);
          if (iVar2 < 0) goto LAB_00464628;
          FUN_00408e30();
          if ((local_b8 != 0) || (local_b0 != 0)) {
            utimes((char *)*plVar4,&local_a0);
          }
        }
      }
      else {
LAB_00464628:
        uVar5 = 1;
        FUN_00408150(*plVar4);
      }
    }
    plVar4 = plVar4 + 1;
    if (*plVar4 == 0) {
      return uVar5;
    }
  } while( true );
}

