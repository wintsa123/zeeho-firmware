// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001a7b38
// address: 0x1a7b38
// body: available
// range: 0x1a7b38-0x1a7cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a7b38(uint *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  if ((param_2 == 0) || (uVar6 = *(uint *)(param_2 + 4), uVar6 == 0)) {
    return 0;
  }
  uVar8 = param_1[1];
  if ((int)*param_1 < (int)(uVar8 + uVar6 * 2)) {
    uVar6 = uVar6 + *param_1;
    uVar3 = uVar6 * 2;
    pvVar4 = realloc(*(void **)(param_1 + 2),
                     -(ulong)((uVar6 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)uVar3 << 2
                    );
    if (pvVar4 == (void *)0x0) {
      return 0xc;
    }
    uVar6 = *(uint *)(param_2 + 4);
    uVar8 = param_1[1];
    *param_1 = uVar3;
    *(void **)(param_1 + 2) = pvVar4;
  }
  if (uVar8 == 0) {
    pvVar4 = *(void **)(param_2 + 8);
    param_1[1] = uVar6;
    memcpy(*(void **)(param_1 + 2),pvVar4,(long)*(int *)(param_2 + 4) << 2);
  }
  else {
    iVar13 = uVar8 + uVar6 * 2;
    iVar10 = uVar6 - 1;
    iVar9 = uVar8 - 1;
LAB_001a7b7c:
    if ((iVar10 >= 0 && iVar9 < 0) == iVar10 < 0) {
      while( true ) {
        iVar1 = *(int *)(*(long *)(param_2 + 8) + (long)iVar10 * 4);
        iVar2 = *(int *)(*(long *)(param_1 + 2) + (long)iVar9 * 4);
        if (iVar2 == iVar1) break;
        if (iVar1 <= iVar2) {
          iVar9 = iVar9 + -1;
          goto LAB_001a7b7c;
        }
        iVar13 = iVar13 + -1;
        iVar10 = iVar10 + -1;
        *(int *)(*(long *)(param_1 + 2) + (long)iVar13 * 4) = iVar1;
        if ((iVar10 >= 0 && iVar9 < 0) != iVar10 < 0) goto LAB_001a7bbc;
      }
      iVar10 = iVar10 + -1;
      iVar9 = iVar9 + -1;
      goto LAB_001a7b7c;
    }
LAB_001a7bbc:
    if (iVar10 < 0) {
      uVar6 = param_1[1];
      iVar10 = uVar6 + *(int *)(param_2 + 4) * 2;
      uVar8 = iVar10 - iVar13;
    }
    else {
      uVar6 = iVar10 + 1;
      iVar13 = iVar13 - uVar6;
      memcpy((void *)(*(long *)(param_1 + 2) + (long)iVar13 * 4),*(void **)(param_2 + 8),
             -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2);
      uVar6 = param_1[1];
      iVar10 = uVar6 + *(int *)(param_2 + 4) * 2;
      uVar8 = iVar10 - iVar13;
    }
    if (uVar8 != 0) {
      iVar10 = iVar10 + -1;
      uVar7 = (ulong)uVar8;
      iVar9 = uVar6 - 1;
      pvVar4 = *(void **)(param_1 + 2);
      lVar12 = (long)iVar10;
      lVar11 = (long)iVar9;
      param_1[1] = uVar6 + uVar8;
      do {
        while( true ) {
          iVar1 = *(int *)((long)pvVar4 + lVar12 * 4);
          iVar2 = *(int *)((long)pvVar4 + lVar11 * 4);
          lVar5 = (long)(iVar9 + (int)uVar7);
          if (iVar2 < iVar1) break;
          iVar9 = iVar9 + -1;
          *(int *)((long)pvVar4 + lVar5 * 4) = iVar2;
          lVar11 = (long)iVar9;
          if (iVar9 < 0) {
            memcpy(pvVar4,(void *)((long)pvVar4 + (long)iVar13 * 4),
                   -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2);
            return 0;
          }
        }
        iVar10 = iVar10 + -1;
        *(int *)((long)pvVar4 + lVar5 * 4) = iVar1;
        uVar6 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar6;
        lVar12 = (long)iVar10;
      } while (uVar6 != 0);
    }
  }
  return 0;
}

