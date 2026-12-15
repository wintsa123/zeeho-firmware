// 功能：功能未能确认；可见对 sqrt、QImage::size 的调用。
// rea decompile_all
// name: FUN_00393c14
// address: 0x393c14
// body: available
// range: 0x393c14-0x393f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_00393c14(QImage *param_1,undefined8 param_2,long *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  int iVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined8 local_8;
  
  if (param_4 == 0) {
    dVar31 = sqrt((double)*(int *)(*param_3 + 4));
    iVar5 = (int)(dVar31 * 0.5);
  }
  else {
    iVar5 = param_4;
  }
  iVar1 = iVar5 * 2 + 1;
  local_8 = QImage::size();
  uVar6 = QImage::format();
  QImage::QImage(param_1,&local_8,uVar6);
  iVar30 = -iVar5;
  iVar7 = QImage::width();
  iVar8 = QImage::height();
  lVar15 = QImage::constBits();
  iVar9 = QImage::bytesPerLine();
  lVar16 = QImage::bits();
  iVar10 = QImage::bytesPerLine();
  iVar9 = iVar9 / 4;
  iVar28 = iVar30 * iVar9;
  lVar16 = lVar16 + (long)iVar5 * 4;
  iVar4 = iVar5;
  for (; iVar30 + iVar5 < iVar8; iVar30 = iVar30 + 1) {
    lVar29 = (long)iVar5 * -4;
    iVar24 = iVar5;
    for (iVar20 = 0; iVar24 = iVar24 + 1, iVar20 < iVar7; iVar20 = iVar20 + 1) {
      dVar33 = 0.0;
      iVar27 = iVar5 - iVar20;
      iVar19 = 0;
      iVar21 = 0;
      iVar22 = 0;
      iVar11 = 0;
      dVar34 = 0.0;
      dVar35 = 0.0;
      dVar31 = 0.0;
      iVar26 = iVar28;
      for (iVar2 = iVar30; iVar2 + iVar4 < iVar1; iVar2 = iVar2 + 1) {
        if (-1 < iVar2 && iVar2 < iVar8) {
          iVar18 = iVar20 - iVar5;
          puVar23 = (uint *)(lVar15 + lVar29 + (long)iVar26 * 4);
          do {
            if (-1 < iVar18 && iVar18 < iVar7) {
              uVar3 = *puVar23;
              uVar25 = uVar3 >> 0x10 & 0xff;
              uVar17 = uVar3 >> 8 & 0xff;
              if (param_4 == 0) {
                dVar32 = *(double *)
                          (*param_3 + *(long *)(*param_3 + 0x10) + (long)(iVar18 + iVar27) * 8);
                dVar31 = dVar31 + dVar32 * (double)uVar25;
                dVar35 = dVar35 + dVar32 * (double)uVar17;
                dVar34 = dVar34 + dVar32 * (double)(uVar3 & 0xff);
                dVar33 = dVar33 + dVar32 * (double)(uVar3 >> 0x18);
              }
              else {
                iVar11 = iVar11 + uVar25;
                iVar22 = iVar22 + uVar17;
                iVar21 = iVar21 + (uVar3 & 0xff);
                iVar19 = iVar19 + (uVar3 >> 0x18);
              }
            }
            iVar18 = iVar18 + 1;
            puVar23 = puVar23 + 1;
          } while (iVar18 != iVar24);
        }
        iVar26 = iVar26 + iVar9;
        iVar27 = iVar27 + iVar1;
      }
      if (param_4 == 0) {
        uVar6 = FUN_00248730(dVar31);
        uVar12 = FUN_00248730(dVar35);
        uVar13 = FUN_00248730(dVar34);
        uVar14 = FUN_00248730(dVar33);
        uVar6 = FUN_003a1fa8(uVar6,uVar12,uVar13,uVar14);
        *(undefined4 *)(lVar16 + lVar29) = uVar6;
      }
      else {
        dVar31 = *(double *)(*param_3 + *(long *)(*param_3 + 0x10));
        uVar6 = FUN_00248730((double)iVar11 * dVar31);
        uVar12 = FUN_00248730((double)iVar22 * dVar31);
        uVar13 = FUN_00248730((double)iVar21 * dVar31);
        uVar14 = FUN_00248730((double)iVar19 * dVar31);
        uVar6 = FUN_003a1fa8(uVar6,uVar12,uVar13,uVar14);
        *(undefined4 *)(lVar16 + lVar29) = uVar6;
      }
      lVar29 = lVar29 + 4;
    }
    iVar28 = iVar28 + iVar9;
    iVar4 = iVar4 + -1;
    lVar16 = lVar16 + (long)(iVar10 / 4) * 4;
  }
  return param_1;
}

