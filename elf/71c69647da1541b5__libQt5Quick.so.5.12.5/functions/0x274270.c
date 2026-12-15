// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_00274270
// address: 0x274270
// body: available
// range: 0x274270-0x2746ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00274270(long param_1,long param_2)

{
  void *__src;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  ulong __n;
  long lVar19;
  undefined4 in_stack_fffffffffffff714;
  QPainter aQStack_850 [8];
  QBrush aQStack_848 [8];
  undefined1 auStack_840 [16];
  QImage aQStack_830 [24];
  undefined8 local_818;
  uint local_810 [2];
  undefined8 local_808;
  undefined4 auStack_800 [2];
  undefined8 local_7f8;
  
  QOpenGLContext::currentContext();
  uVar10 = QOpenGLContext::functions();
  iVar3 = *(int *)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0x14);
  QImage::QImage(aQStack_830,(QImage *)(param_2 + 0x48));
  cVar9 = QImage::isNull();
  if (cVar9 == '\0') {
    iVar11 = QImage::format();
    if ((iVar11 != 6) && (iVar11 = QImage::format(), iVar11 != 4)) {
      QImage::convertToFormat_helper((QImage *)local_810,aQStack_830,6,0);
      uVar7 = local_818;
      local_818 = local_7f8;
      local_7f8 = uVar7;
      QImage::~QImage((QImage *)local_810);
    }
    if ((*(byte *)(param_1 + 0x48) >> 1 & 1) != 0) {
      QPainter::QPainter(aQStack_850,(QPaintDevice *)aQStack_830);
      QPainter::setCompositionMode(aQStack_850,9);
      iVar11 = QImage::width();
      iVar12 = QImage::height();
      QColor::fromRgbF(0.0,1.0,1.0,0.5);
      QBrush::QBrush(aQStack_848,auStack_840,1);
      local_810[0] = 0;
      local_810[1] = 0;
      local_808 = (undefined4 *)CONCAT44(iVar12 + -1,iVar11 + -1);
      QPainter::fillRect((QRect *)aQStack_850,(QBrush *)local_810);
      QBrush::~QBrush(aQStack_848);
      QPainter::~QPainter(aQStack_850);
    }
    iVar11 = QImage::width();
    iVar12 = QImage::height();
    uVar5 = iVar11 + 2U;
    if ((int)(iVar11 + 2U) < (int)(iVar12 + 2U)) {
      uVar5 = iVar12 + 2U;
    }
    if ((int)uVar5 < 0x201) {
      local_808 = auStack_800;
      local_810[1] = uVar5;
      local_810[0] = 0x200;
    }
    else {
      local_810[1] = uVar5;
      local_808 = malloc(-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
      local_810[0] = uVar5;
    }
    uVar13 = QImage::width();
    uVar14 = QImage::height();
    iVar11 = QImage::bytesPerLine();
    uVar6 = iVar11 / 4;
    puVar15 = (undefined4 *)QImage::constBits();
    puVar8 = local_808;
    puVar18 = local_808 + 1;
    *local_808 = *puVar15;
    __n = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2;
    memcpy(puVar18,puVar15,__n);
    lVar19 = __n - 4;
    *(undefined4 *)((long)puVar8 + __n + 4) = *(undefined4 *)((long)puVar15 + lVar19);
    QOpenGLFunctions::glTexSubImage2D
              (uVar10,0xde1,0,iVar1,iVar2,uVar13 + 2,1,*(uint *)(param_1 + 0x40),
               (void *)CONCAT44(in_stack_fffffffffffff714,0x1401));
    uVar5 = (uVar14 - 1) * uVar6;
    uVar16 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
    __src = (void *)((long)puVar15 + uVar16);
    *puVar8 = *(undefined4 *)((long)puVar15 + uVar16);
    memcpy(puVar18,__src,__n);
    *(undefined4 *)((long)puVar8 + __n + 4) = *(undefined4 *)((long)__src + lVar19);
    QOpenGLFunctions::glTexSubImage2D
              (uVar10,0xde1,0,iVar1,iVar2 + uVar14 + 1,uVar13 + 2,1,*(uint *)(param_1 + 0x40),
               (void *)CONCAT44(in_stack_fffffffffffff714,0x1401));
    uVar16 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
    puVar18 = puVar15;
    for (lVar17 = 0; (int)lVar17 < (int)uVar14; lVar17 = lVar17 + 1) {
      puVar8[lVar17] = *puVar18;
      puVar18 = (undefined4 *)((long)puVar18 + uVar16);
    }
    iVar11 = iVar2 + 1;
    QOpenGLFunctions::glTexSubImage2D
              (uVar10,0xde1,0,iVar1,iVar11,1,uVar14,*(uint *)(param_1 + 0x40),
               (void *)CONCAT44(in_stack_fffffffffffff714,0x1401));
    puVar15 = (undefined4 *)((long)puVar15 + lVar19);
    for (lVar17 = 0; (int)lVar17 < (int)uVar14; lVar17 = lVar17 + 1) {
      puVar8[lVar17] = *puVar15;
      puVar15 = (undefined4 *)((long)puVar15 + uVar16);
    }
    QOpenGLFunctions::glTexSubImage2D
              (uVar10,0xde1,0,iVar1 + uVar13 + 1,iVar11,1,uVar14,*(uint *)(param_1 + 0x40),
               (void *)CONCAT44(in_stack_fffffffffffff714,0x1401));
    iVar4 = iVar4 - iVar2;
    if (uVar13 == uVar6) {
      QOpenGLFunctions::glTexSubImage2D
                (uVar10,0xde1,0,iVar1 + 1,iVar11,(iVar3 - iVar1) + -1,iVar4 - 1,
                 *(uint *)(param_1 + 0x40),(void *)CONCAT44(in_stack_fffffffffffff714,0x1401));
    }
    else {
      iVar4 = iVar11 + iVar4;
      for (; iVar11 < iVar4 + -1; iVar11 = iVar11 + 1) {
        QOpenGLFunctions::glTexSubImage2D
                  (uVar10,0xde1,0,iVar1 + 1,iVar11,(iVar3 - iVar1) + -1,1,*(uint *)(param_1 + 0x40),
                   (void *)CONCAT44(in_stack_fffffffffffff714,0x1401));
      }
    }
    if (local_808 != auStack_800) {
      free(local_808);
    }
  }
  QImage::~QImage(aQStack_830);
  return;
}

