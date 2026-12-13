// 功能：功能未能确认；函数体调用了 FUN_001b8edc、FUN_001b8fb0。
// rea decompile_all
// name: QQmlChangeSet::remove
// address: 0x1b7bd8
// body: available
// range: 0x1b7bd8-0x1b832b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlChangeSet::remove(QVector<QQmlChangeSet::Change>*, QVector<QQmlChangeSet::Change>*) */

void __thiscall QQmlChangeSet::remove(QQmlChangeSet *this,QVector *param_1,QVector *param_2)

{
  QQmlChangeSet *pQVar1;
  QQmlChangeSet *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  pQVar1 = this + 8;
  iVar16 = 0;
  iVar19 = 0;
  piVar10 = (int *)FUN_001b8edc(pQVar1);
  pQVar2 = this + 0x10;
  piVar11 = (int *)FUN_001b8edc();
  piVar12 = (int *)FUN_001b8edc(param_1);
LAB_001b7c3c:
  piVar13 = (int *)FUN_001b8fb0(param_1);
  if (piVar12 == piVar13) {
    for (; piVar11 = (int *)FUN_001b8fb0(pQVar1), piVar10 != piVar11; piVar10 = piVar10 + 4) {
      *piVar10 = *piVar10 - iVar16;
    }
    piVar11 = (int *)FUN_001b8edc(this);
    iVar19 = 0;
    for (piVar12 = (int *)FUN_001b8edc(param_1); piVar10 = (int *)FUN_001b8fb0(param_1),
        piVar12 != piVar10; piVar12 = piVar12 + 4) {
      if (piVar12[1] != 0) {
        while( true ) {
          piVar13 = piVar12 + 4;
          piVar10 = (int *)FUN_001b8fb0(param_1);
          if ((((piVar13 == piVar10) || (*piVar13 != *piVar12)) || (piVar12[6] != -1)) ||
             (piVar12[2] != -1)) break;
          piVar12[5] = piVar12[5] + piVar12[1];
          piVar12 = piVar13;
        }
        iVar16 = iVar19 + *piVar12;
        for (; (piVar10 = (int *)FUN_001b8fb0(this), piVar11 != piVar10 && (*piVar11 < iVar16));
            piVar11 = piVar11 + 4) {
          *piVar11 = *piVar11 - iVar19;
        }
        while( true ) {
          piVar10 = (int *)FUN_001b8fb0(this);
          if ((piVar11 == piVar10) || (iVar18 = *piVar11, iVar16 + piVar12[1] < iVar18)) break;
          iVar17 = 0;
          for (piVar10 = piVar11;
              (((piVar13 = (int *)FUN_001b8fb0(this), piVar10 != piVar13 && (piVar12[2] == -1)) &&
               (piVar10[2] == -1)) && (*piVar10 <= iVar16 + piVar12[1])); piVar10 = piVar10 + 4) {
            iVar17 = iVar17 + piVar10[1];
          }
          if (piVar11 == piVar10) {
            iVar17 = iVar18 - iVar16;
            if (0 < iVar17) {
              local_8 = piVar12[2];
              iStack_4 = piVar12[3];
              iVar19 = iVar19 + iVar17;
              local_10 = *piVar12;
              local_c = iVar17;
              lVar15 = FUN_001b8db4(this,piVar10,&local_10);
              piVar10 = (int *)(lVar15 + 0x10);
              piVar12[1] = piVar12[1] - iVar17;
              piVar12[3] = piVar12[3] + iVar17;
              iVar16 = iVar18;
            }
            piVar11 = piVar10 + 4;
            *piVar10 = *piVar12;
          }
          else {
            piVar13 = (int *)FUN_001b8fb0(this);
            iVar18 = *piVar12;
            iVar4 = piVar12[1];
            iVar9 = iVar4;
            if ((piVar10 != piVar13) && (*piVar10 - iVar19 <= iVar18 + iVar4)) {
              if (piVar10[2] == -1) {
                iVar9 = 0;
              }
              else {
                iVar9 = (*piVar10 - iVar19) - iVar18;
                iVar16 = iVar16 + iVar9;
              }
            }
            piVar12[1] = iVar4 - iVar9;
            iVar19 = iVar19 + iVar9;
            *piVar11 = iVar18;
            piVar11[1] = iVar17 + iVar9;
            piVar11 = (int *)FUN_001b8f08(this,piVar11 + 4,piVar10);
          }
        }
        if (0 < piVar12[1]) {
          lVar15 = FUN_001b8fe4(this,piVar11,1,piVar12);
          piVar11 = (int *)(lVar15 + 0x10);
        }
        iVar19 = iVar19 + piVar12[1];
      }
    }
    for (; piVar12 = (int *)FUN_001b8fb0(this), piVar11 != piVar12; piVar11 = piVar11 + 4) {
      *piVar11 = *piVar11 - iVar19;
    }
    *(int *)(this + 0x18) = *(int *)(this + 0x18) - iVar19;
    return;
  }
  local_1c = piVar12[1];
  iVar18 = iVar16 + *piVar12;
  for (; (piVar13 = (int *)FUN_001b8fb0(pQVar2), piVar11 != piVar13 &&
         (*piVar11 + piVar11[1] < *piVar12)); piVar11 = piVar11 + 4) {
    *piVar11 = *piVar11 - iVar16;
  }
  for (; piVar14 = (int *)FUN_001b8fb0(pQVar2), piVar13 = piVar10, piVar11 != piVar14;
      piVar11 = piVar11 + 4) {
    iVar4 = *piVar12;
    iVar9 = *piVar11;
    iVar17 = iVar4 + piVar12[1];
    if (iVar9 <= iVar17) break;
    iVar3 = iVar9 + piVar11[1];
    if (iVar17 < iVar3) {
      iVar3 = iVar17;
    }
    iVar17 = iVar9;
    if (iVar9 < iVar4) {
      iVar17 = iVar4;
    }
    iVar17 = piVar11[1] - (iVar3 - iVar17);
    piVar11[1] = iVar17;
    if (iVar17 == 0) {
      piVar11 = (int *)FUN_001b8f08(pQVar2,piVar11,piVar11 + 4);
    }
    else if (iVar4 < iVar9) {
      *piVar11 = iVar4;
    }
  }
  do {
    piVar10 = (int *)FUN_001b8fb0(pQVar1);
    if (piVar13 == piVar10) break;
    if (iVar18 < *piVar13 + piVar13[1]) break;
    iVar19 = iVar19 + piVar13[1];
    *piVar13 = *piVar13 - iVar16;
    piVar13 = piVar13 + 4;
  } while( true );
  *piVar12 = *piVar12 - iVar19;
  while (piVar14 = (int *)FUN_001b8fb0(pQVar1), piVar10 = piVar13, iVar17 = iVar16,
        piVar13 != piVar14) {
    iVar9 = *piVar13;
    iVar4 = iVar18 + local_1c;
    if (iVar4 <= iVar9) break;
    iVar20 = iVar18 - iVar9;
    iVar3 = iVar9 + piVar13[1];
    if (iVar4 < iVar9 + piVar13[1]) {
      iVar3 = iVar4;
    }
    iVar17 = iVar9;
    if (iVar9 < iVar18) {
      iVar17 = iVar18;
    }
    iVar3 = iVar3 - iVar17;
    if (iVar20 < 0) {
      if (piVar12[2] != -1) {
        local_10 = *piVar12;
        iVar16 = iVar16 - iVar20;
        iStack_4 = piVar12[3];
        local_c = -iVar20;
        local_8 = piVar12[2];
        lVar15 = FUN_001b8db4(param_1,piVar12,&local_10);
        piVar12 = (int *)(lVar15 + 0x10);
        *(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) + iVar20;
        *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) - iVar20;
        local_1c = local_1c + iVar20;
        iVar20 = 0;
        iVar18 = iVar9;
      }
    }
    else if ((iVar20 != 0) && (piVar13[2] != -1)) {
      local_10 = iVar9 - iVar16;
      iStack_4 = piVar13[3];
      iVar19 = iVar19 + iVar20;
      local_c = iVar20;
      local_8 = piVar13[2];
      lVar15 = FUN_001b8db4(pQVar1,piVar13,&local_10);
      piVar10 = (int *)(lVar15 + 0x10);
      *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + iVar20;
      *(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) - iVar20;
      *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + iVar20;
      *piVar12 = *piVar12 - iVar20;
    }
    if ((piVar12[2] != -1) && (0 < iVar3 && param_2 != (QVector *)0x0)) {
      for (piVar13 = (int *)FUN_001b8edc(); piVar14 = (int *)FUN_001b8fb0(param_2),
          piVar13 != piVar14; piVar13 = piVar13 + 4) {
        if (piVar13[2] == piVar12[2]) {
          iVar17 = piVar13[3];
          iVar4 = piVar12[3];
          if ((iVar4 <= iVar17 + piVar13[1]) && (iVar17 <= iVar4 + iVar3)) {
            iVar4 = iVar4 - iVar17;
            if (0 < iVar4) {
              local_10 = *piVar13;
              local_c = iVar4;
              local_8 = piVar13[2];
              iStack_4 = iVar17;
              lVar15 = FUN_001b8db4(param_2,piVar13,&local_10);
              piVar13 = (int *)(lVar15 + 0x10);
              *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + iVar4;
              *(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) - iVar4;
              *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + iVar4;
            }
            iVar8 = -iVar4;
            iVar6 = piVar13[3];
            iVar7 = piVar12[3];
            iVar17 = iVar6 + piVar13[1];
            iVar9 = iVar7 + iVar3;
            iVar5 = piVar10[3];
            if ((iVar6 < iVar7) || (iVar9 < iVar17)) {
              if (iVar17 < iVar9) {
                iVar9 = iVar17;
              }
              if (iVar6 < iVar7) {
                iVar6 = iVar7;
              }
              if (-1 < iVar4) {
                iVar8 = 0;
              }
              iVar9 = iVar9 - iVar6;
              iStack_4 = iVar8 + iVar5;
              local_10 = *piVar13;
              local_c = iVar9;
              local_8 = piVar10[2];
              lVar15 = FUN_001b8db4(param_2,piVar13,&local_10);
              piVar13 = (int *)(lVar15 + 0x10);
              *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + iVar9;
              *(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) - iVar9;
              *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + iVar9;
            }
            else {
              if (-1 < iVar4) {
                iVar8 = 0;
              }
              piVar13[2] = piVar10[2];
              piVar13[3] = iVar8 + iVar5;
            }
          }
        }
      }
    }
    iVar18 = iVar18 + iVar3;
    iVar17 = iVar16 + iVar3;
    piVar10[1] = piVar10[1] - iVar3;
    iVar4 = piVar12[1];
    piVar10[3] = piVar10[3] + iVar3;
    iVar4 = iVar4 - iVar3;
    piVar12[1] = iVar4;
    iVar9 = piVar10[1];
    piVar12[3] = piVar12[3] + iVar3;
    local_1c = local_1c - iVar3;
    if (iVar9 == 0) {
      piVar13 = (int *)FUN_001b8f08(pQVar1,piVar10,piVar10 + 4);
    }
    else {
      if ((iVar4 + iVar20 == 0) || (iVar4 == 0)) {
        *piVar10 = *piVar10 + iVar3;
        break;
      }
      piVar13 = piVar10 + 4;
      *piVar10 = *piVar10 - iVar16;
      iVar19 = iVar19 + iVar9;
      *piVar12 = *piVar12 - iVar9;
    }
    iVar16 = iVar17;
  }
  piVar13 = piVar12 + 1;
  piVar12 = piVar12 + 4;
  iVar16 = iVar17 + *piVar13;
  goto LAB_001b7c3c;
}

