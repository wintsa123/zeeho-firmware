// 功能：功能未能确认；可见对 snd_pcm_format_set_silence、fputs 的调用。
// rea decompile_all
// name: FUN_004065ac
// address: 0x4065ac
// body: available
// range: 0x4065ac-0x406857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4066c8 to 0x403600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x406854 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004065ac(void *param_1,ulong param_2)

{
  FILE *param0;
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  char *param2;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_2 < DAT_0041f658) {
    snd_pcm_format_set_silence
              (DAT_0041f5ac,(long)param_1 + (param_2 * DAT_0041f688 >> 3),
               DAT_0041f5b0 * ((int)DAT_0041f658 - (int)param_2));
    param_2 = DAT_0041f658;
  }
  uVar1 = DAT_0041f688;
  uVar3 = DAT_0041f678;
  lVar5 = DAT_0041f670;
  pvVar4 = param_1;
  if (DAT_0041f670 != 0) {
    uVar6 = param_2 * DAT_0041f688 >> 3;
    if (DAT_0041f6c0 < uVar6) {
      free(DAT_0041f6c8);
      DAT_0041f6c8 = malloc(uVar6);
      if (DAT_0041f6c8 == (void *)0x0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"remap_data",0x7bd);
        fputs("not enough memory",stderr);
        _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      DAT_0041f6c0 = param_2;
    }
    pvVar4 = DAT_0041f6c8;
    uVar3 = uVar3 >> 3;
    DAT_0041f6d8 = DAT_0041f6c8;
    DAT_0041f6d0 = param_1;
    for (uVar6 = 0; uVar6 < param_2; uVar6 = (ulong)((int)uVar6 + 1)) {
      for (uVar7 = 0; (uint)uVar7 < DAT_0041f5b0; uVar7 = (ulong)((uint)uVar7 + 1)) {
        pvVar2 = memcpy(DAT_0041f6d8,
                        (void *)((long)DAT_0041f6d0 + *(uint *)(lVar5 + uVar7 * 4) * uVar3),uVar3);
        DAT_0041f6d8 = (void *)((long)pvVar2 + uVar3);
      }
      DAT_0041f6d0 = (void *)((long)DAT_0041f6d0 + (uVar1 >> 3));
    }
  }
  lVar5 = 0;
LAB_00406620:
  do {
    while( true ) {
      if ((param_2 == 0) || (DAT_0041f5a0 != 0)) {
        return lVar5;
      }
      if (DAT_0041f6e0 != 0) {
        FUN_004047ac();
      }
      FUN_00405cb4();
      uVar3 = (*DAT_0041f6e8)(DAT_0041f5c0,pvVar4,param_2);
      if (DAT_0041f6e0 != 0) {
        FUN_004047ac();
      }
      if ((uVar3 != 0xfffffffffffffff5) && ((long)uVar3 < 0 || param_2 <= uVar3)) break;
      if (DAT_0041f6f0 == 0) {
        snd_pcm_wait(DAT_0041f5c0,100);
      }
LAB_0040679c:
      if (0 < (long)uVar3) {
        if (DAT_0041f6a0 != 0) {
          FUN_00405f94(pvVar4,DAT_0041f5b0 * uVar3);
        }
        lVar5 = lVar5 + uVar3;
        param_2 = param_2 - uVar3;
        pvVar4 = (void *)((long)pvVar4 + (uVar3 * DAT_0041f688 >> 3));
      }
    }
    if (uVar3 == 0xffffffffffffffe0) {
      FUN_00405570();
      goto LAB_00406620;
    }
    if (uVar3 != 0xffffffffffffffaa) {
      if ((long)uVar3 < 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"pcm_write",0x805);
        param0 = stderr;
        param2 = (char *)snd_strerror(uVar3 & 0xffffffff);
        fprintf(param0,"write error: %s",param2);
        _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
        FUN_0040a374(1);
      }
      goto LAB_0040679c;
    }
    FUN_00405958();
  } while( true );
}

