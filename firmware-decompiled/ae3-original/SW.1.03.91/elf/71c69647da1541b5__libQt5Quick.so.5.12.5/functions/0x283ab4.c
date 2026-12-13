// 功能：功能未能确认；可见对 QOpenGLFunctions::glGetIntegerv、QOpenGLFunctions::glPixelStorei 的调用。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::storeGlyphs
// address: 0x283ab4
// body: available
// range: 0x283ab4-0x283ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::storeGlyphs(QList<QDistanceField> const&) */

void __thiscall
QSGDefaultDistanceFieldGlyphCache::storeGlyphs
          (QSGDefaultDistanceFieldGlyphCache *this,QList *param_1)

{
  uint uVar1;
  Node *pNVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 uVar10;
  void *__src;
  long lVar11;
  Node *pNVar12;
  void *__dest;
  long lVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  int local_38;
  undefined4 local_34;
  Node *local_30;
  long local_28;
  TextureInfo *local_20;
  undefined8 local_18;
  int local_10;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  lVar13 = 0;
  local_30 = (Node *)&QHashData::shared_null;
  local_38 = 4;
  QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,&local_38);
  QOpenGLFunctions::glPixelStorei(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,1);
  while( true ) {
    lVar11 = *(long *)param_1;
    if (*(int *)(lVar11 + 0xc) - *(int *)(lVar11 + 8) <= (int)lVar13) break;
    local_28 = **(long **)(lVar11 + (lVar13 + *(int *)(lVar11 + 8)) * 8 + 0x10);
    if (local_28 != 0) {
      FUN_0023700c();
    }
    local_34 = QDistanceField::glyph();
    lVar11 = QSGDistanceFieldGlyphCache::glyphData((uint)this);
    dVar17 = *(double *)(lVar11 + 8);
    dVar18 = *(double *)(lVar11 + 0x10);
    dVar15 = *(double *)(lVar11 + 0x18);
    dVar16 = *(double *)(lVar11 + 0x28);
    if (*(int *)(*(long *)(this + 0x68) + 0x14) == 0) {
LAB_00283ec4:
      local_20 = (TextureInfo *)0x0;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x283ed4);
      (*pcVar3)();
    }
    plVar9 = (long *)FUN_00285a88(this + 0x68,&local_34,0);
    if (*plVar9 == *(long *)(this + 0x68)) goto LAB_00283ec4;
    local_20 = *(TextureInfo **)(*plVar9 + 0x10);
    resizeTexture(this,local_20,(*(int *)(local_20 + 0x14) - *(int *)(local_20 + 0xc)) + 1,
                  (*(int *)(local_20 + 0x18) - *(int *)(local_20 + 0x10)) + 1);
    QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,*(uint *)local_20);
    uVar10 = FUN_00285bd8(&local_30,&local_20);
    FUN_002784b8(uVar10,&local_34);
    uVar1 = *(uint *)(local_20 + 0x28);
    iVar5 = QDistanceField::height();
    iStack_4 = uVar1 + iVar5 + -1;
    iStack_8 = (int)(dVar15 + dVar16 * 2.0) + uVar1 + -1;
    local_10 = -uVar1;
    local_c = -uVar1;
    QDistanceField::copy((QRect *)&local_28);
    lVar11 = local_28;
    local_28 = local_18;
    local_18 = 0;
    local_10 = (int)lVar11;
    local_c = (int)((ulong)lVar11 >> 0x20);
    FUN_00277e84(&local_10);
    FUN_00277e84(&local_18);
    cVar4 = useTextureResizeWorkaround();
    iVar5 = (int)(QRect *)&local_28;
    if (cVar4 != '\0') {
      __src = (void *)QDistanceField::scanLine(iVar5);
      lVar11 = QDistanceField::scanLine((int)local_20 + 0x20);
      __dest = (void *)(lVar11 + ((long)(int)dVar17 - (long)(int)uVar1));
      for (iVar14 = 0; iVar6 = QDistanceField::height(), iVar14 < iVar6; iVar14 = iVar14 + 1) {
        iVar6 = QDistanceField::width();
        memcpy(__dest,__src,(long)iVar6);
        iVar6 = QDistanceField::width();
        __src = (void *)((long)__src + (long)iVar6);
        iVar6 = QDistanceField::width();
        __dest = (void *)((long)__dest + (long)iVar6);
      }
    }
    cVar4 = useTextureUploadWorkaround(this);
    if (cVar4 == '\0') {
      plVar9 = *(long **)(this + 0xa8);
      uVar7 = QDistanceField::width();
      uVar8 = QDistanceField::height();
      uVar10 = QDistanceField::constBits();
      (**(code **)(*plVar9 + 0x168))
                (0xde1,0,(int)(dVar17 - (double)(int)uVar1),(int)(dVar18 - (double)(int)uVar1),uVar7
                 ,uVar8,0x1906,0x1401,uVar10);
    }
    else {
      for (iVar14 = 0; iVar6 = QDistanceField::height(), iVar14 < iVar6; iVar14 = iVar14 + 1) {
        plVar9 = *(long **)(this + 0xa8);
        uVar7 = QDistanceField::width();
        uVar10 = QDistanceField::scanLine(iVar5);
        (**(code **)(*plVar9 + 0x168))
                  (0xde1,0,(int)(dVar17 - (double)(int)uVar1),
                   (int)(((double)iVar14 + dVar18) - (double)(int)uVar1),uVar7,1,0x1906,0x1401,
                   uVar10);
      }
    }
    lVar13 = lVar13 + 1;
    FUN_00277e84((QRect *)&local_28);
  }
  QOpenGLFunctions::glPixelStorei(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,local_38);
  pNVar2 = local_30;
  lVar13 = *(long *)(local_30 + 8) + 8;
  do {
    if (lVar13 == *(long *)(local_30 + 8) + 8 + (ulong)*(uint *)(local_30 + 0x20) * 8)
    goto LAB_00283e94;
    pNVar12 = *(Node **)(lVar13 + -8);
    lVar13 = lVar13 + 8;
  } while (local_30 == pNVar12);
  do {
    local_10 = **(int **)(pNVar12 + 0x10);
    uVar10 = *(undefined8 *)(*(int **)(pNVar12 + 0x10) + 1);
    local_c = (int)uVar10;
    iStack_8 = (int)((ulong)uVar10 >> 0x20);
    QSGDistanceFieldGlyphCache::setGlyphsTexture
              ((QSGDistanceFieldGlyphCache *)this,(QVector *)(pNVar12 + 0x18),(Texture *)&local_10);
    pNVar12 = (Node *)QHashData::nextNode(pNVar12);
  } while (pNVar2 != pNVar12);
LAB_00283e94:
  FUN_00285340(&local_30);
  return;
}

