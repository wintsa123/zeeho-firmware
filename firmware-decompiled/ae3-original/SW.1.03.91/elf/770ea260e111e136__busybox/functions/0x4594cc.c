// 功能：功能未能确认；可见对 read、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_004594cc
// address: 0x4594cc
// body: available
// range: 0x4594cc-0x4596ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x459624 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004594cc(undefined8 param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int __fd;
  int iVar5;
  ulong uVar6;
  ssize_t sVar7;
  undefined8 uVar8;
  uint param1;
  long *plVar9;
  long lVar10;
  char local_28 [16];
  char *local_18;
  undefined *local_10;
  uint local_8;
  uint uStack_4;
  
  uVar6 = FUN_0047c67c(param_2,"^etvAnbu");
  plVar9 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    plVar9 = plVar9 + -1;
    *plVar9 = (long)&DAT_004aab40;
  }
  if ((uVar6 & 7) == 0) {
    uStack_4 = (uint)uVar6 >> 4;
    if ((uStack_4 & 3) == 0) {
      FUN_00479780(plVar9);
      return;
    }
    local_28[0] = '\x06';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\x01';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_28[8] = '\x01';
    local_28[9] = '\0';
    local_28[10] = '\0';
    local_28[0xb] = '\0';
    local_8 = (uint)((uVar6 & 0xffffffff ^ 0x20) >> 5) & 1;
    uStack_4 = uStack_4 & 2;
    local_18 = "\t";
    local_10 = &DAT_004a5bd8;
    do {
      FUN_00481dd0(local_28,*plVar9);
      plVar9 = plVar9 + 1;
    } while (*plVar9 != 0);
    uVar8 = 0;
  }
  else {
    bVar2 = (uVar6 & 0x30) != 0;
    uVar3 = 0x100;
    if ((uVar6 & 0x30) != 0) {
      uVar3 = 10;
    }
    param1 = 0;
    uVar4 = 0x100;
    if ((uVar6 & 0x20) != 0) {
      uVar4 = 10;
    }
    uVar8 = 0;
    do {
      __fd = FUN_0048616c(*plVar9);
      if (-1 < __fd) {
        while( true ) {
          sVar7 = read(__fd,&DAT_004be068,0x400);
          iVar5 = (int)sVar7;
          if (iVar5 < 0) break;
          if (iVar5 == 0) goto LAB_00459618;
          lVar10 = 0;
          do {
            bVar1 = *(byte *)((long)&DAT_004be068 + lVar10);
            if ((bVar2) && (uVar4 != bVar1)) {
              param1 = param1 + 1;
              printf("%6u  ",param1);
            }
            lVar10 = lVar10 + 1;
            bVar2 = uVar3 == bVar1;
            FUN_00481f00((uint)bVar1,local_28,uVar6 & 0xffffffff);
            fputs_unlocked(local_28,stdout);
          } while ((int)lVar10 < iVar5);
        }
      }
      uVar8 = 1;
LAB_00459618:
      plVar9 = plVar9 + 1;
    } while (*plVar9 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(uVar8);
}

