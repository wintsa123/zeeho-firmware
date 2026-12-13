// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: _nc_hash_map_sp
// address: 0x114778
// body: available
// range: 0x114778-0x114a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114a80 to 0x114584 FUN_00114584 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_hash_map_sp(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long extraout_x8;
  long extraout_x9;
  long lVar15;
  
  if (*(int *)(param_1 + 0x558) < (int)*(short *)(param_1 + 0x74)) {
    if (*(void **)(param_1 + 0x550) != (void *)0x0) {
      free(*(void **)(param_1 + 0x550));
    }
    sVar4 = *(short *)(param_1 + 0x74);
    pvVar6 = malloc((long)sVar4 * 0x30 + 0x30);
    *(void **)(param_1 + 0x550) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      if (*(void **)(param_1 + 0x540) != (void *)0x0) {
        free(*(void **)(param_1 + 0x540));
        *(undefined8 *)(param_1 + 0x540) = 0;
      }
      *(undefined4 *)(param_1 + 0x558) = 0;
      return;
    }
    *(int *)(param_1 + 0x558) = (int)sVar4;
  }
  lVar15 = *(long *)(param_1 + 0x548);
  if (*(long *)(param_1 + 0x540) == 0) {
    pvVar6 = calloc((long)*(short *)(param_1 + 0x74),8);
    *(void **)(param_1 + 0x540) = pvVar6;
    if (lVar15 == 0) goto LAB_001148c4;
  }
  else {
    if (lVar15 != 0) {
      lVar13 = (long)*(short *)(param_1 + 0x74);
      for (lVar12 = 0; (int)lVar12 < (int)lVar13; lVar12 = lVar12 + 1) {
        lVar9 = *(long *)(*(long *)(param_1 + 0x88) + 0x28);
        if (*(short *)(lVar9 + lVar12 * 0x10 + 8) != -1) {
          uVar8 = FUN_001143f8(*(undefined8 *)(param_1 + 0x80),
                               *(undefined8 *)(lVar9 + lVar12 * 0x10));
          *(undefined8 *)(lVar15 + lVar12 * 8) = uVar8;
        }
      }
      goto LAB_00114804;
    }
LAB_001148c4:
    pvVar6 = calloc((long)*(short *)(param_1 + 0x74),8);
    *(void **)(param_1 + 0x548) = pvVar6;
  }
  lVar15 = *(long *)(param_1 + 0x540);
  if ((lVar15 == 0) || (lVar12 = *(long *)(param_1 + 0x548), lVar12 == 0)) {
    return;
  }
  lVar9 = (long)*(short *)(param_1 + 0x74);
  for (lVar13 = 0; (int)lVar13 < (int)lVar9; lVar13 = lVar13 + 1) {
    lVar9 = *(long *)(param_1 + 0x80);
    uVar8 = FUN_001143f8(lVar9,*(undefined8 *)
                                (*(long *)(*(long *)(param_1 + 0x88) + 0x28) + lVar13 * 0x10));
    *(undefined8 *)(lVar12 + lVar13 * 8) = uVar8;
    uVar8 = FUN_001143f8(lVar9,*(undefined8 *)(*(long *)(lVar9 + 0x28) + extraout_x8));
    *(undefined8 *)(lVar15 + lVar13 * 8) = uVar8;
    lVar9 = extraout_x9;
  }
LAB_00114804:
  memset(*(void **)(param_1 + 0x550),0,(long)*(short *)(param_1 + 0x74) * 0x30 + 0x30);
  sVar4 = *(short *)(param_1 + 0x74);
  plVar7 = *(long **)(param_1 + 0x550);
  for (lVar15 = 0; (int)lVar15 < (int)sVar4; lVar15 = lVar15 + 1) {
    lVar12 = *(long *)(*(long *)(param_1 + 0x540) + lVar15 * 8);
    for (plVar10 = plVar7; (*plVar10 != 0 && (*plVar10 != lVar12)); plVar10 = plVar10 + 3) {
    }
    *plVar10 = lVar12;
    *(int *)(plVar10 + 2) = (int)lVar15;
    *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
  }
  for (lVar15 = 0; (int)lVar15 < (int)sVar4; lVar15 = lVar15 + 1) {
    lVar12 = *(long *)(*(long *)(param_1 + 0x548) + lVar15 * 8);
    for (plVar10 = plVar7; (*plVar10 != 0 && (*plVar10 != lVar12)); plVar10 = plVar10 + 3) {
    }
    *plVar10 = lVar12;
    *(int *)((long)plVar10 + 0x14) = (int)lVar15;
    *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
    *(undefined4 *)(*(long *)(param_1 + 0x560) + lVar15 * 4) = 0xffffffff;
  }
  for (; *plVar7 != 0; plVar7 = plVar7 + 3) {
    if (plVar7[1] == 0x100000001) {
      if ((int)plVar7[2] != *(int *)((long)plVar7 + 0x14)) {
        *(int *)(*(long *)(param_1 + 0x560) + (long)*(int *)((long)plVar7 + 0x14) * 4) =
             (int)plVar7[2];
      }
    }
  }
  FUN_00114584(param_1);
  sVar4 = *(short *)(param_1 + 0x74);
  lVar15 = 0;
LAB_0011486c:
  if ((int)sVar4 <= (int)lVar15) {
LAB_00114a74:
    FUN_00114584(param_1);
    return;
  }
  lVar12 = *(long *)(param_1 + 0x560);
  while( true ) {
    iVar2 = *(int *)(lVar12 + lVar15 * 4);
    iVar5 = (int)lVar15;
    if (iVar2 != -1) break;
    lVar15 = lVar15 + 1;
    if ((int)sVar4 <= (int)lVar15) goto LAB_00114a74;
  }
  iVar2 = iVar2 - iVar5;
  lVar13 = (long)(iVar5 + 1);
  do {
    iVar11 = (int)lVar13;
    lVar15 = (long)iVar11;
    if ((sVar4 <= iVar11) || (iVar3 = *(int *)(lVar12 + lVar13 * 4), iVar3 == -1)) break;
    lVar13 = lVar13 + 1;
  } while (iVar3 - iVar11 == iVar2);
  iVar3 = iVar11 - iVar5;
  if (2 < iVar3) goto LAB_00114a50;
  goto LAB_00114a38;
LAB_00114a50:
  iVar14 = iVar3 >> 3;
  if (0x17 < iVar3) {
    iVar14 = 2;
  }
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar14 + iVar3 < iVar1) {
LAB_00114a38:
    for (lVar13 = (long)iVar5; (int)lVar13 < iVar11; lVar13 = lVar13 + 1) {
      *(undefined4 *)(lVar12 + lVar13 * 4) = 0xffffffff;
    }
  }
  goto LAB_0011486c;
}

