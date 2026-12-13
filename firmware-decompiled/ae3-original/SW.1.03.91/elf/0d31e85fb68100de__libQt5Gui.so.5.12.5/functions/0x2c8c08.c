// 功能：功能未能确认；可见对 QTextBlock::layout、QTextLayout::formats 的调用。
// rea decompile_all
// name: FUN_002c8c08
// address: 0x2c8c08
// body: available
// range: 0x2c8c08-0x2c90b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8c08(long param_1)

{
  QTextBlock *this;
  QTextFormat *this_00;
  long *plVar1;
  void *__dest;
  void *pvVar2;
  bool bVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  QTextLayout *this_01;
  undefined4 *puVar8;
  undefined4 *puVar9;
  QTextDocument *this_02;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  long local_30;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  QTextCharFormat aQStack_10 [16];
  
  this = (QTextBlock *)(param_1 + 0x88);
  this_01 = (QTextLayout *)QTextBlock::layout(this);
  QTextLayout::formats();
  iVar6 = QTextLayout::preeditAreaPosition(this_01);
  QTextLayout::preeditAreaText();
  iVar7 = *(int *)(CONCAT44(iStack_14,local_18) + 4);
  FUN_001f37ac(&local_18);
  if (iVar7 == 0) {
    if (*(int *)(local_30 + 4) == 0) goto LAB_002c8f7c;
    FUN_002918d4((QVector *)&local_30,0,*(uint *)(local_30 + 8) & 0x7fffffff,0);
  }
  else {
    FUN_002c9cd0((QVector *)&local_30);
    puVar9 = (undefined4 *)(local_30 + *(long *)(local_30 + 0x10));
    puVar8 = (undefined4 *)FUN_002c9d40((QVector *)&local_30);
    piVar13 = &local_20;
    local_28 = iVar6;
    iStack_24 = iVar7;
    local_20 = iVar6;
    iStack_1c = iVar7;
    for (lVar12 = ((long)puVar8 - (long)puVar9 >> 3) * -0x5555555555555555 >> 2; puVar15 = puVar9,
        0 < lVar12; lVar12 = lVar12 + -1) {
      cVar5 = FUN_002c88f4(piVar13,puVar9);
      if (cVar5 != '\0') goto LAB_002c8d6c;
      puVar15 = puVar9 + 6;
      cVar5 = FUN_002c88f4(piVar13,puVar15);
      if (cVar5 != '\0') goto LAB_002c8d6c;
      puVar15 = puVar9 + 0xc;
      cVar5 = FUN_002c88f4(piVar13,puVar15);
      if (cVar5 != '\0') goto LAB_002c8d6c;
      puVar15 = puVar9 + 0x12;
      cVar5 = FUN_002c88f4(piVar13,puVar15);
      if (cVar5 != '\0') goto LAB_002c8d6c;
      puVar9 = puVar9 + 0x18;
    }
    lVar12 = ((long)puVar8 - (long)puVar9 >> 3) * -0x5555555555555555;
    if (lVar12 == 2) {
LAB_002c8dd8:
      cVar5 = FUN_002c88f4(&local_20,puVar15);
      if (cVar5 != '\0') goto LAB_002c8d6c;
      puVar9 = puVar15 + 6;
LAB_002c8d58:
      cVar5 = FUN_002c88f4(&local_20,puVar9);
      puVar15 = puVar9;
      if (cVar5 != '\0') goto LAB_002c8d6c;
      puVar15 = puVar8;
    }
    else {
      if (lVar12 == 3) {
        cVar5 = FUN_002c88f4(&local_20,puVar9);
        if (cVar5 == '\0') {
          puVar15 = puVar9 + 6;
          goto LAB_002c8dd8;
        }
      }
      else {
        if (lVar12 == 1) goto LAB_002c8d58;
        puVar15 = puVar8;
      }
LAB_002c8d6c:
      if (puVar8 != puVar15) {
        puVar9 = puVar15;
        while (puVar4 = puVar9, puVar9 = puVar4 + 6, puVar8 != puVar9) {
          cVar5 = FUN_002c88f4(&local_28,puVar9);
          if (cVar5 == '\0') {
            *puVar15 = *puVar9;
            puVar15[1] = puVar4[7];
            this_00 = (QTextFormat *)(puVar15 + 2);
            puVar15 = puVar15 + 6;
            QTextFormat::operator=(this_00,(QTextFormat *)(puVar4 + 8));
          }
        }
      }
    }
    puVar9 = (undefined4 *)FUN_002c9d40((QVector *)&local_30);
    if (puVar15 == puVar9) {
LAB_002c8f7c:
      bVar3 = false;
      goto LAB_002c8eec;
    }
    puVar9 = (undefined4 *)FUN_002c9d40((QVector *)&local_30);
    if ((puVar9 != puVar15) && ((*(uint *)(local_30 + 8) & 0x7fffffff) != 0)) {
      lVar12 = (long)puVar15 - (local_30 + *(long *)(local_30 + 0x10));
      FUN_002c9cd0((QVector *)&local_30);
      __dest = (void *)(local_30 + lVar12 + *(long *)(local_30 + 0x10));
      pvVar2 = (void *)((long)__dest + ((long)puVar9 - (long)puVar15));
      for (pvVar10 = __dest; pvVar2 != pvVar10; pvVar10 = (void *)((long)pvVar10 + 0x18)) {
        QTextFormat::~QTextFormat((QTextFormat *)((long)pvVar10 + 8));
      }
      lVar17 = (long)puVar9 - (long)puVar15 >> 3;
      memmove(__dest,(void *)((long)__dest +
                             (((ulong)((long)pvVar2 - (long)__dest) >> 3) * 0xaaaaaaaaaaaaaab &
                             0x1fffffffffffffff) * 0x18),
              ((long)*(int *)(local_30 + 4) + lVar17 * 0x5555555555555555 +
              (lVar12 >> 3) * 0x5555555555555555) * 0x18);
      *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + (int)lVar17 * 0x55555555;
    }
  }
  bVar3 = true;
LAB_002c8eec:
  plVar1 = (long *)(param_1 + 0x80);
  uVar16 = 0;
  do {
    if (*(int *)(*plVar1 + 4) <= (int)uVar16) {
LAB_002c9044:
      if (bVar3) {
        QTextLayout::setFormats(this_01,(QVector *)&local_30);
        this_02 = (QTextDocument *)FUN_001ffe30(param_1 + 0x70);
        iVar7 = QTextBlock::position(this);
        iVar6 = QTextBlock::length(this);
        QTextDocument::markContentsDirty(this_02,iVar7,iVar6);
      }
      cVar5 = FUN_001f3758(local_30);
      if (cVar5 == '\0') {
        FUN_002c89b8(local_30);
      }
      return;
    }
    QTextCharFormat::QTextCharFormat(aQStack_10);
    uVar11 = -(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4;
    while( true ) {
      lVar12 = *plVar1;
      iVar14 = (int)uVar16;
      if (*(int *)(lVar12 + 4) <= iVar14) break;
      cVar5 = QTextFormat::operator==
                        ((QTextFormat *)(lVar12 + uVar11 + *(long *)(lVar12 + 0x10)),
                         (QTextFormat *)aQStack_10);
      uVar11 = uVar11 + 0x10;
      if (cVar5 == '\0') break;
      uVar16 = (ulong)(iVar14 + 1);
    }
    lVar12 = *plVar1;
    if (iVar14 == *(int *)(lVar12 + 4)) {
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
      goto LAB_002c9044;
    }
    uVar11 = -(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4;
    local_18 = iVar14;
    QTextFormat::operator=
              ((QTextFormat *)aQStack_10,(QTextFormat *)(lVar12 + uVar11 + *(long *)(lVar12 + 0x10))
              );
    while( true ) {
      lVar12 = *plVar1;
      iVar14 = (int)uVar16;
      if (*(int *)(lVar12 + 4) <= iVar14) break;
      lVar17 = uVar11 + *(long *)(lVar12 + 0x10);
      uVar11 = uVar11 + 0x10;
      cVar5 = QTextFormat::operator==((QTextFormat *)(lVar12 + lVar17),(QTextFormat *)aQStack_10);
      if (cVar5 == '\0') break;
      uVar16 = (ulong)(iVar14 + 1);
    }
    iStack_14 = iVar14 - local_18;
    if (iVar7 != 0) {
      if (local_18 < iVar6) {
        if (iVar6 <= iVar14) {
          iStack_14 = iStack_14 + iVar7;
        }
      }
      else {
        local_18 = local_18 + iVar7;
      }
    }
    FUN_002a0870((QVector *)&local_30,&local_18);
    bVar3 = true;
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
  } while( true );
}

