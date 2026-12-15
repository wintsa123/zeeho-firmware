// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: _dl_sort_fini
// address: 0x10d6d8
// body: available
// range: 0x10d6d8-0x10d91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * _dl_sort_fini(undefined1 *param_1,ulong param_2,long param_3,long param_4)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  long lVar4;
  void *__src;
  long lVar5;
  long *plVar6;
  uint *puVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong __n;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ushort auStack_1b0 [128];
  
  if (param_2 == 1) {
    return param_1;
  }
  uVar3 = (int)param_2 - 1;
  lVar4 = -(param_2 * 2 + 0x10 & 0xfffffffffffffff0);
  uVar15 = (ulong)(param_4 == 0);
  uVar18 = (param_4 == 0) + 1;
  memset((void *)((long)auStack_1b0 + lVar4 + 0x100),0,param_2 * 2);
  uVar17 = uVar15;
LAB_0010d788:
  do {
    lVar5 = uVar15 * 2;
    lVar11 = *(long *)(param_1 + uVar15 * 8);
    lVar9 = *(long *)(lVar11 + 0x28);
    sVar1 = *(short *)((long)auStack_1b0 + lVar5 + lVar4 + 0x100) + 1;
    *(short *)((long)auStack_1b0 + lVar5 + lVar4 + 0x100) = sVar1;
    if (((lVar9 == lVar11) && (*(int *)(lVar11 + 0x3dc) != -1)) &&
       (uVar16 = (uint)uVar17, uVar16 < uVar3)) {
      uVar13 = (ulong)uVar3;
      plVar14 = (long *)(param_1 + (ulong)uVar3 * 8);
      do {
        lVar9 = *plVar14;
        plVar6 = *(long **)(lVar9 + 0x3b8);
        if (plVar6 != (long *)0x0) {
          while( true ) {
            lVar10 = *plVar6;
            plVar6 = plVar6 + 1;
            if (lVar10 == 0) break;
            if (lVar10 == lVar11) goto LAB_0010d7f4;
          }
        }
        puVar7 = *(uint **)(lVar9 + 0x3c0);
        if (puVar7 != (uint *)0x0) {
          uVar8 = *puVar7;
          do {
            uVar8 = uVar8 - 1;
            if (uVar8 == 0xffffffff) goto LAB_0010d87c;
          } while (*(long *)(puVar7 + (ulong)uVar8 * 2 + 2) != lVar11);
          plVar6 = *(long **)(lVar11 + 0x3b8);
          if (plVar6 == (long *)0x0) {
LAB_0010d7f4:
            uVar12 = (ulong)uVar18;
            __n = (ulong)((int)uVar13 - uVar16);
            memmove(param_1 + uVar15 * 8,param_1 + uVar12 * 8,__n << 3);
            *plVar14 = lVar11;
            if (param_3 != 0) {
              uVar2 = *(undefined1 *)(param_3 + uVar15);
              memmove((void *)(param_3 + uVar15),(void *)(param_3 + uVar12),__n);
              *(undefined1 *)(param_3 + uVar13) = uVar2;
            }
            __src = (void *)((long)auStack_1b0 + uVar12 * 2 + lVar4 + 0x100);
            if (param_2 - uVar15 <
                (ulong)*(ushort *)((long)auStack_1b0 + uVar12 * 2 + lVar4 + 0x100))
            goto LAB_0010d774;
            memmove((void *)((long)auStack_1b0 + lVar5 + lVar4 + 0x100),__src,__n << 1);
            *(short *)((long)auStack_1b0 + (uVar13 & 0xffffffff) * 2 + lVar4 + 0x100) = sVar1;
            goto LAB_0010d788;
          }
          do {
            lVar10 = *plVar6;
            plVar6 = plVar6 + 1;
            if (lVar10 == 0) goto LAB_0010d7f4;
          } while (lVar9 != lVar10);
        }
LAB_0010d87c:
        uVar13 = uVar13 - 1;
        plVar14 = plVar14 + -1;
      } while (uVar16 < (uint)uVar13);
    }
    if (uVar18 == param_2) {
      return (undefined1 *)(auStack_1b0 + 0x80);
    }
    __src = (void *)((long)auStack_1b0 + (ulong)uVar18 * 2 + lVar4 + 0x100);
LAB_0010d774:
    uVar15 = (ulong)uVar18;
    uVar17 = (ulong)uVar18;
    uVar18 = uVar18 + 1;
    memset(__src,0,(param_2 - uVar15) * 2);
  } while( true );
}

