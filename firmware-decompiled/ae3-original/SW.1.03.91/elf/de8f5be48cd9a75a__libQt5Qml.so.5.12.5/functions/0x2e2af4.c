// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_002e2af4
// address: 0x2e2af4
// body: available
// range: 0x2e2af4-0x2e2da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002e2af4(long *param_1,long *param_2)

{
  long *plVar1;
  void *__dest;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  lVar2 = *param_1;
  lVar6 = *(long *)(lVar2 + 0x10);
  lVar5 = lVar6 + (long)*(int *)(lVar2 + 4) * 8;
  plVar1 = (long *)(lVar2 + lVar5);
  plVar3 = (long *)(lVar2 + lVar6);
  for (lVar5 = lVar5 - lVar6 >> 5; 0 < lVar5; lVar5 = lVar5 + -1) {
    lVar7 = *param_2;
    if (*plVar3 == lVar7) goto LAB_002e2b54;
    if (lVar7 == plVar3[1]) {
      plVar3 = plVar3 + 1;
      goto LAB_002e2b54;
    }
    if (lVar7 == plVar3[2]) {
      plVar3 = plVar3 + 2;
      goto LAB_002e2b54;
    }
    if (lVar7 == plVar3[3]) {
      plVar3 = plVar3 + 3;
      goto LAB_002e2b54;
    }
    plVar3 = plVar3 + 4;
  }
  lVar5 = (long)plVar1 - (long)plVar3 >> 3;
  if (lVar5 == 2) {
LAB_002e2c74:
    if (*plVar3 != *param_2) {
      plVar3 = plVar3 + 1;
LAB_002e2c48:
      if (*plVar3 != *param_2) {
        return 0;
      }
    }
  }
  else if (lVar5 == 3) {
    if (*plVar3 != *param_2) {
      plVar3 = plVar3 + 1;
      goto LAB_002e2c74;
    }
  }
  else {
    if (lVar5 == 1) goto LAB_002e2c48;
    plVar3 = plVar1;
  }
LAB_002e2b54:
  if (plVar1 == plVar3) {
    return 0;
  }
  lVar9 = *param_2;
  FUN_002e2a84();
  lVar5 = *param_1;
  plVar1 = (long *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8);
  FUN_002e2a84(param_1);
  lVar5 = *param_1;
  lVar7 = *(long *)(lVar5 + 0x10);
  plVar3 = (long *)(lVar5 + lVar7 + (long)(int)((long)plVar3 - (lVar2 + lVar6) >> 3) * 8);
  for (lVar2 = (long)plVar1 - (long)plVar3 >> 5; 0 < lVar2; lVar2 = lVar2 + -1) {
    if (lVar9 == *plVar3) goto LAB_002e2bc8;
    if (lVar9 == plVar3[1]) {
      plVar3 = plVar3 + 1;
      goto LAB_002e2bc8;
    }
    if (lVar9 == plVar3[2]) {
      plVar3 = plVar3 + 2;
      goto LAB_002e2bc8;
    }
    if (lVar9 == plVar3[3]) {
      plVar3 = plVar3 + 3;
      goto LAB_002e2bc8;
    }
    plVar3 = plVar3 + 4;
  }
  lVar2 = (long)plVar1 - (long)plVar3 >> 3;
  if (lVar2 == 2) {
LAB_002e2d88:
    if (lVar9 != *plVar3) {
      plVar3 = plVar3 + 1;
LAB_002e2ce8:
      if (lVar9 != *plVar3) {
        plVar4 = plVar1;
        goto LAB_002e2cf8;
      }
    }
  }
  else if (lVar2 == 3) {
    if (lVar9 != *plVar3) {
      plVar3 = plVar3 + 1;
      goto LAB_002e2d88;
    }
  }
  else {
    if (lVar2 == 1) goto LAB_002e2ce8;
    plVar3 = plVar1;
  }
LAB_002e2bc8:
  plVar4 = plVar3;
  if (plVar1 != plVar3) {
    while (plVar3 = plVar3 + 1, plVar1 != plVar3) {
      if (lVar9 != *plVar3) {
        *plVar4 = *plVar3;
        plVar4 = plVar4 + 1;
      }
    }
  }
LAB_002e2cf8:
  uVar10 = (long)plVar1 - (long)plVar4 >> 3;
  uVar8 = uVar10 & 0xffffffff;
  if (plVar4 == plVar1) {
    return uVar8;
  }
  if ((*(uint *)(lVar5 + 8) & 0x7fffffff) == 0) {
    return uVar8;
  }
  lVar2 = (long)plVar4 - (lVar5 + lVar7);
  FUN_002e2a84(param_1);
  lVar5 = *param_1;
  __dest = (void *)(lVar5 + lVar2 + *(long *)(lVar5 + 0x10));
  memmove(__dest,(void *)((long)__dest + ((long)plVar1 - (long)plVar4)),
          (((long)*(int *)(lVar5 + 4) - uVar10) - (lVar2 >> 3)) * 8);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - (int)uVar10;
  return uVar8;
}

