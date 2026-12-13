// 功能：功能未能确认；可见对 QQuickFlickable::yflick、QQuickFlickable::xflick 的调用。
// rea decompile_all
// name: FUN_00326170
// address: 0x326170
// body: available
// range: 0x326170-0x326a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x326738 to 0x2162d0 QQuickFlickable::returnToBounds (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00326170(long param_1,long param_2,int param_3,undefined8 *param_4,float *param_5,
                 byte param_6,char param_7,char param_8,float *param_9)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  QQuickFlickable *this;
  byte bVar11;
  byte bVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  this = *(QQuickFlickable **)(param_1 + 8);
  cVar6 = QQuickFlickable::yflick(this);
  cVar7 = QQuickFlickable::xflick(this);
  bVar2 = *(byte *)(param_1 + 0x400);
  if (param_3 == 5) {
    bVar11 = bVar2 >> 2 & 1;
  }
  else if (param_3 == 0x1f) {
    bVar11 = bVar2 >> 4 & 1;
  }
  else {
    bVar11 = 0;
  }
  lVar10 = param_2 - *(long *)(param_1 + 0x420);
  cVar8 = QQuickFlickable::yflick(this);
  bVar12 = bVar11;
  if (cVar8 == '\0') {
    bVar4 = false;
  }
  else {
    fVar18 = param_5[1];
    dVar19 = (double)fVar18;
    if (param_6 == 0 && lVar10 < 0xc9) {
      bVar4 = false;
    }
    else {
      if ((*(byte *)(param_1 + 0x400) >> 1 & 1) == 0) {
        *(double *)(param_1 + 0x2c0) = dVar19;
      }
      dVar17 = *(double *)(param_1 + 0x2b0);
      if ((*(byte *)(param_1 + 0x401) & 1) == 0) {
        dVar14 = *(double *)(param_1 + 0x2c0);
      }
      else {
        dVar14 = 0.0;
      }
      dVar14 = (dVar17 + dVar19) - dVar14;
      dVar21 = *(double *)(param_1 + 0x2c8) + *(double *)(param_1 + 0x2f0);
      dVar20 = *(double *)(param_1 + 0x2d0) - *(double *)(param_1 + 0x2f8);
      if ((*(uint *)(param_1 + 0x52c) & 1) == 0) {
        cVar8 = FUN_003235c8(dVar14,dVar20);
        bVar4 = false;
        if (cVar8 != '\0') {
          dVar14 = dVar20;
          if ((dVar17 == dVar20) && (dVar20 == *(double *)(param_1 + 0x270))) {
            bVar4 = fVar18 < 0.0;
          }
          else {
            bVar4 = false;
          }
        }
        cVar8 = FUN_003235c8(dVar21,dVar14);
        if (cVar8 != '\0') {
          if ((dVar17 == dVar21) && (dVar21 == *(double *)(param_1 + 0x270))) {
            bVar5 = 0.0 < fVar18;
          }
          else {
            bVar5 = false;
          }
          bVar4 = (bool)(bVar4 | bVar5);
          dVar14 = dVar21;
        }
      }
      else {
        fVar13 = param_9[1] * 0.125;
        if ((fVar13 <= 0.0) || ((double)fVar13 <= *(double *)(param_1 + 0x2e0))) {
          if ((fVar13 < 0.0) && ((double)fVar13 < *(double *)(param_1 + 0x2e0))) {
            if (fVar13 < -2500.0) {
              fVar13 = -2500.0;
            }
            goto LAB_003266e4;
          }
        }
        else {
          if (2500.0 <= fVar13) {
            fVar13 = 2500.0;
          }
LAB_003266e4:
          *(double *)(param_1 + 0x2e0) = (double)fVar13;
        }
        if (dVar14 <= dVar21) {
          if ((dVar14 < dVar20) && (dVar20 - dVar21 <= 0.0)) {
            if ((param_7 != '\0') && (bVar12 = *(byte *)(param_1 + 0x368), (bVar12 & 1) != 0))
            goto LAB_00326700;
            if (param_8 == '\0') {
              dVar14 = dVar20 + (dVar14 - dVar20) * 0.5;
            }
            else {
              dVar16 = *(double *)(param_1 + 0x2e0);
              dVar17 = (double)FUN_00324d04(param_1);
              dVar15 = (double)FUN_00324d04(param_1);
              dVar14 = atan((((((dVar14 - dVar20) * dVar16) / 2500.0) * 0.125) / 150.0) / dVar15);
              dVar14 = dVar20 - dVar14 * dVar17 * 150.0;
            }
          }
        }
        else {
          if ((param_7 != '\0') && (bVar12 = *(byte *)(param_1 + 0x368), (bVar12 >> 1 & 1) != 0)) {
LAB_00326700:
            if ((bVar12 >> 5 & 1) != 0) {
              return;
            }
            *(byte *)(param_1 + 0x368) = bVar12 | 0x20;
            goto LAB_0032670c;
          }
          dVar14 = dVar14 - dVar21;
          if (param_8 == '\0') {
            dVar17 = 0.5;
          }
          else {
            dVar16 = *(double *)(param_1 + 0x2e0);
            dVar15 = (double)FUN_00324d04(param_1);
            dVar17 = (double)FUN_00324d04(param_1);
            dVar17 = atan(((((dVar14 * dVar16) / 2500.0) * 0.125) / 150.0) / dVar17);
            dVar14 = dVar15 * 150.0;
          }
          dVar14 = dVar21 + dVar17 * dVar14;
        }
        bVar4 = false;
      }
      if ((((bVar4 == false) && ((*(byte *)(param_1 + 0x400) >> 2 & 1) != 0)) && (fVar18 != 0.0)) &&
         (*(double *)(param_1 + 0x2d8) != dVar19)) {
        FUN_00324b10(param_1);
        FUN_00329728(dVar14,param_1 + 0x260);
        *(byte *)(param_1 + 0x400) = *(byte *)(param_1 + 0x400) | 2;
      }
      bVar12 = (bVar4 ^ 1U) & param_6;
      if (bVar12 == 0) {
        bVar12 = bVar11;
      }
      if (((dVar14 < dVar21) || (*(double *)(param_1 + 0x2b0) != dVar21)) ||
         ((dVar21 != *(double *)(param_1 + 0x270) || (fVar18 <= 0.0)))) {
        if (((dVar14 <= dVar20) && (*(double *)(param_1 + 0x2b0) == dVar20)) &&
           ((dVar20 == *(double *)(param_1 + 0x270) && (fVar18 < 0.0)))) {
          cVar6 = '\0';
        }
      }
      else {
        cVar6 = '\0';
      }
    }
    *(double *)(param_1 + 0x2d8) = dVar19;
  }
  cVar8 = QQuickFlickable::xflick(this);
  bVar5 = false;
  if (cVar8 == '\0') goto LAB_00326528;
  fVar18 = *param_5;
  dVar19 = (double)fVar18;
  if (param_6 == 0 && lVar10 < 0xc9) {
    bVar5 = false;
  }
  else {
    if ((*(byte *)(param_1 + 0x400) & 1) == 0) {
      *(double *)(param_1 + 0x1b0) = dVar19;
    }
    dVar17 = *(double *)(param_1 + 0x1a0);
    if ((*(byte *)(param_1 + 0x401) & 1) == 0) {
      dVar14 = *(double *)(param_1 + 0x1b0);
    }
    else {
      dVar14 = 0.0;
    }
    dVar14 = (dVar17 + dVar19) - dVar14;
    dVar21 = *(double *)(param_1 + 0x1b8) + *(double *)(param_1 + 0x1e0);
    dVar20 = *(double *)(param_1 + 0x1c0) - *(double *)(param_1 + 0x1e8);
    if ((*(uint *)(param_1 + 0x52c) & 1) == 0) {
      cVar8 = FUN_003235c8(dVar14,dVar20);
      bVar5 = false;
      if (cVar8 != '\0') {
        dVar14 = dVar20;
        if ((dVar17 == dVar20) && (*(double *)(param_1 + 0x160) == dVar20)) {
          bVar5 = fVar18 < 0.0;
        }
        else {
          bVar5 = false;
        }
      }
      cVar8 = FUN_003235c8(dVar21,dVar14);
      if (cVar8 != '\0') {
        if ((dVar17 == dVar21) && (*(double *)(param_1 + 0x160) == dVar21)) {
          bVar9 = 0.0 < fVar18;
        }
        else {
          bVar9 = false;
        }
        bVar5 = (bool)(bVar5 | bVar9);
        dVar14 = dVar21;
      }
    }
    else {
      fVar13 = *param_9 * 0.125;
      if ((fVar13 <= 0.0) || ((double)fVar13 <= *(double *)(param_1 + 0x1d0))) {
        if ((fVar13 < 0.0) && ((double)fVar13 < *(double *)(param_1 + 0x1d0))) {
          if (fVar13 < -2500.0) {
            fVar13 = -2500.0;
          }
          goto LAB_003268bc;
        }
      }
      else {
        if (2500.0 <= fVar13) {
          fVar13 = 2500.0;
        }
LAB_003268bc:
        *(double *)(param_1 + 0x1d0) = (double)fVar13;
      }
      if (dVar14 <= dVar21) {
        if ((dVar14 < dVar20) && (dVar20 - dVar21 <= 0.0)) {
          if ((param_7 != '\0') && (bVar3 = *(byte *)(param_1 + 600), (bVar3 & 1) != 0))
          goto LAB_003268d8;
          if (param_8 == '\0') {
            dVar14 = dVar20 + (dVar14 - dVar20) * 0.5;
          }
          else {
            dVar16 = *(double *)(param_1 + 0x1d0);
            dVar17 = (double)FUN_00324d04(param_1);
            dVar15 = (double)FUN_00324d04(param_1);
            dVar14 = atan((((((dVar14 - dVar20) * dVar16) / 2500.0) * 0.125) / 150.0) / dVar15);
            dVar14 = dVar20 - dVar14 * dVar17 * 150.0;
          }
        }
      }
      else {
        if ((param_7 != '\0') && (bVar3 = *(byte *)(param_1 + 600), (bVar3 >> 1 & 1) != 0)) {
LAB_003268d8:
          if ((bVar3 >> 5 & 1) != 0) {
            return;
          }
          *(byte *)(param_1 + 600) = bVar3 | 0x20;
LAB_0032670c:
          QQuickFlickable::returnToBounds(this);
          return;
        }
        dVar14 = dVar14 - dVar21;
        if (param_8 == '\0') {
          dVar17 = 0.5;
        }
        else {
          dVar16 = *(double *)(param_1 + 0x1d0);
          dVar15 = (double)FUN_00324d04(param_1);
          dVar17 = (double)FUN_00324d04(param_1);
          dVar17 = atan(((((dVar14 * dVar16) / 2500.0) * 0.125) / 150.0) / dVar17);
          dVar14 = dVar15 * 150.0;
        }
        dVar14 = dVar21 + dVar17 * dVar14;
      }
      bVar5 = false;
    }
    if ((((bVar5 == false) && ((*(byte *)(param_1 + 0x400) >> 2 & 1) != 0)) && (fVar18 != 0.0)) &&
       (*(double *)(param_1 + 0x1c8) != dVar19)) {
      FUN_00324b10(param_1);
      FUN_00329728(dVar14,param_1 + 0x150);
      *(byte *)(param_1 + 0x400) = *(byte *)(param_1 + 0x400) | 1;
    }
    param_6 = (bVar5 ^ 1U) & param_6;
    if (param_6 == 0) {
      param_6 = bVar11;
    }
    bVar11 = param_6;
    if (((dVar14 < dVar21) || (*(double *)(param_1 + 0x2b0) != dVar21)) ||
       ((dVar21 != *(double *)(param_1 + 0x270) || (fVar18 <= 0.0)))) {
      if (((dVar14 <= dVar20) && (*(double *)(param_1 + 0x2b0) == dVar20)) &&
         ((dVar20 == *(double *)(param_1 + 0x270) && (fVar18 < 0.0)))) {
        cVar7 = '\0';
      }
    }
    else {
      cVar7 = '\0';
    }
  }
  *(double *)(param_1 + 0x1c8) = dVar19;
LAB_00326528:
  *(byte *)(param_1 + 0x400) =
       *(byte *)(param_1 + 0x400) & 0xf8 | *(byte *)(param_1 + 0x400) & 3 | (bVar12 | bVar11) << 2;
  if ((bVar12 | bVar11) != 0) {
    if ((cVar7 != '\0' && bVar11 != 0) || (cVar6 != '\0' && bVar12 != 0)) {
      QQuickItem::setKeepMouseGrab((QQuickItem *)this,true);
    }
    FUN_00324d20(param_1);
  }
  if (bVar4 != false) {
    *(undefined8 *)(param_1 + 0x2e0) = 0;
    *(undefined4 *)(param_1 + 0x358) = 0;
  }
  if (bVar5 != false) {
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  if (((param_7 != '\0') && (-1 < *(char *)(param_1 + 600))) && (-1 < *(char *)(param_1 + 0x368))) {
    FUN_0032506c(param_1,*(double *)(param_1 + 0x1d0) != 0.0,*(double *)(param_1 + 0x2e0) != 0.0);
  }
  FUN_00325c60(param_1);
  if ((((*(byte *)(param_1 + 0x400) & 1) != 0) && ((bVar2 & 1) == 0)) ||
     (((*(byte *)(param_1 + 0x400) >> 1 & 1) != 0 && ((bVar2 >> 1 & 1) == 0)))) {
    QQuickFlickable::movementStarting(this);
  }
  *(long *)(param_1 + 0x418) = param_2;
  cVar6 = QQuickFlickable::yflick(this);
  if ((cVar6 != '\0') && (bVar4 == false)) {
    FUN_0032444c((double)param_9[1],*(undefined8 *)(param_1 + 0x458),param_1 + 0x260);
  }
  cVar6 = QQuickFlickable::xflick(this);
  if ((cVar6 != '\0') && (bVar5 == false)) {
    FUN_0032444c((double)*param_9,*(undefined8 *)(param_1 + 0x458),param_1 + 0x150);
  }
  uVar1 = param_4[1];
  *(undefined8 *)(param_1 + 0x428) = *param_4;
  *(undefined8 *)(param_1 + 0x430) = uVar1;
  return;
}

