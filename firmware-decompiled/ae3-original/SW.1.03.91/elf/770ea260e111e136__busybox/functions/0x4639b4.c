// 功能：功能未能确认；可见对 signal、setbuf 的调用。
// rea decompile_all
// name: FUN_004639b4
// address: 0x4639b4
// body: available
// range: 0x4639b4-0x463b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x463ac4 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004639b4(int param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  char *pcVar5;
  size_t __n;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined4 uVar11;
  
  uVar3 = FUN_0047c67c(param_2,"ia");
  param_1 = param_1 - optind;
  puVar1 = (undefined8 *)(param_2 + (long)optind * 8);
  if ((uVar3 & 1) != 0) {
    signal(2,(__sighandler_t)&DAT_00000001);
  }
  signal(0xd,(__sighandler_t)&DAT_00000001);
  uVar2 = param_1 + 2;
  lVar9 = 0;
  uVar11 = 0;
  plVar4 = (long *)FUN_00408b94(-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
  *plVar4 = stdout;
  puVar7 = puVar1;
  do {
    setbuf(*(FILE **)((long)plVar4 + lVar9),(char *)0x0);
    puVar8 = puVar7;
    while( true ) {
      pcVar5 = (char *)*puVar8;
      if (pcVar5 == (char *)0x0) {
        while( true ) {
          __n = FUN_004099b4(0,&DAT_004be068,0x400);
          if ((long)__n < 1) break;
          plVar10 = plVar4;
          do {
            fwrite(&DAT_004be068,1,__n,(FILE *)*plVar10);
            plVar10 = plVar10 + 1;
          } while (*plVar10 != 0);
        }
        if (__n != 0) {
          uVar11 = 1;
        }
        puVar1[-1] = "standard input";
        lVar9 = 0;
        *plVar4 = stdin;
        do {
          lVar6 = lVar9 + -8;
          puVar7 = (undefined8 *)((long)plVar4 + lVar9);
          lVar9 = lVar9 + 8;
          FUN_00408ec0(*puVar7,*(undefined8 *)((long)puVar1 + lVar6));
        } while (*(long *)((long)plVar4 + lVar9) != 0);
                    /* WARNING: Subroutine does not return */
        FUN_0047b734(uVar11);
      }
      puVar7 = puVar8 + 1;
      *(long *)((long)plVar4 + lVar9 + 8) = stdout;
      if ((*pcVar5 == '-') && (pcVar5[1] == '\0')) break;
      lVar6 = FUN_004860a0(pcVar5,(uVar3 & 2) + 0x4a9b27);
      *(long *)((long)plVar4 + lVar9 + 8) = lVar6;
      if (lVar6 != 0) break;
      uVar11 = 1;
      puVar8 = puVar7;
    }
    *(undefined8 *)((long)puVar1 + lVar9) = *puVar8;
    lVar9 = lVar9 + 8;
  } while( true );
}

