// 功能：功能未能确认；可见对 QLineF::length 的调用。
// rea decompile_all
// name: QDashStroker::processCurrentSubpath
// address: 0x365e40
// body: available
// range: 0x365e40-0x366387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDashStroker::processCurrentSubpath() */

void __thiscall QDashStroker::processCurrentSubpath(QDashStroker *this)

{
  long lVar1;
  uint uVar2;
  QDashStroker **ppQVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  char cVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  undefined1 auStack_160 [8];
  double local_158;
  double dStack_150;
  double local_148;
  double local_140;
  double local_138;
  double dStack_130;
  QDashStroker *local_128;
  int local_120;
  undefined8 *local_118;
  int local_110;
  undefined8 local_108;
  double local_100 [32];
  
  lVar11 = *(long *)(this + 0x70);
  uVar9 = *(uint *)(lVar11 + 4);
  if (0x1f < (int)uVar9) {
    uVar9 = 0x20;
  }
  lVar10 = *(long *)(this + 0x68);
  if (lVar10 != 0) {
    uVar14 = *(undefined8 *)(lVar10 + 0x68);
    *(long *)(this + 0x48) = lVar10;
    *(undefined8 *)(this + 0x80) = uVar14;
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(lVar10 + 0x70);
  }
  dVar27 = 0.0;
  lVar10 = 0;
  dVar15 = 0.0;
  while (dVar28 = dVar15, (int)lVar10 < (int)uVar9) {
    local_128 = (QDashStroker *)0x0;
    lVar1 = *(long *)(lVar11 + 0x10) + lVar10 * 8;
    ppQVar3 = (QDashStroker **)(lVar11 + lVar1);
    if (*(double *)(lVar11 + lVar1) < 0.0) {
      ppQVar3 = &local_128;
    }
    dVar15 = (double)*ppQVar3 * *(double *)(this + 0x80);
    local_100[lVar10] = dVar15;
    dVar27 = dVar27 + dVar15;
    lVar10 = lVar10 + 1;
    if (dVar15 <= dVar28) {
      dVar15 = dVar28;
    }
  }
  cVar7 = FUN_00364e88(dVar27);
  if (cVar7 == '\0') {
    uVar9 = uVar9 & 0xfffffffe;
    uVar12 = 0;
    dVar15 = *(double *)(this + 0x78) * *(double *)(this + 0x80) -
             dVar27 * (double)(int)((1.0 / dVar27) *
                                   *(double *)(this + 0x78) * *(double *)(this + 0x80));
    while (lVar11 = (long)(int)uVar12, local_100[lVar11] <= dVar15) {
      uVar12 = uVar12 + 1;
      dVar15 = dVar15 - local_100[lVar11];
      if ((int)uVar9 <= (int)uVar12) {
        uVar12 = 0;
      }
    }
    local_128 = this + 8;
    local_108 = *(undefined8 *)(this + 0x40);
    local_118 = &QArrayData::shared_null;
    local_148 = 0.0;
    local_140 = 0.0;
    local_138 = 0.0;
    dStack_130 = 0.0;
    local_120 = 0;
    local_110 = -1;
    FUN_00366d64(auStack_160,&local_128);
    dVar18 = dStack_150;
    dVar30 = local_158;
    local_180 = local_158;
    dStack_178 = dStack_150;
    cVar7 = FUN_00366ad8(&local_180);
    if (cVar7 != '\0') {
      if (0.0 < *(double *)(this + 0x28)) {
        cVar7 = *(double *)(this + 0x30) <= 0.0;
      }
      dVar22 = 0.0;
      dVar23 = *(double *)(this + 0x88);
      if (*(double *)(this + 0x88) <= *(double *)(this + 0x80)) {
        dVar23 = *(double *)(this + 0x80);
      }
      dVar19 = *(double *)(this + 0x18) - dVar28 * dVar23;
      dVar26 = *(double *)(this + 0x18) + *(double *)(this + 0x28) + dVar28 * dVar23;
      dVar20 = *(double *)(this + 0x20) - dVar28 * dVar23;
      dVar23 = *(double *)(this + 0x30) + *(double *)(this + 0x20) + dVar28 * dVar23;
      cVar13 = '\0';
      dVar28 = 0.0;
      while ((-1 < local_110 || (local_120 < *(int *)(local_128 + 4)))) {
        FUN_00366d64(auStack_160,&local_128);
        dVar5 = dStack_150;
        dVar4 = local_158;
        local_170 = local_158;
        dStack_168 = dStack_150;
        cVar8 = FUN_00366ad8(&local_170);
        dVar25 = dStack_178;
        dVar24 = local_180;
        if (cVar8 != '\0') {
          local_138 = dVar4;
          dStack_130 = dVar5;
          local_148 = local_180;
          local_140 = dStack_178;
          dVar16 = (double)QLineF::length();
          dVar29 = dVar28 + dVar16;
          cVar6 = dVar29 <= dVar22;
          if (cVar7 == '\0') {
            if (((((dVar24 <= dVar19) && (dVar4 <= dVar19)) ||
                 ((dVar26 <= dVar24 && (dVar26 <= dVar4)))) ||
                ((dVar25 <= dVar20 && (dVar5 <= dVar20)))) ||
               ((dVar23 <= dVar25 && (dVar23 <= dVar5)))) goto LAB_003661c8;
            if (dVar24 != dVar4) {
              if (dVar25 != dVar5) {
                if (dVar5 < dVar25) {
                  dVar31 = dVar5;
                  dVar21 = dVar24;
                  dVar24 = dVar4;
                }
                else {
                  dVar31 = dVar25;
                  dVar21 = dVar4;
                  dVar25 = dVar5;
                }
                dVar17 = dVar23 - dVar31;
                dVar32 = dVar20 - dVar31;
                if (dVar21 <= dVar24) {
                  dVar17 = dVar20 - dVar31;
                  dVar32 = dVar23 - dVar31;
                }
                dVar17 = (dVar19 - dVar24) * (dVar25 - dVar31) - (dVar21 - dVar24) * dVar17;
                dVar24 = (dVar26 - dVar24) * (dVar25 - dVar31) - (dVar21 - dVar24) * dVar32;
                if (dVar17 < 0.0) {
                  if (0.0 < dVar24) goto LAB_00366250;
                }
                if (0.0 < dVar17) {
                  if (dVar24 < 0.0) goto LAB_00366250;
                }
LAB_003661c8:
                dVar16 = dVar16 - dVar27 * (double)(int)((1.0 / dVar27) * dVar16);
                while (cVar6 == '\0') {
                  dVar22 = ((local_100[(int)uVar12] + dVar22) - dVar15) - dVar28;
                  if (dVar22 <= dVar16) {
                    dVar22 = dVar28 + dVar22;
                    uVar12 = uVar12 + 1;
                    cVar6 = dVar29 <= dVar22;
                    if ((int)uVar12 < (int)uVar9) {
                      dVar15 = 0.0;
                    }
                    else {
                      dVar15 = 0.0;
                      uVar12 = 0;
                    }
                  }
                  else {
                    dVar15 = local_100[(int)uVar12] - (dVar22 - dVar16);
                    dVar22 = dVar29;
                    cVar6 = cVar8;
                  }
                }
                cVar13 = '\0';
                dVar18 = dVar5;
                dVar30 = dVar4;
              }
            }
          }
LAB_00366250:
          while (cVar6 == '\0') {
            uVar2 = uVar12 & 1;
            dVar24 = ((local_100[(int)uVar12] + dVar22) - dVar15) - dVar28;
            if (dVar24 <= dVar16) {
              dVar22 = dVar28 + dVar24;
              uVar12 = uVar12 + 1;
              cVar6 = dVar29 <= dVar22;
              dVar25 = local_148 + (local_138 - local_148) * (dVar24 / dVar16);
              dVar24 = local_140 + (dStack_130 - local_140) * (dVar24 / dVar16);
              dVar31 = 0.0;
              if ((int)uVar9 <= (int)uVar12) {
                uVar12 = 0;
              }
            }
            else {
              dVar31 = local_100[(int)uVar12] - (dVar24 - dVar16);
              dVar24 = dStack_130;
              dVar22 = dVar29;
              dVar25 = local_138;
              cVar6 = cVar8;
            }
            if (uVar2 == 0) {
              if ((cVar7 != '\0') ||
                 ((((dVar19 < dVar30 || (dVar19 < dVar25)) &&
                   ((dVar30 < dVar26 || (dVar25 < dVar26)))) &&
                  (((dVar20 < dVar18 || (dVar20 < dVar24)) &&
                   ((dVar18 < dVar23 || (dVar24 < dVar23)))))))) {
                if (dVar15 <= 0.0 || cVar13 == '\0') {
                  (**(code **)(this + 0x50))(dVar30,*(undefined8 *)(this + 0x48));
                }
                (**(code **)(this + 0x58))(dVar25,dVar24,*(undefined8 *)(this + 0x48));
                cVar13 = cVar8;
              }
              else {
                cVar13 = '\0';
              }
            }
            dVar18 = dVar24;
            dVar15 = dVar31;
            dVar30 = dVar25;
          }
          local_180 = dVar4;
          dStack_178 = dVar5;
          dVar28 = dVar29;
        }
      }
    }
    FUN_001fa600(&local_118);
  }
  return;
}

