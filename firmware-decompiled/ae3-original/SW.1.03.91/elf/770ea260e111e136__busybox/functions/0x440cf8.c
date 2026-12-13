// 功能：功能未能确认；可见对 klogctl、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00440cf8
// address: 0x440cf8
// body: available
// range: 0x440cf8-0x440e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x440d3c to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00440cf8(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *__bufp;
  long lVar4;
  uint __c;
  int local_8;
  int local_4;
  
  uVar2 = FUN_0047c67c(param_2,"cs:+n:+r",&local_8,&local_4);
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 1 & 1) == 0) {
      local_8 = klogctl(10,(char *)0x0,0);
    }
    if (local_8 < 0x4000) {
      local_8 = 0x4000;
    }
    if (0x1000000 < local_8) {
      local_8 = 0x1000000;
    }
    __bufp = (char *)FUN_00408b4c((long)local_8);
    local_8 = klogctl((uVar2 & 1) + 3,__bufp,local_8);
    if (-1 < local_8) {
      if (local_8 == 0) {
        return 0;
      }
      if ((uVar2 >> 3 & 1) == 0) {
        iVar3 = 0;
        uVar2 = 10;
        do {
          lVar4 = (long)iVar3;
          __c = (uint)(byte)__bufp[lVar4];
          if ((uVar2 == 10) && (__c == 0x3c)) {
            do {
              iVar3 = (int)lVar4 + 1;
              if (__bufp[lVar4] == '>') break;
              lVar4 = lVar4 + 1;
            } while ((int)lVar4 < local_8);
          }
          else {
            iVar3 = iVar3 + 1;
            putchar_unlocked(__c);
            uVar2 = __c;
          }
        } while (iVar3 < local_8);
        bVar1 = uVar2 == 10;
      }
      else {
        FUN_00409954(1,__bufp,(long)local_8);
        bVar1 = __bufp[(long)local_8 + -1] == '\n';
      }
      if (bVar1) {
        return 0;
      }
      putchar_unlocked(10);
      return 0;
    }
  }
  else {
    iVar3 = klogctl(8,(char *)0x0,local_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004080b8("klogctl");
}

