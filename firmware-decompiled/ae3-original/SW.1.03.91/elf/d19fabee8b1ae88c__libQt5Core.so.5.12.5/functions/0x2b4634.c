// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_002b4634
// address: 0x2b4634
// body: available
// range: 0x2b4634-0x2b49db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002b4634(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  void *__dest;
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  void *local_8;
  
  *param_1 = (long)&QArrayData::shared_null;
  if (*(int *)(*param_4 + 4) == 0) {
    return param_1;
  }
  iVar12 = 0;
  while (iVar1 = *(int *)(*param_4 + 4), iVar12 < iVar1) {
    puVar4 = (undefined4 *)FUN_001f3238(param_4,iVar12);
    piVar5 = (int *)FUN_001f3238(param_3,*puVar4);
    iVar2 = *piVar5;
    iVar16 = iVar2;
    while (iVar12 = iVar12 + 1, iVar12 != iVar1) {
      puVar4 = (undefined4 *)FUN_001f3238(param_4,iVar12);
      piVar5 = (int *)FUN_001f3238(param_3,*puVar4);
      if (*piVar5 != iVar16 + 1) break;
      iVar16 = *piVar5;
    }
    iVar1 = *(int *)(*param_1 + 4);
    uVar15 = *(uint *)(*param_1 + 8);
    cVar3 = FUN_0019a450();
    uVar9 = iVar1 + 1;
    uVar15 = uVar15 & 0x7fffffff;
    if (cVar3 == '\0') {
      if (uVar15 < uVar9) {
        lVar11 = 8;
        goto LAB_002b4740;
      }
    }
    else {
      lVar11 = (ulong)(uVar15 < uVar9) << 3;
LAB_002b4740:
      iVar1 = *(int *)(*param_1 + 4);
      if (uVar15 < uVar9) {
        uVar9 = iVar1 + 1;
      }
      else {
        uVar9 = *(uint *)(*param_1 + 8) & 0x7fffffff;
      }
                    /* try { // try from 002b4758 to 002b4977 has its CatchHandler @ 002b49dc */
      FUN_002b89d4(param_1,iVar1,uVar9,lVar11);
    }
    lVar6 = *param_1;
    iVar1 = *(int *)(lVar6 + 4);
    lVar11 = *(long *)(lVar6 + 0x10) + (long)iVar1 * 8;
    lVar10 = lVar6 + lVar11;
    if (lVar10 != 0) {
      *(int *)(lVar6 + lVar11) = iVar2;
      *(int *)(lVar10 + 4) = iVar16;
    }
    *(int *)(lVar6 + 4) = iVar1 + 1;
  }
  FUN_002b8b70(param_1);
  lVar11 = *param_1 + *(long *)(*param_1 + 0x10);
  uVar7 = FUN_002b8be0(param_1);
  FUN_002b8c14(auStack_18,lVar11,uVar7);
  if (local_8 == (void *)0x0) {
    FUN_002b45b4(lVar11,uVar7);
  }
  else {
    FUN_002bb99c(lVar11,uVar7,local_8,local_10,0);
  }
  operator_delete(local_8,(nothrow_t *)&std::nothrow);
  uVar9 = *(int *)(*param_1 + 4) - 1;
  uVar13 = (ulong)uVar9;
  uVar17 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
  while (0 < (int)uVar13) {
    FUN_002b8b70(param_1);
    lVar6 = *param_1;
    uVar13 = (ulong)((int)uVar13 - 1);
    lVar11 = uVar17 + *(long *)(lVar6 + 0x10);
    FUN_002b8b70(param_1);
    lVar10 = *param_1 + *(long *)(*param_1 + 0x10) + -8 + uVar17;
    if (*(int *)(lVar6 + lVar11) == *(int *)(lVar10 + 4) + 1) {
      *(undefined4 *)(lVar10 + 4) = *(undefined4 *)(lVar6 + lVar11 + 4);
      *(undefined8 *)(lVar6 + lVar11) = 0xffffffffffffffff;
    }
    uVar17 = uVar17 - 8;
  }
  FUN_002b8b70(param_1);
  piVar5 = (int *)(*param_1 + *(long *)(*param_1 + 0x10));
  piVar8 = (int *)FUN_002b8be0(param_1);
  for (lVar11 = (long)piVar8 - (long)piVar5 >> 5; 0 < lVar11; lVar11 = lVar11 + -1) {
    if (*piVar5 < 0) goto LAB_002b489c;
    if (piVar5[2] < 0) {
      piVar5 = piVar5 + 2;
      goto LAB_002b489c;
    }
    if (piVar5[4] < 0) {
      piVar5 = piVar5 + 4;
      goto LAB_002b489c;
    }
    if (piVar5[6] < 0) {
      piVar5 = piVar5 + 6;
      goto LAB_002b489c;
    }
    piVar5 = piVar5 + 8;
  }
  lVar11 = (long)piVar8 - (long)piVar5 >> 3;
  if (lVar11 == 2) {
LAB_002b4938:
    if (-1 < *piVar5) {
      piVar5 = piVar5 + 2;
LAB_002b4914:
      if (-1 < *piVar5) {
        piVar14 = piVar8;
        goto LAB_002b4920;
      }
    }
  }
  else if (lVar11 == 3) {
    if (-1 < *piVar5) {
      piVar5 = piVar5 + 2;
      goto LAB_002b4938;
    }
  }
  else {
    if (lVar11 == 1) goto LAB_002b4914;
    piVar5 = piVar8;
  }
LAB_002b489c:
  piVar14 = piVar5;
  if (piVar8 != piVar5) {
    while (piVar5 = piVar5 + 2, piVar8 != piVar5) {
      if (-1 < *piVar5) {
        *(undefined8 *)piVar14 = *(undefined8 *)piVar5;
        piVar14 = piVar14 + 2;
      }
    }
  }
LAB_002b4920:
  piVar5 = (int *)FUN_002b8be0(param_1);
  if ((piVar5 != piVar14) && (lVar11 = *param_1, (*(uint *)(lVar11 + 8) & 0x7fffffff) != 0)) {
    lVar6 = *(long *)(lVar11 + 0x10);
    FUN_002b8b70(param_1);
    lVar10 = *param_1;
    lVar11 = (long)piVar14 - (lVar11 + lVar6);
    lVar6 = (long)piVar5 - (long)piVar14 >> 3;
    __dest = (void *)(lVar10 + lVar11 + *(long *)(lVar10 + 0x10));
    memmove(__dest,(void *)((long)__dest + ((long)piVar5 - (long)piVar14)),
            ((*(int *)(lVar10 + 4) - lVar6) - (lVar11 >> 3)) * 8);
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - (int)lVar6;
  }
  return param_1;
}

