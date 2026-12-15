// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00194e34
// address: 0x194e34
// body: available
// range: 0x194e34-0x194e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00194e34(long param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  byte *pbVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  char cVar15;
  long lVar16;
  long lStack_8;
  
  pbVar11 = *(byte **)(param_1 + 0x18);
  bVar1 = *pbVar11;
  if (bVar1 == 0x53) {
    if (pbVar11[1] == 0x74) {
      iVar4 = *(int *)(param_1 + 0x28);
      *(byte **)(param_1 + 0x18) = pbVar11 + 2;
      lVar12 = 0;
      if (iVar4 < *(int *)(param_1 + 0x2c)) {
        lVar14 = *(long *)(param_1 + 0x20);
        *(int *)(param_1 + 0x28) = iVar4 + 1;
        lVar12 = lVar14 + (long)iVar4 * 0x18;
        *(undefined4 *)(lVar12 + 4) = 0;
        *(undefined4 *)(lVar14 + (long)iVar4 * 0x18) = 0;
        *(undefined **)(lVar12 + 8) = &DAT_002355a8;
        *(undefined4 *)(lVar12 + 0x10) = 3;
      }
      uVar5 = FUN_001965d0(param_1);
      lVar12 = FUN_00192f28(param_1,1,lVar12,uVar5);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 3;
      if (**(char **)(param_1 + 0x18) != 'I') {
        return lVar12;
      }
      if (lVar12 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x3c) <= iVar4) {
        return 0;
      }
      *(long *)(*(long *)(param_1 + 0x30) + (long)iVar4 * 8) = lVar12;
      *(int *)(param_1 + 0x38) = iVar4 + 1;
    }
    else {
      lVar12 = FUN_001935b0(param_1,0);
      if (**(char **)(param_1 + 0x18) != 'I') {
        return lVar12;
      }
    }
    goto LAB_00195084;
  }
  if (bVar1 < 0x54) {
    if (bVar1 == 0x4e) {
      *(byte **)(param_1 + 0x18) = pbVar11 + 1;
      plVar8 = (long *)FUN_00196238(param_1,&lStack_8,1);
      if (plVar8 == (long *)0x0) {
        return 0;
      }
      lVar14 = FUN_00192fb0(param_1,0);
      pcVar6 = *(char **)(param_1 + 0x18);
      cVar15 = *pcVar6;
      lVar12 = 0;
LAB_00194fb8:
      do {
        if (cVar15 == '\0') {
LAB_00195274:
          *plVar8 = 0;
          return 0;
        }
        pcVar13 = pcVar6;
        lVar16 = lVar12;
        if (cVar15 == 'D') {
          if ((pcVar6[1] & 0xdfU) == 0x54) {
            lVar9 = FUN_001953d0();
            goto LAB_001951b4;
          }
          lVar9 = FUN_001965d0(param_1);
          goto LAB_001951b4;
        }
        do {
          if (((byte)(cVar15 - 0x30U) < 10 || (byte)(cVar15 + 0x9fU) < 0x1a) ||
             ((cVar15 == 'C' || cVar15 == 'U') || cVar15 == 'L')) {
            lVar12 = FUN_001965d0(param_1);
            if (lVar16 != 0) goto LAB_00195210;
LAB_00195004:
            pcVar6 = *(char **)(param_1 + 0x18);
            bVar2 = cVar15 == 'S';
            cVar15 = *pcVar6;
            lVar9 = lVar12;
            if (bVar2) goto LAB_00194fb8;
          }
          else {
            if (cVar15 == 'S') {
              lVar12 = FUN_001935b0(param_1,1);
              if (lVar16 != 0) {
LAB_00195210:
                lVar12 = FUN_00192f28(param_1,1,lVar16,lVar12);
                goto LAB_00195004;
              }
              pcVar6 = *(char **)(param_1 + 0x18);
              cVar15 = *pcVar6;
              goto LAB_00194fb8;
            }
            if (cVar15 == 'I') {
              if (lVar16 != 0) {
                *(char **)(param_1 + 0x18) = pcVar13 + 1;
                lVar9 = FUN_00194cc8(param_1);
                uVar5 = 4;
LAB_001951e8:
                lVar12 = FUN_00192f28(param_1,uVar5,lVar16,lVar9);
                goto LAB_00195004;
              }
              goto LAB_00195274;
            }
            lVar12 = lVar16;
            if (cVar15 != 'T') {
              if (cVar15 == 'E') {
                *plVar8 = lVar16;
                if (lVar16 == 0) {
                  return 0;
                }
                if (lVar14 != 0) {
                  *(long *)(lVar14 + 8) = lStack_8;
                  lStack_8 = lVar14;
                }
                if (*pcVar13 == 'E') {
                  *(char **)(param_1 + 0x18) = pcVar13 + 1;
                  return lStack_8;
                }
                return 0;
              }
              if (cVar15 != 'M' || lVar16 == 0) goto LAB_00195274;
              pcVar6 = pcVar13 + 1;
              *(char **)(param_1 + 0x18) = pcVar6;
              cVar15 = pcVar13[1];
              goto LAB_00194fb8;
            }
            lVar9 = FUN_00193338(param_1);
LAB_001951b4:
            uVar5 = 1;
            lVar16 = lVar12;
            if (lVar12 != 0) goto LAB_001951e8;
            pcVar6 = *(char **)(param_1 + 0x18);
            cVar15 = *pcVar6;
          }
          pcVar13 = pcVar6;
          lVar16 = lVar9;
        } while (cVar15 == 'E');
        if ((lVar9 == 0) || (iVar4 = *(int *)(param_1 + 0x38), *(int *)(param_1 + 0x3c) <= iVar4))
        goto LAB_00195274;
        *(long *)(*(long *)(param_1 + 0x30) + (long)iVar4 * 8) = lVar9;
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        cVar15 = *pcVar6;
        lVar12 = lVar9;
      } while( true );
    }
  }
  else {
    if (bVar1 == 0x55) {
      lVar12 = FUN_001965d0();
      return lVar12;
    }
    if (bVar1 == 0x5a) {
      *(byte **)(param_1 + 0x18) = pbVar11 + 1;
      uVar5 = FUN_00196b58(param_1,0);
      pcVar6 = *(char **)(param_1 + 0x18);
      if (*pcVar6 != 'E') {
        return 0;
      }
      *(char **)(param_1 + 0x18) = pcVar6 + 1;
      if (pcVar6[1] == 's') {
        *(char **)(param_1 + 0x18) = pcVar6 + 2;
        iVar4 = FUN_00193828(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = *(int *)(param_1 + 0x28);
        lVar12 = 0;
        if (iVar4 < *(int *)(param_1 + 0x2c)) {
          lVar14 = *(long *)(param_1 + 0x20);
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          lVar12 = lVar14 + (long)iVar4 * 0x18;
          *(undefined4 *)(lVar12 + 4) = 0;
          *(undefined4 *)(lVar14 + (long)iVar4 * 0x18) = 0;
          *(char **)(lVar12 + 8) = "string literal";
          *(undefined4 *)(lVar12 + 0x10) = 0xe;
        }
        lVar12 = FUN_00192f28(param_1,2,uVar5,lVar12);
        return lVar12;
      }
      if (pcVar6[1] == 'd') {
        *(char **)(param_1 + 0x18) = pcVar6 + 2;
        iVar4 = FUN_001932c0(param_1);
        if (iVar4 < 0) {
          return 0;
        }
        piVar10 = (int *)FUN_00194e38(param_1);
        if (piVar10 != (int *)0x0) {
          piVar7 = piVar10;
          if ((*piVar10 != 0x45) && (*piVar10 != 0x47)) goto LAB_00194ed8;
          goto LAB_00194eec;
        }
      }
      else {
        piVar7 = (int *)FUN_00194e38(param_1);
        if ((piVar7 == (int *)0x0) || (*piVar7 == 0x45)) goto LAB_00194f30;
        iVar4 = -1;
        piVar10 = piVar7;
        if (*piVar7 == 0x47) goto LAB_00194f30;
LAB_00194ed8:
        iVar3 = FUN_00193828(param_1);
        piVar7 = piVar10;
        if (iVar3 == 0) {
          return 0;
        }
LAB_00194eec:
        piVar10 = piVar7;
        if (iVar4 == -1) goto LAB_00194f30;
      }
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar3 < *(int *)(param_1 + 0x2c)) {
        lVar12 = *(long *)(param_1 + 0x20);
        piVar7 = (int *)(lVar12 + (long)iVar3 * 0x18);
        piVar7[1] = 0;
        *(int *)(param_1 + 0x28) = iVar3 + 1;
        *(undefined4 *)(lVar12 + (long)iVar3 * 0x18) = 0x46;
        *(int **)(piVar7 + 2) = piVar10;
        piVar7[4] = iVar4;
      }
      else {
        piVar7 = (int *)0x0;
      }
LAB_00194f30:
      lVar12 = FUN_00192f28(param_1,2,uVar5,piVar7);
      return lVar12;
    }
  }
  lVar12 = FUN_001965d0(param_1);
  if (**(char **)(param_1 + 0x18) != 'I') {
    return lVar12;
  }
  if ((lVar12 == 0) || (iVar4 = *(int *)(param_1 + 0x38), *(int *)(param_1 + 0x3c) <= iVar4)) {
    return 0;
  }
  *(long *)(*(long *)(param_1 + 0x30) + (long)iVar4 * 8) = lVar12;
  *(int *)(param_1 + 0x38) = iVar4 + 1;
LAB_00195084:
  uVar5 = FUN_00194e08(param_1);
  lVar12 = FUN_00192f28(param_1,4,lVar12,uVar5);
  return lVar12;
}

