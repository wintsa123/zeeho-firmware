// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: QSGPlainTexture::bind
// address: 0x2712b4
// body: available
// range: 0x2712b4-0x2719bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGPlainTexture::bind() */

void __thiscall QSGPlainTexture::bind(QSGPlainTexture *this)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  QSGPlainTexture QVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  QOpenGLContext *pQVar12;
  QOpenGLFunctions *this_00;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  char *pcVar21;
  long local_68;
  int local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  pQVar12 = (QOpenGLContext *)QOpenGLContext::currentContext();
  this_00 = (QOpenGLFunctions *)QOpenGLContext::functions();
  if (((byte)this[0x60] >> 1 & 1) == 0) {
    (*(code *)**(undefined8 **)this_00)(0xde1,*(undefined4 *)(this + 0x30));
    iVar9 = QSGTexture::mipmapFiltering((QSGTexture *)this);
    if ((iVar9 != 0) && (((byte)this[0x60] >> 4 & 1) == 0)) {
      (**(code **)(*(long *)this_00 + 0x260))(0xde1);
      this[0x60] = (QSGPlainTexture)((byte)this[0x60] | 0x10);
    }
    QSGTexture::updateBindOptions((QSGTexture *)this,(bool)((byte)this[0x60] >> 2 & 1));
    QVar7 = (QSGPlainTexture)((byte)this[0x60] & 0xfb);
LAB_0027134c:
    this[0x60] = QVar7;
    return;
  }
  this[0x60] = (QSGPlainTexture)((byte)this[0x60] & 0xfd);
  lVar13 = FUN_00278a94();
  cVar6 = *(char *)(lVar13 + 0x10);
  if (cVar6 != '\0') {
    QElapsedTimer::start();
  }
  cVar8 = QImage::isNull();
  if (cVar8 != '\0') {
    if ((*(int *)(this + 0x30) != 0) && (((byte)this[0x60] >> 3 & 1) != 0)) {
      QOpenGLFunctions::glDeleteTextures(this_00,1,(uint *)(this + 0x30));
      lVar13 = FUN_00278a94();
      if (*(char *)(lVar13 + 0x10) != '\0') {
        lVar13 = FUN_00278a94();
        local_8 = *(undefined8 *)(lVar13 + 8);
        local_20 = (code *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar14 = QElapsedTimer::elapsed();
        QMessageLogger::debug
                  ((char *)&local_20,"plain texture deleted in %dms - %dx%d",uVar14 & 0xffffffff,
                   (ulong)*(uint *)(this + 0x34),(ulong)*(uint *)(this + 0x38));
      }
    }
    *(undefined8 *)(this + 0x30) = 0xffffffff00000000;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    QVar7 = (QSGPlainTexture)((byte)this[0x60] & 0xfe);
    goto LAB_0027134c;
  }
  if (*(int *)(this + 0x30) == 0) {
    (**(code **)(*(long *)this_00 + 0xa8))(1,this + 0x30);
  }
  (*(code *)**(undefined8 **)this_00)(0xde1,*(undefined4 *)(this + 0x30));
  if (cVar6 == '\0') {
    lVar13 = 0;
  }
  else {
    lVar13 = QElapsedTimer::nsecsElapsed();
  }
  iVar9 = QImage::format();
  if ((iVar9 == 4) || (iVar9 = QImage::format(), iVar9 == 6)) {
    QImage::QImage(aQStack_40,(QImage *)(this + 0x10));
  }
  else {
    QImage::convertToFormat_helper(aQStack_40,(QImage *)(this + 0x10),6,0);
  }
  plVar15 = (long *)QSGDefaultRenderContext::from(pQVar12);
  if (plVar15 == (long *)0x0) {
    (**(code **)(*(long *)this_00 + 200))(0xd33,&local_54);
  }
  else {
    local_54 = (**(code **)(*plVar15 + 0xb0))();
  }
  iVar9 = QImage::width();
  if ((local_54 < iVar9) || (iVar9 = QImage::height(), local_54 < iVar9)) {
    iVar10 = QImage::width();
    iVar9 = local_54;
    if (iVar10 < local_54) {
      iVar9 = iVar10;
    }
    iVar11 = QImage::height();
    iVar10 = local_54;
    if (iVar11 < local_54) {
      iVar10 = iVar11;
    }
    local_50 = (undefined *)CONCAT44(iVar10,iVar9);
    QImage::scaled((QImage *)&local_20,aQStack_40,&local_50,0,1);
    uVar16 = local_28;
    local_28 = local_8;
    local_8 = uVar16;
    QImage::~QImage((QImage *)&local_20);
    uVar16 = QImage::size();
    *(undefined8 *)(this + 0x34) = uVar16;
  }
  iVar9 = QSGTexture::mipmapFiltering((QSGTexture *)this);
  if ((iVar9 != 0) &&
     ((((*(uint *)(this + 0x34) & (-*(uint *)(this + 0x34) ^ 0xffffffff)) != 0 ||
       ((*(uint *)(this + 0x38) & (-*(uint *)(this + 0x38) ^ 0xffffffff)) != 0)) &&
      (cVar8 = QOpenGLFunctions::hasOpenGLFeature(this_00,0x1000), cVar8 == '\0')))) {
    iVar9 = 2 << (ulong)(((uint)LZCOUNT(*(int *)(this + 0x34)) ^ 0x1f) & 0x1f);
    if (*(int *)(this + 0x34) == 0) {
      iVar9 = 1;
    }
    iVar10 = 2 << (ulong)(((uint)LZCOUNT(*(int *)(this + 0x38)) ^ 0x1f) & 0x1f);
    if (*(int *)(this + 0x38) == 0) {
      iVar10 = 1;
    }
    local_50 = (undefined *)CONCAT44(iVar10,iVar9);
    QImage::scaled((QImage *)&local_20,aQStack_40,&local_50,0);
    uVar16 = local_28;
    local_28 = local_8;
    local_8 = uVar16;
    QImage::~QImage((QImage *)&local_20);
    uVar16 = QImage::size();
    *(undefined8 *)(this + 0x34) = uVar16;
  }
  iVar9 = QImage::width();
  iVar10 = QImage::bytesPerLine();
  if (iVar10 != iVar9 * 4) {
    local_50 = (undefined *)0x0;
    uStack_48 = 0xffffffffffffffff;
    QImage::copy((QRect *)aQStack_40);
    uVar16 = local_28;
    local_28 = local_8;
    local_8 = uVar16;
    QImage::~QImage((QImage *)&local_20);
  }
  if (cVar6 == '\0') {
    lVar17 = 0;
  }
  else {
    lVar17 = QElapsedTimer::nsecsElapsed();
  }
  QSGTexture::updateBindOptions((QSGTexture *)this,(bool)((byte)this[0x60] >> 2 & 1));
  local_20 = (code *)&DAT_003cca50;
  cVar8 = QOpenGLContext::hasExtension((QByteArray *)pQVar12);
  FUN_0021778c((QImage *)&local_20);
  if (cVar8 == '\0') {
    local_50 = &DAT_003cca78;
    cVar8 = QOpenGLContext::hasExtension((QByteArray *)pQVar12);
    if (cVar8 == '\0') {
      local_20 = (code *)&DAT_003ccab0;
      cVar8 = QOpenGLContext::hasExtension((QByteArray *)pQVar12);
      FUN_0021778c((QImage *)&local_20);
    }
    FUN_0021778c(&local_50);
    if (cVar8 == '\0') {
      cVar8 = QImage::convertToFormat_inplace(aQStack_40,0x12,0);
      if (cVar8 == '\0') {
        QImage::convertToFormat_helper((QImage *)&local_20,aQStack_40,0x12,0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)&local_20);
        local_8 = local_28;
        local_20 = QVariant::QVariant;
        local_28 = 0;
      }
      uVar16 = local_28;
      iVar9 = 0x1908;
      local_28 = local_8;
      local_8 = uVar16;
      QImage::~QImage((QImage *)&local_20);
      goto LAB_00271688;
    }
  }
  iVar9 = 0x80e1;
LAB_00271688:
  if (cVar6 == '\0') {
    lVar18 = 0;
  }
  else {
    lVar18 = QElapsedTimer::nsecsElapsed();
  }
  uVar2 = *(undefined4 *)(this + 0x34);
  uVar4 = *(undefined4 *)(this + 0x38);
  uVar16 = QImage::constBits();
  (**(code **)(*(long *)this_00 + 0x140))(0xde1,0,iVar9,uVar2,uVar4,0,iVar9,0x1401,uVar16);
  if (cVar6 == '\0') {
    local_68 = 0;
  }
  else {
    local_68 = QElapsedTimer::nsecsElapsed();
  }
  iVar10 = QSGTexture::mipmapFiltering((QSGTexture *)this);
  if (iVar10 != 0) {
    (**(code **)(*(long *)this_00 + 0x260))(0xde1);
    this[0x60] = (QSGPlainTexture)((byte)this[0x60] | 0x10);
  }
  if (cVar6 != '\0') {
    lVar19 = QElapsedTimer::nsecsElapsed();
    lVar20 = FUN_00278a94();
    if (*(char *)(lVar20 + 0x10) != '\0') {
      lVar20 = FUN_00278a94();
      local_8 = *(undefined8 *)(lVar20 + 8);
      local_20 = (code *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      puVar1 = &UNK_003ccc21;
      if (iVar9 == 0x80e1) {
        puVar1 = &DAT_003ccc1c;
      }
      uVar3 = *(uint *)(this + 0x34);
      uVar5 = *(uint *)(this + 0x38);
      uVar16 = QImage::size();
      if (*(int *)(this + 0x34) == (int)uVar16) {
        pcVar21 = " (scaled to GL_MAX_TEXTURE_SIZE)";
        if (*(int *)(this + 0x38) == (int)((ulong)uVar16 >> 0x20)) {
          pcVar21 = "";
        }
      }
      else {
        pcVar21 = " (scaled to GL_MAX_TEXTURE_SIZE)";
      }
      QMessageLogger::debug
                ((char *)&local_20,
                 "plain texture uploaded in: %dms (%dx%d), bind=%d, convert=%d, swizzle=%d (%s->%s), upload=%d, mipmap=%d%s"
                 ,lVar19 / 1000000 & 0xffffffff,(ulong)uVar3,(ulong)uVar5,lVar13 / 1000000,
                 (lVar17 - lVar13) / 1000000 & 0xffffffff,(lVar18 - lVar17) / 1000000 & 0xffffffff,
                 puVar1,puVar1,(int)((local_68 - lVar18) / 1000000),
                 (int)((lVar19 - local_68) / 1000000),pcVar21);
    }
  }
  QVar7 = this[0x60];
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  this[0x60] = (QSGPlainTexture)((byte)QVar7 & 0xfb);
  *(undefined8 *)(this + 0x50) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x58) = 0x3ff0000000000000;
  if (((byte)QVar7 >> 5 & 1) == 0) {
    QImage::QImage((QImage *)&local_20);
    uVar16 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = local_8;
    local_8 = uVar16;
    QImage::~QImage((QImage *)&local_20);
  }
  QImage::~QImage(aQStack_40);
  return;
}

