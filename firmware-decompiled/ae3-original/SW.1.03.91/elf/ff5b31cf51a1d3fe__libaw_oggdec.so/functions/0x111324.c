// 功能：功能未能确认；可见对 AudioOGGalloca_Init、mdct_backward 的调用。
// rea decompile_all
// name: FUN_00111324
// address: 0x111324
// body: available
// range: 0x111324-0x1114b3 inclusive
// range: 0x1114b8-0x1116cb inclusive
// range: 0x1116d0-0x11171b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111324(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  
  lVar20 = *(long *)(param_1[0xc] + 8);
  uVar8 = *(undefined8 *)(param_1[0xc] + 0x58);
  lVar9 = *(long *)(lVar20 + 0x20);
  piVar19 = *(int **)(param_2 + 8);
  uVar5 = *(uint *)(lVar9 + (long)*(int *)((long)param_1 + 0x3c) * 4);
  *(uint *)((long)param_1 + 0x44) = uVar5;
  if ((int)param_1[0x15] == 0) {
    AudioOGGalloca_Init(*(undefined4 *)(lVar20 + 4),param_1);
    *(undefined4 *)(param_1 + 0x15) = 1;
  }
  lVar17 = param_1[0x11];
  lVar11 = param_1[0x12];
  lVar4 = param_1[0x13];
  lVar13 = param_1[0x14];
  if (0 < *(int *)(lVar20 + 4)) {
    lVar21 = 0;
    piVar12 = piVar19;
    do {
      piVar12 = piVar12 + 1;
      lVar10 = (**(code **)(*(long *)(*(long *)(param_2 + 0x20) + (long)*piVar12 * 8) + 0x20))
                         (param_1,*(undefined8 *)(*(long *)(param_2 + 0x10) + (long)*piVar12 * 8));
      *(long *)(lVar13 + lVar21 * 8) = lVar10;
      lVar16 = *param_1;
      *(uint *)(lVar4 + lVar21 * 4) = (uint)(lVar10 != 0);
      memset(*(void **)(lVar16 + lVar21 * 8),0,
             (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2) >> 1);
      iVar18 = (int)lVar21;
      lVar21 = lVar21 + 1;
    } while (iVar18 + 1 < *(int *)(lVar20 + 4));
  }
  iVar6 = piVar19[0x123];
  piVar12 = piVar19 + 0x124;
  iVar18 = 0;
  if (0 < iVar6) {
    do {
      iVar18 = iVar18 + 1;
      if ((*(int *)(lVar4 + (long)*piVar12 * 4) != 0) ||
         (*(int *)(lVar4 + (long)piVar12[0x100] * 4) != 0)) {
        *(undefined4 *)(lVar4 + (long)*piVar12 * 4) = 1;
        *(undefined4 *)(lVar4 + (long)piVar12[0x100] * 4) = 1;
        iVar6 = piVar19[0x123];
      }
      piVar12 = piVar12 + 1;
    } while (iVar18 < iVar6);
  }
  lVar21 = 0;
  iVar18 = 0;
  if (0 < *piVar19) {
    do {
      iVar15 = *(int *)(lVar20 + 4);
      iVar6 = 0;
      if (0 < iVar15) {
        piVar12 = piVar19 + 1;
        lVar10 = 0;
        iVar6 = 0;
        iVar7 = 0;
        do {
          while (*piVar12 == iVar18) {
            lVar16 = (long)iVar6;
            if (*(int *)(lVar4 + lVar10) == 0) {
              *(undefined4 *)(lVar11 + lVar16 * 4) = 0;
            }
            else {
              *(undefined4 *)(lVar11 + lVar16 * 4) = 1;
            }
            lVar14 = lVar10 * 2;
            iVar15 = *(int *)(lVar20 + 4);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
            piVar12 = piVar12 + 1;
            lVar10 = lVar10 + 4;
            *(undefined8 *)(lVar17 + lVar16 * 8) = *(undefined8 *)(*param_1 + lVar14);
            if (iVar15 <= iVar7) goto LAB_00111514;
          }
          iVar7 = iVar7 + 1;
          piVar12 = piVar12 + 1;
          lVar10 = lVar10 + 4;
        } while (iVar7 < iVar15);
      }
LAB_00111514:
      iVar18 = iVar18 + 1;
      plVar1 = (long *)(*(long *)(param_2 + 0x28) + lVar21);
      puVar2 = (undefined8 *)(*(long *)(param_2 + 0x18) + lVar21);
      lVar21 = lVar21 + 8;
      (**(code **)(*plVar1 + 0x20))(param_1,*puVar2,lVar17,lVar11,iVar6);
    } while (iVar18 < *piVar19);
    iVar6 = piVar19[0x123];
  }
  iVar6 = iVar6 + -1;
  if (-1 < iVar6) {
    lVar17 = *param_1;
    do {
      lVar11 = 0;
      lVar10 = *(long *)(lVar17 + (long)piVar19[(long)iVar6 + 0x124] * 8);
      lVar21 = *(long *)(lVar17 + (long)piVar19[(long)iVar6 + 0x224] * 8);
      if (0 < (int)uVar5 / 2) {
        do {
          iVar18 = *(int *)(lVar10 + lVar11 * 4);
          iVar15 = *(int *)(lVar21 + lVar11 * 4);
          if (iVar18 < 1) {
            iVar7 = iVar15;
            if (0 < iVar15) goto LAB_001115ac;
            *(int *)(lVar21 + lVar11 * 4) = iVar18;
            *(int *)(lVar10 + lVar11 * 4) = iVar18 - iVar15;
          }
          else {
            iVar7 = -iVar15;
            if (iVar15 < 1) {
              *(int *)(lVar21 + lVar11 * 4) = iVar18;
              *(int *)(lVar10 + lVar11 * 4) = iVar18 + iVar15;
            }
            else {
LAB_001115ac:
              *(int *)(lVar21 + lVar11 * 4) = iVar18 + iVar7;
            }
          }
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < (int)uVar5 / 2);
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != -1);
  }
  if (0 < *(int *)(lVar20 + 4)) {
    lVar17 = 0;
    iVar18 = 0;
    do {
      piVar19 = piVar19 + 1;
      iVar18 = iVar18 + 1;
      puVar2 = (undefined8 *)(lVar13 + lVar17);
      puVar3 = (undefined8 *)(*param_1 + lVar17);
      lVar17 = lVar17 + 8;
      (**(code **)(*(long *)(*(long *)(param_2 + 0x20) + (long)*piVar19 * 8) + 0x28))
                (param_1,*(undefined8 *)(*(long *)(param_2 + 0x10) + (long)*piVar19 * 8),*puVar2,
                 *puVar3);
    } while (iVar18 < *(int *)(lVar20 + 4));
    lVar17 = 0;
    iVar18 = 0;
    if (0 < *(int *)(lVar20 + 4)) {
      do {
        iVar18 = iVar18 + 1;
        puVar2 = (undefined8 *)(*param_1 + lVar17);
        lVar17 = lVar17 + 8;
        mdct_backward(uVar5,*puVar2);
        iVar6 = *(int *)(lVar20 + 4);
      } while (iVar18 < iVar6);
      if (0 < iVar6) {
        lVar17 = 0;
        do {
          lVar11 = *(long *)(*param_1 + lVar17 * 8);
          if (*(int *)(lVar4 + lVar17 * 4) == 0) {
            lVar13 = 0;
            if (0 < (int)uVar5) {
              do {
                *(undefined4 *)(lVar11 + lVar13 * 4) = 0;
                lVar13 = lVar13 + 1;
              } while ((int)lVar13 < (int)uVar5);
              iVar6 = *(int *)(lVar20 + 4);
            }
          }
          else {
            AudioOGGaw_v_apply_window
                      (lVar11,uVar8,lVar9,(int)param_1[7],*(undefined4 *)((long)param_1 + 0x3c),
                       (int)param_1[8]);
            iVar6 = *(int *)(lVar20 + 4);
          }
          iVar18 = (int)lVar17;
          lVar17 = lVar17 + 1;
        } while (iVar18 + 1 < iVar6);
      }
    }
  }
  return 0;
}

