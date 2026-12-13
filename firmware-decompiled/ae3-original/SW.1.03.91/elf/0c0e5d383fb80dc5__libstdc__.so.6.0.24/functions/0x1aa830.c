// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001aa830
// address: 0x1aa830
// body: available
// range: 0x1aa830-0x1aa92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aa928 to 0x1896c0 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa830(long param_1,long *param_2,long param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  void *__src;
  long lVar11;
  ulong __n;
  
  lVar11 = *param_2;
  __n = lVar11 << 3;
  __dest = operator_new(__n);
  __src = (void *)param_2[1];
  if (__src != (void *)0x0) {
    memcpy(__dest,__src,__n);
  }
  if (*param_4 != 0) {
    lVar11 = lVar11 + -1;
    plVar10 = (long *)param_4[1];
    lVar9 = *(long *)(param_3 + 8);
    lVar8 = lVar11 * 8;
    plVar1 = (long *)((long)__dest + lVar8);
    plVar2 = plVar10 + *param_4;
    do {
      *plVar10 = param_1;
      lVar5 = *plVar1 + -1;
      *plVar1 = lVar5;
      lVar7 = *(long *)(lVar9 + lVar8);
      param_1 = param_1 + lVar7;
      if (lVar11 != 0) {
        lVar6 = 0;
        lVar4 = lVar11;
        do {
          if (lVar5 != 0) break;
          lVar3 = *(long *)((long)__src + lVar6 + lVar8);
          lVar4 = lVar4 + -1;
          *(long *)((long)plVar1 + lVar6) = lVar3;
          lVar6 = lVar6 + -8;
          lVar3 = lVar3 * lVar7;
          lVar5 = *(long *)((long)__dest + lVar4 * 8) + -1;
          *(long *)((long)__dest + lVar4 * 8) = lVar5;
          lVar7 = *(long *)(lVar9 + lVar4 * 8);
          param_1 = param_1 + (lVar7 - lVar3);
        } while (lVar4 != 0);
      }
      plVar10 = plVar10 + 1;
    } while (plVar2 != plVar10);
  }
  operator_delete(__dest);
  return;
}

