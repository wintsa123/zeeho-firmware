// 功能：功能未能确认；可见对 mremap 的调用。
// rea decompile_all
// name: FUN_0016fc08
// address: 0x16fc08
// body: available
// range: 0x16fc08-0x16fd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16fd20 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16fd40 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16fd60 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16fd80 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0016fc08(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  void *pvVar6;
  long lVar7;
  ulong __new_len;
  ulong uVar8;
  
  lVar2 = *param_1;
  if (((uint)param_1[1] >> 1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0016f9c0("chunk_is_mmapped (p)","malloc.c",0xb23,"mremap_chunk");
  }
  uVar8 = param_1[1] & 0xfffffffffffffff8;
  uVar1 = lVar2 + uVar8;
  if ((__dl_starting_up - 1U & uVar1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0016f9c0("((size + offset) & (GLRO (dl_pagesize) - 1)) == 0","malloc.c",0xb24,"mremap_chunk"
                );
  }
  __new_len = __dl_starting_up + 7 + lVar2 + param_2 & -__dl_starting_up;
  if (uVar1 != __new_len) {
    pvVar6 = mremap((void *)((long)param_1 - lVar2),uVar1,__new_len,1);
    if (pvVar6 == (void *)0xffffffffffffffff) {
      param_1 = (long *)0x0;
    }
    else {
      param_1 = (long *)((long)pvVar6 + lVar2);
      if (((ulong)param_1 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0016f9c0("aligned_OK (chunk2mem (p))","malloc.c",0xb35,"mremap_chunk");
      }
      lVar7 = *(long *)((long)pvVar6 + lVar2);
      if (lVar7 != lVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0016f9c0("prev_size (p) == offset","malloc.c",0xb37,"mremap_chunk");
      }
      param_1[1] = __new_len - lVar7 | 2;
      lVar7 = (__new_len - uVar8) - lVar7;
      do {
        lVar2 = DAT_00247108;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x247108,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_00247108 = DAT_00247108 + lVar7;
        }
      } while (cVar3 != '\0');
      uVar1 = lVar7 + lVar2;
      do {
        uVar8 = DAT_00247110;
        if (uVar1 <= DAT_00247110) {
          return param_1;
        }
        do {
          bVar5 = DAT_00247110 != uVar8;
          if (bVar5) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x247110,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            DAT_00247110 = uVar1;
          }
        } while (cVar3 != '\0');
      } while (bVar5);
    }
  }
  return param_1;
}

