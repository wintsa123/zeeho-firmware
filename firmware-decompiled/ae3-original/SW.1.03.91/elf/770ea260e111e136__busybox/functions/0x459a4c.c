// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_00459a4c
// address: 0x459a4c
// body: available
// range: 0x459a4c-0x459bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x459a58 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x459b80 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459a4c(undefined8 param_1,undefined8 *param_2)

{
  int __fd;
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  long extraout_x1;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  FUN_00409180();
  puVar3 = param_2 + 2;
  if (param_2[2] == 0) {
    uVar2 = FUN_0047bf10(param_2 + 2);
    *param_2 = uVar2;
    param_2[1] = "-i";
    puVar3 = param_2;
  }
  FUN_0047b69c(puVar3);
  uVar9 = 0;
  uVar2 = FUN_0047a4dc(0,1);
  FUN_0047c67c(extraout_x1,&DAT_004abdba);
  plVar7 = (long *)(extraout_x1 + (long)optind * 8);
  do {
    pcVar4 = (char *)*plVar7;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "standard input";
    }
    __fd = FUN_0048616c(pcVar4);
    if (__fd < 0) {
      uVar9 = 1;
    }
    else {
      uVar8 = 0;
      uVar1 = 0;
      do {
        uVar5 = FUN_004099b4(__fd,&DAT_004be068,0x400);
        if ((int)uVar5 < 1) {
          close(__fd);
          uVar5 = 0;
          for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 >> 8) {
            *(char *)((long)&DAT_004be068 + uVar5) = (char)uVar6;
            uVar5 = uVar5 + 1;
          }
          __fd = -1;
        }
        else {
          uVar8 = uVar8 + (long)(int)uVar5;
        }
        uVar1 = FUN_0047a58c(uVar1,&DAT_004be068,uVar5 & 0xffffffff,uVar2);
      } while (__fd != -1);
      pcVar4 = "%u %lu %s\n";
      if (*plVar7 == 0) {
        pcVar4 = "%u %lu\n";
      }
      printf(pcVar4,(ulong)~uVar1,uVar8);
    }
  } while ((*plVar7 != 0) && (plVar7 = plVar7 + 1, *plVar7 != 0));
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(uVar9);
}

