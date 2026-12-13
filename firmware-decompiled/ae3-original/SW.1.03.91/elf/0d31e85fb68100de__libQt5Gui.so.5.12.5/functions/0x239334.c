// 功能：功能未能确认；可见对 QImage、isNull 的调用。
// rea decompile_all
// name: QImage::copy
// address: 0x239334
// body: available
// range: 0x239334-0x239813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::copy(QRect const&) const */

void QImage::copy(QRect *param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  void *pvVar12;
  long lVar13;
  undefined8 uVar14;
  uint *in_x1;
  QImage *in_x8;
  uint uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  QImage aQStack_20 [24];
  long local_8;
  
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar10 == 0) {
LAB_00239360:
    QImage(in_x8);
  }
  else {
    uVar18 = *in_x1;
    uVar15 = in_x1[1];
    if ((in_x1[2] == uVar18 - 1) && (uVar15 - 1 == in_x1[3])) {
      QImage(aQStack_20,*(undefined4 *)(lVar10 + 4),*(undefined4 *)(lVar10 + 8),
             *(undefined4 *)(lVar10 + 0x30));
      cVar6 = isNull(aQStack_20);
      if (cVar6 == '\0') {
        if (*(long *)(local_8 + 0x10) == *(long *)(*(long *)(param_1 + 0x18) + 0x10)) {
          pvVar11 = (void *)bits(aQStack_20);
          pvVar12 = (void *)bits((QImage *)param_1);
          memcpy(pvVar11,pvVar12,*(size_t *)(*(long *)(param_1 + 0x18) + 0x10));
        }
        else {
          iVar7 = bytesPerLine((QImage *)param_1);
          iVar8 = bytesPerLine(aQStack_20);
          if (iVar8 < iVar7) {
            iVar7 = iVar8;
          }
          for (iVar8 = 0; iVar9 = height((QImage *)param_1), iVar8 < iVar9; iVar8 = iVar8 + 1) {
            pvVar11 = (void *)scanLine(aQStack_20,iVar8);
            pvVar12 = (void *)scanLine((QImage *)param_1,iVar8);
            memcpy(pvVar11,pvVar12,(long)iVar7);
          }
        }
        FUN_0023f3dc(local_8 + 0x20,*(long *)(param_1 + 0x18) + 0x20);
        lVar10 = *(long *)(param_1 + 0x18);
        *(undefined8 *)(local_8 + 0x58) = *(undefined8 *)(lVar10 + 0x58);
        *(byte *)(local_8 + 0x60) =
             *(byte *)(local_8 + 0x60) & 0xf8 |
             *(byte *)(local_8 + 0x60) & 3 | (*(byte *)(lVar10 + 0x60) >> 2 & 1) << 2;
        FUN_002392c0();
      }
      FUN_0023e1e8();
    }
    else {
      iVar7 = (in_x1[2] - uVar18) + 1;
      iVar8 = (in_x1[3] - uVar15) + 1;
      if (iVar7 < 1 || iVar8 < 1) goto LAB_00239360;
      QImage(aQStack_20,iVar7,iVar8,*(undefined4 *)(lVar10 + 0x30));
      cVar6 = isNull(aQStack_20);
      if (cVar6 == '\0') {
        if (((((int)uVar18 >= 0 && (int)uVar15 < 0) == (int)uVar18 < 0) &&
            ((int)(iVar7 + uVar18) <= *(int *)(*(long *)(param_1 + 0x18) + 4))) &&
           ((int)(uVar15 + iVar8) <= *(int *)(*(long *)(param_1 + 0x18) + 8))) {
          iVar9 = 0;
          uVar19 = 0;
        }
        else {
          fill(aQStack_20,0);
          if ((int)uVar18 < 0) {
            uVar19 = -uVar18;
            uVar18 = 0;
          }
          else {
            uVar19 = 0;
          }
          if ((int)uVar15 < 0) {
            iVar9 = -uVar15;
            uVar15 = 0;
          }
          else {
            iVar9 = 0;
          }
        }
        FUN_0023f3dc(local_8 + 0x20,*(long *)(param_1 + 0x18) + 0x20);
        lVar10 = *(long *)(param_1 + 0x18);
        if (*(int *)(lVar10 + 4) < (int)uVar18) {
          uVar17 = 0;
        }
        else {
          uVar17 = iVar7 - uVar19;
          uVar4 = *(int *)(lVar10 + 4) - uVar18;
          if ((int)uVar17 < 0) {
            uVar17 = 0;
          }
          if ((int)uVar4 < (int)uVar17) {
            uVar17 = uVar4;
          }
        }
        if (*(int *)(lVar10 + 8) < (int)uVar15) {
          iVar8 = 0;
        }
        else {
          iVar8 = iVar8 - iVar9;
          iVar7 = *(int *)(lVar10 + 8) - uVar15;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          if (iVar7 < iVar8) {
            iVar8 = iVar7;
          }
        }
        if ((*(int *)(lVar10 + 0x30) - 1U < 2) &&
           ((((uVar19 | uVar18) & 7) != 0 || ((uVar17 & 7) != 0)))) {
          lVar16 = *(long *)(lVar10 + 0x28) + (long)(int)uVar15 * *(long *)(lVar10 + 0x38);
          lVar13 = *(long *)(local_8 + 0x28) + (long)iVar9 * *(long *)(local_8 + 0x38);
          if (*(int *)(lVar10 + 0x30) == 1) {
            for (iVar7 = 0; iVar8 != iVar7; iVar7 = iVar7 + 1) {
              iVar9 = 0;
              while (iVar9 < (int)uVar17) {
                uVar15 = uVar19 + iVar9;
                uVar4 = uVar18 + iVar9;
                iVar9 = iVar9 + 1;
                lVar10 = (long)((int)uVar15 >> 3);
                bVar5 = (byte)(0x80 >> (uVar15 & 7));
                bVar3 = *(byte *)(lVar13 + lVar10);
                bVar1 = bVar5 | bVar3;
                if (((uint)*(byte *)(lVar16 + ((int)uVar4 >> 3)) & 0x80 >> (uVar4 & 7)) == 0) {
                  bVar1 = bVar3 & (bVar5 ^ 0xff);
                }
                *(byte *)(lVar13 + lVar10) = bVar1;
              }
              lVar16 = lVar16 + *(long *)(*(long *)(param_1 + 0x18) + 0x38);
              lVar13 = lVar13 + *(long *)(local_8 + 0x38);
            }
          }
          else {
            for (iVar7 = 0; iVar8 != iVar7; iVar7 = iVar7 + 1) {
              iVar9 = 0;
              while (iVar9 < (int)uVar17) {
                uVar15 = uVar18 + iVar9;
                uVar4 = uVar19 + iVar9;
                iVar9 = iVar9 + 1;
                lVar10 = (long)((int)uVar4 >> 3);
                bVar5 = (byte)(1 << (ulong)(uVar4 & 7));
                bVar3 = *(byte *)(lVar13 + lVar10);
                bVar1 = bVar5 | bVar3;
                if (((int)(uint)*(byte *)(lVar16 + ((int)uVar15 >> 3)) >> (uVar15 & 7) & 1U) == 0) {
                  bVar1 = bVar3 & (bVar5 ^ 0xff);
                }
                *(byte *)(lVar13 + lVar10) = bVar1;
              }
              lVar16 = lVar16 + *(long *)(*(long *)(param_1 + 0x18) + 0x38);
              lVar13 = lVar13 + *(long *)(local_8 + 0x38);
            }
          }
        }
        else {
          iVar2 = *(int *)(lVar10 + 0xc);
          pvVar11 = (void *)(*(long *)(lVar10 + 0x28) +
                            (long)(int)uVar15 * *(long *)(lVar10 + 0x38) +
                            (long)((int)(iVar2 * uVar18) >> 3));
          pvVar12 = (void *)(*(long *)(local_8 + 0x28) +
                            (long)iVar9 * *(long *)(local_8 + 0x38) +
                            (long)((int)(iVar2 * uVar19) >> 3));
          for (iVar7 = 0; iVar8 != iVar7; iVar7 = iVar7 + 1) {
            memcpy(pvVar12,pvVar11,(long)((int)(iVar2 * uVar17) >> 3));
            pvVar11 = (void *)((long)pvVar11 + *(long *)(*(long *)(param_1 + 0x18) + 0x38));
            pvVar12 = (void *)((long)pvVar12 + *(long *)(local_8 + 0x38));
          }
        }
        FUN_002392c0(local_8,*(undefined8 *)(param_1 + 0x18));
        lVar10 = local_8;
        uVar14 = offset((QImage *)param_1);
        *(undefined8 *)(lVar10 + 0x58) = uVar14;
        *(byte *)(local_8 + 0x60) =
             *(byte *)(local_8 + 0x60) & 0xf8 |
             *(byte *)(local_8 + 0x60) & 3 |
             (*(byte *)(*(long *)(param_1 + 0x18) + 0x60) >> 2 & 1) << 2;
      }
      FUN_0023e1e8();
    }
    ~QImage(aQStack_20);
  }
  return;
}

