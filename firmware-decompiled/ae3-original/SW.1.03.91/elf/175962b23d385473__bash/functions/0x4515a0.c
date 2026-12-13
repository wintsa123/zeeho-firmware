// 功能：功能未能确认；可见对 xmalloc、strvec_len 的调用。
// rea decompile_all
// name: all_aliases
// address: 0x4515a0
// body: available
// range: 0x4515a0-0x45165b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * all_aliases(void)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  void *__base;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  
  if ((aliases == (long *)0x0) || (*(int *)((long)aliases + 0xc) == 0)) {
    __base = (void *)0x0;
  }
  else {
    uVar2 = *(int *)((long)aliases + 0xc) + 1;
    __base = (void *)xmalloc(-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    plVar4 = aliases;
    uVar9 = 0;
    lVar3 = aliases[1];
    for (lVar7 = 0; (int)lVar7 < (int)lVar3; lVar7 = lVar7 + 1) {
      plVar8 = *(long **)(*plVar4 + lVar7 * 8);
      uVar6 = (ulong)(int)uVar9;
      while( true ) {
        uVar9 = uVar6 & 0xffffffff;
        uVar6 = uVar6 + 1;
        if (plVar8 == (long *)0x0) break;
        puVar1 = plVar8 + 2;
        plVar8 = (long *)*plVar8;
        *(undefined8 *)((long)__base + uVar6 * 8 + -8) = *puVar1;
        *(undefined8 *)((long)__base + uVar6 * 8) = 0;
      }
    }
    if (__base != (void *)0x0) {
      iVar5 = strvec_len(__base);
      qsort(__base,(long)iVar5,8,(__compar_fn_t)&LAB_004512d0);
    }
  }
  return __base;
}

