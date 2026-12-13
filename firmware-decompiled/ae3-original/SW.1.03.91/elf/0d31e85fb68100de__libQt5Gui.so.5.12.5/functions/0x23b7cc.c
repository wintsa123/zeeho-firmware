// 功能：QImage：创建 HeuristicMask。
// rea decompile_all
// name: QImage::createHeuristicMask
// address: 0x23b7cc
// body: available
// range: 0x23b7cc-0x23bcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::createHeuristicMask(bool) const */

void QImage::createHeuristicMask(bool param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  QImage *this;
  QImage *this_00;
  uint *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char in_w1;
  uint uVar13;
  long lVar14;
  QImage *in_x8;
  long lVar15;
  int iVar16;
  long local_50;
  QImage aQStack_40 [24];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = (QImage *)(ulong)param_1;
  if (*(long *)(this + 0x18) == 0) {
    QImage(in_x8);
  }
  else {
    if (*(int *)(*(long *)(this + 0x18) + 0xc) == 0x20) {
      iVar5 = width(this);
      iVar6 = height(this);
      this_00 = aQStack_40;
      QImage(this_00,iVar5,iVar6,2);
      cVar4 = isNull(this_00);
      if (cVar4 == '\0') {
        setColorCount(this_00,2);
        QColor::QColor((QColor *)&local_20,0);
        lVar10 = (long)iVar5 * 4 + -4;
        uVar7 = QColor::rgba((QColor *)&local_20);
        setColor(this_00,0,uVar7);
        QColor::QColor((QColor *)&local_20,1);
        uVar7 = QColor::rgba((QColor *)&local_20);
        setColor(this_00,1,uVar7);
        fill(this_00,0xff);
        puVar8 = (uint *)scanLine(this,0);
        uVar7 = *puVar8;
        lVar9 = scanLine(this,0);
        uVar7 = uVar7 & 0xffffff;
        if ((*(uint *)(lVar9 + lVar10) & 0xffffff) != uVar7) {
          iVar16 = iVar6 + -1;
          puVar8 = (uint *)scanLine(this,iVar16);
          if (((*puVar8 & 0xffffff) != uVar7) &&
             (lVar9 = scanLine(this,iVar16), (*(uint *)(lVar9 + lVar10) & 0xffffff) != uVar7)) {
            lVar9 = scanLine(this,0);
            uVar7 = *(uint *)(lVar9 + lVar10);
            lVar9 = scanLine(this,iVar16);
            uVar7 = uVar7 & 0xffffff;
            if (((*(uint *)(lVar9 + lVar10) & 0xffffff) != uVar7) &&
               (puVar8 = (uint *)scanLine(this,iVar16), (*puVar8 & 0xffffff) != uVar7)) {
              puVar8 = (uint *)scanLine(this,iVar16);
              uVar13 = *puVar8;
              lVar9 = scanLine(this,iVar16);
              if (((uVar13 ^ *(uint *)(lVar9 + lVar10)) & 0xffffff) == 0) {
                lVar9 = scanLine(this,iVar16);
                uVar7 = *(uint *)(lVar9 + lVar10) & 0xffffff;
              }
            }
          }
        }
        do {
          lVar10 = scanLine(this_00,0);
          local_50 = 0;
          bVar3 = true;
          for (iVar16 = 0; lVar9 = lVar10, iVar16 < iVar6; iVar16 = iVar16 + 1) {
            if (iVar6 + -1 == iVar16) {
              lVar10 = 0;
            }
            else {
              lVar10 = scanLine(this_00,iVar16 + 1);
            }
            lVar14 = scanLine(this,iVar16);
            for (lVar11 = 0; uVar13 = (uint)lVar11, (int)uVar13 < iVar5; lVar11 = lVar11 + 1) {
              uVar1 = uVar13 & 7;
              lVar12 = (long)((int)uVar13 >> 3);
              if (((((uVar13 == 0 || iVar16 == 0) || (iVar5 - 1U == uVar13)) ||
                   (iVar6 + -1 == iVar16)) ||
                  ((((int)(uint)*(byte *)(lVar9 + ((int)(uVar13 - 1) >> 3)) >> (uVar13 - 1 & 7) & 1U
                    ) == 0 ||
                   (((int)(uint)*(byte *)(lVar9 + ((int)(uVar13 + 1) >> 3)) >> (uVar13 + 1 & 7) & 1U
                    ) == 0)))) ||
                 ((((int)(uint)*(byte *)(local_50 + lVar12) >> uVar1 & 1U) == 0 ||
                  (((int)(uint)*(byte *)(lVar10 + lVar12) >> uVar1 & 1U) == 0)))) {
                if ((((int)(uint)*(byte *)(lVar9 + lVar12) >> uVar1 & 1U) != 0) &&
                   ((*(uint *)(lVar14 + lVar11 * 4) & 0xffffff) == uVar7)) {
                  bVar3 = false;
                  *(byte *)(lVar9 + lVar12) =
                       *(byte *)(lVar9 + lVar12) & ((byte)(1 << (ulong)uVar1) ^ 0xff);
                }
              }
            }
            local_50 = lVar9;
          }
        } while (!bVar3);
        if (in_w1 == '\0') {
          lVar9 = scanLine(this_00,0);
          lVar10 = 0;
          for (iVar16 = 0; iVar16 < iVar6; iVar16 = iVar16 + 1) {
            if (iVar6 + -1 == iVar16) {
              lVar11 = 0;
            }
            else {
              lVar11 = scanLine(this_00,iVar16 + 1);
            }
            lVar12 = scanLine(this,iVar16);
            for (lVar14 = 0; uVar13 = (uint)lVar14, (int)uVar13 < iVar5; lVar14 = lVar14 + 1) {
              if ((*(uint *)(lVar12 + lVar14 * 4) & 0xffffff) != uVar7) {
                if (0 < (int)uVar13) {
                  lVar15 = (long)((int)(uVar13 - 1) >> 3);
                  *(byte *)(lVar9 + lVar15) =
                       (byte)(1 << (ulong)(uVar13 - 1 & 7)) | *(byte *)(lVar9 + lVar15);
                }
                if ((int)uVar13 < iVar5 + -1) {
                  lVar15 = (long)((int)(uVar13 + 1) >> 3);
                  *(byte *)(lVar9 + lVar15) =
                       (byte)(1 << (ulong)(uVar13 + 1 & 7)) | *(byte *)(lVar9 + lVar15);
                }
                iVar2 = (int)uVar13 >> 3;
                if (iVar16 != 0) {
                  *(byte *)(lVar10 + iVar2) =
                       (byte)(1 << (ulong)(uVar13 & 7)) | *(byte *)(lVar10 + iVar2);
                }
                if (iVar16 < iVar6 + -1) {
                  *(byte *)(lVar11 + iVar2) =
                       (byte)(1 << (ulong)(uVar13 & 7)) | *(byte *)(lVar11 + iVar2);
                }
              }
            }
            lVar10 = lVar9;
            lVar9 = lVar11;
          }
        }
        lVar10 = *(long *)(this + 0x18);
        *(undefined8 *)(local_28 + 0x48) = *(undefined8 *)(lVar10 + 0x48);
        *(undefined8 *)(local_28 + 0x50) = *(undefined8 *)(lVar10 + 0x50);
        *(undefined8 *)(local_28 + 0x18) = *(undefined8 *)(lVar10 + 0x18);
        FUN_0023e1e8();
      }
      else {
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::warning((char *)&local_20,"QImage: out of memory, returning null image");
        QImage(in_x8);
      }
    }
    else {
      convertToFormat_helper((QColor *)&local_20,this,4,0);
      createHeuristicMask(SUB81((QColor *)&local_20,0));
      this_00 = (QImage *)&local_20;
    }
    ~QImage(this_00);
  }
  return;
}

