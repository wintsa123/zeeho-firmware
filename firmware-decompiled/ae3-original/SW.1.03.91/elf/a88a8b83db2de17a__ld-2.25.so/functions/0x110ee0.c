// 功能：添加 to_global。
// rea decompile_all
// name: add_to_global
// address: 0x110ee0
// body: available
// range: 0x110ee0-0x111113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x111110 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 add_to_global(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined4 uVar12;
  ulong uVar13;
  void *__src;
  int iVar14;
  long lVar15;
  
  iVar14 = *(int *)(param_1 + 0x2c0);
  if (iVar14 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    plVar1 = *(long **)(param_1 + 0x2b8) + 1;
    plVar5 = plVar1;
    plVar9 = *(long **)(param_1 + 0x2b8);
    while( true ) {
      plVar6 = plVar5;
      if ((*(byte *)(*plVar9 + 0x314) & 0x10) == 0) {
        uVar8 = uVar8 + 1;
      }
      if (plVar1 + (iVar14 - 1) == plVar6) break;
      plVar5 = plVar6 + 1;
      plVar9 = plVar6;
    }
  }
  lVar15 = *(long *)(param_1 + 0x30);
  lVar10 = lVar15 * 0x98;
  puVar2 = (undefined8 *)(&DAT_0012c048)[lVar15 * 0x13];
  uVar11 = *(ulong *)(&DAT_0012c050 + lVar10);
  uVar3 = *(uint *)(puVar2 + 1);
  uVar13 = (ulong)uVar3;
  if (uVar11 == 0) {
    uVar11 = (ulong)(uVar3 + 8 + uVar8);
    *(ulong *)(&DAT_0012c050 + lVar10) = uVar11;
    pvVar7 = malloc(uVar11 << 3);
    if (pvVar7 == (void *)0x0) {
      *(undefined8 *)(&DAT_0012c050 + lVar15 * 0x98) = 0;
LAB_001110f8:
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,**(undefined8 **)(param_1 + 0x38),0,"cannot extend global scope");
    }
    pvVar7 = memcpy(pvVar7,(void *)*puVar2,uVar13 << 3);
    uVar13 = (ulong)*(uint *)(puVar2 + 1);
    *puVar2 = pvVar7;
  }
  else if (uVar11 < uVar8 + uVar3) {
    __src = (void *)*puVar2;
    pvVar7 = malloc((uVar11 + uVar8) * 0x10);
    if (pvVar7 == (void *)0x0) goto LAB_001110f8;
    memcpy(pvVar7,__src,uVar11 << 3);
    lVar4 = tpidr_el0;
    iVar14 = *(int *)(lVar4 + -0x6f0);
    *(ulong *)(&DAT_0012c050 + lVar10) = (uVar11 + uVar8) * 2;
    *puVar2 = pvVar7;
    if (iVar14 != 0) {
      (*DAT_0012d020)();
    }
    free(__src);
    iVar14 = *(int *)(param_1 + 0x2c0);
    uVar13 = (ulong)*(uint *)((&DAT_0012c048)[lVar15 * 0x13] + 8);
  }
  uVar12 = (undefined4)uVar13;
  if (iVar14 != 0) {
    uVar11 = 0;
    do {
      lVar10 = *(long *)(*(long *)(param_1 + 0x2b8) + uVar11 * 8);
      if ((*(byte *)(lVar10 + 0x314) >> 4 & 1) == 0) {
        *(byte *)(lVar10 + 0x314) = *(byte *)(lVar10 + 0x314) | 0x10;
        uVar8 = _rtld_global_ro;
        *(long *)(*(long *)(&DAT_0012c048)[lVar15 * 0x13] + uVar13 * 8) = lVar10;
        uVar13 = (ulong)((int)uVar13 + 1);
        if ((uVar8 >> 9 & 1) != 0) {
          _dl_debug_printf("\nadd %s [%lu] to global scope\n",*(undefined8 *)(lVar10 + 8),
                           *(undefined8 *)(lVar10 + 0x30));
        }
      }
      uVar12 = (undefined4)uVar13;
      uVar8 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar8;
    } while (uVar8 < *(uint *)(param_1 + 0x2c0));
  }
  DataMemoryBarrier(2,3);
  *(undefined4 *)((&DAT_0012c048)[lVar15 * 0x13] + 8) = uVar12;
  return 0;
}

