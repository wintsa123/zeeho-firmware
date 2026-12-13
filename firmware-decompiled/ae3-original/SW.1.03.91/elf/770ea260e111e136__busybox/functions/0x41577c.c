// 功能：功能未能确认；可见对 getc_unlocked、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0041577c
// address: 0x41577c
// body: available
// range: 0x41577c-0x415963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41582c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4158e0 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041577c(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  char *__s;
  char *__format;
  char *__format_00;
  FILE *__stream;
  long *plVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *local_10;
  byte *local_8;
  
  local_10 = &DAT_0049fd4f;
  local_8 = &DAT_004a34b7;
  FUN_0047c67c(param_2,"afon:t:",&local_10);
  lVar5 = (long)optind;
  plVar3 = (long *)(param_2 + lVar5 * 8);
  iVar2 = FUN_00486514(local_10,1,0x7fffffff);
  __s = (char *)FUN_00408b94((long)(iVar2 + 1));
  uVar1 = *local_8 - 100 & 0xff;
  if (((0x14 < uVar1) || ((0x100801UL >> ((ulong)uVar1 & 0x3f) & 1) == 0)) || (local_8[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  __format = (char *)FUN_00408f08("%%7l%s ");
  uVar1 = iVar2 - 1;
  if (*(long *)(param_2 + lVar5 * 8) == 0) {
    plVar3 = plVar3 + -1;
    *plVar3 = (long)"standard input";
    __format_00 = "{%s}: ";
  }
  else {
    __format_00 = "%s: ";
  }
  uVar6 = 0;
  do {
    __stream = (FILE *)FUN_00486114(*plVar3);
    if (__stream == (FILE *)0x0) {
      uVar6 = 1;
    }
    else {
      lVar5 = -(long)(int)uVar1;
      uVar4 = 0;
      do {
        iVar2 = getc_unlocked(__stream);
        if (iVar2 - 0x20U < 0x5f || iVar2 == 9) {
          if (uVar1 < uVar4) {
            putchar_unlocked(iVar2);
          }
          else {
            __s[uVar4] = (char)iVar2;
            if (uVar4 == uVar1) {
              if ((DAT_004be484 >> 1 & 1) != 0) {
                printf(__format_00,*plVar3);
              }
              if ((DAT_004be484 & 0x14) != 0) {
                printf(__format,lVar5);
              }
              fputs_unlocked(__s,stdout);
            }
            uVar4 = uVar4 + 1;
          }
        }
        else {
          if (uVar1 < uVar4) {
            putchar_unlocked(10);
          }
          uVar4 = 0;
        }
        lVar5 = lVar5 + 1;
      } while (iVar2 != -1);
      FUN_0047b6e0(__stream);
    }
    plVar3 = plVar3 + 1;
  } while (*plVar3 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(uVar6);
}

