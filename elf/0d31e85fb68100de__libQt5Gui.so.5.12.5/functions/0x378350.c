// 功能：功能未能确认；可见对 qt_window_private、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: QPlatformBackingStore::composeAndFlush
// address: 0x378350
// body: available
// range: 0x378350-0x378ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformBackingStore::composeAndFlush(QWindow*, QRegion const&, QPoint const&,
   QPlatformTextureList*, bool) */

void __thiscall
QPlatformBackingStore::composeAndFlush
          (QPlatformBackingStore *this,QWindow *param_1,QRegion *param_2,QPoint *param_3,
          QPlatformTextureList *param_4,bool param_5)

{
  QSurface *pQVar1;
  uint uVar2;
  QArrayData *pQVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  QOpenGLContext *pQVar12;
  QScreen *pQVar13;
  long *plVar14;
  undefined8 *puVar15;
  QOpenGLFunctions *this_00;
  int extraout_var;
  QOpenGLTextureBlitter *this_01;
  undefined8 uVar16;
  ulong uVar17;
  QPlatformGraphicsBuffer *this_02;
  QArrayData *pQVar18;
  long lVar19;
  int extraout_w1;
  char *pcVar20;
  int extraout_var_00;
  long lVar21;
  QOpenGLContext *this_03;
  code *pcVar22;
  double dVar23;
  undefined1 auVar24 [16];
  QDebug aQStack_c0 [8];
  long local_b8;
  QDebug aQStack_b0 [8];
  long local_a8;
  uint local_a0 [2];
  long local_98;
  QDebug local_90 [16];
  undefined1 local_80 [16];
  QArrayData *local_70 [5];
  undefined1 local_48 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar11 = qt_window_private(param_1);
  if (*(char *)(lVar11 + 0xc9) == '\0') {
    return;
  }
  lVar11 = *(long *)(this + 8);
  if (*(long *)(lVar11 + 0x10) == 0) {
    pQVar12 = operator_new(0x10);
    QOpenGLContext::QOpenGLContext(pQVar12,(QObject *)0x0);
    if (pQVar12 != *(QOpenGLContext **)(lVar11 + 0x10)) {
      *(QOpenGLContext **)(lVar11 + 0x10) = pQVar12;
      FUN_00235df0();
    }
    pQVar12 = *(QOpenGLContext **)(*(long *)(this + 8) + 0x10);
    QWindow::requestedFormat();
    QOpenGLContext::setFormat(pQVar12,(QSurfaceFormat *)local_48);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_48);
    pQVar12 = (QOpenGLContext *)(*(undefined8 **)(this + 8))[2];
    pQVar13 = (QScreen *)QWindow::screen((QWindow *)**(undefined8 **)(this + 8));
    QOpenGLContext::setScreen(pQVar12,pQVar13);
    this_03 = (QOpenGLContext *)(*(undefined8 **)(this + 8))[2];
    plVar14 = (long *)qt_window_private((QWindow *)**(undefined8 **)(this + 8));
    pQVar12 = (QOpenGLContext *)(**(code **)(*plVar14 + 0x10))();
    QOpenGLContext::setShareContext(this_03,pQVar12);
    cVar5 = QOpenGLContext::create(*(QOpenGLContext **)(*(long *)(this + 8) + 0x10));
    if (cVar5 == '\0') {
      lVar11 = lcQpaBackingStore();
      if (*(char *)(lVar11 + 0x11) == '\0') {
        return;
      }
      lVar11 = lcQpaBackingStore();
      uStack_30 = *(undefined8 *)(lVar11 + 8);
      pcVar20 = "composeAndFlush: QOpenGLContext creation failed";
      goto LAB_00378484;
    }
  }
  pQVar1 = (QSurface *)(param_1 + 0x10);
  if (param_1 == (QWindow *)0x0) {
    pQVar1 = (QSurface *)0x0;
  }
  cVar5 = QOpenGLContext::makeCurrent(*(QOpenGLContext **)(*(long *)(this + 8) + 0x10),pQVar1);
  if (cVar5 == '\0') {
    lVar11 = lcQpaBackingStore();
    if (*(char *)(lVar11 + 0x11) == '\0') {
      return;
    }
    lVar11 = lcQpaBackingStore();
    uStack_30 = *(undefined8 *)(lVar11 + 8);
    pcVar20 = "composeAndFlush: makeCurrent() failed";
LAB_00378484:
    local_38 = 0;
    local_48._8_8_ = 0;
    local_48._0_8_ = 2;
    QMessageLogger::warning(local_48,pcVar20);
    return;
  }
  lVar11 = lcQpaBackingStore();
  if (*(char *)(lVar11 + 0x10) != '\0') {
    lVar11 = lcQpaBackingStore();
    uStack_30 = *(undefined8 *)(lVar11 + 8);
    local_38 = 0;
    local_48._0_8_ = 2;
    local_48._8_8_ = 0;
    QMessageLogger::debug();
    plVar14 = (long *)FUN_001f37f0(aQStack_c0,"Composing and flushing");
    local_b8 = *plVar14;
    *(int *)(local_b8 + 0x18) = *(int *)(local_b8 + 0x18) + 1;
    ::operator<<(aQStack_b0,(QDebug *)&local_b8,param_2);
    plVar14 = (long *)FUN_001f37f0(aQStack_b0,&DAT_0043a8e1);
    local_a8 = *plVar14;
    *(int *)(local_a8 + 0x18) = *(int *)(local_a8 + 0x18) + 1;
    ::operator<<((QDebug *)local_a0,(QDebug *)&local_a8,param_1);
    plVar14 = (long *)FUN_001f37f0((QDebug *)local_a0,"at offset");
    local_98 = *plVar14;
    *(int *)(local_98 + 0x18) = *(int *)(local_98 + 0x18) + 1;
    ::operator<<(local_90,(QDebug *)&local_98,param_3);
    puVar15 = (undefined8 *)FUN_001f37f0(local_90,&DAT_0043a8ee);
    iVar6 = QPlatformTextureList::count(param_4);
    QTextStream::operator<<((QTextStream *)*puVar15,iVar6);
    if (((QTextStream *)*puVar15)[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)*puVar15,' ');
    }
    plVar14 = (long *)FUN_001f37f0(puVar15,"texture(s) in");
    local_80._0_8_ = *plVar14;
    *(int *)(local_80._0_8_ + 0x18) = *(int *)(local_80._0_8_ + 0x18) + 1;
    ::operator<<((QDebug *)local_70,(QDebug *)local_80,param_4);
    QDebug::~QDebug((QDebug *)local_70);
    QDebug::~QDebug((QDebug *)local_80);
    QDebug::~QDebug(local_90);
    QDebug::~QDebug((QDebug *)&local_98);
    QDebug::~QDebug((QDebug *)local_a0);
    QDebug::~QDebug((QDebug *)&local_a8);
    QDebug::~QDebug(aQStack_b0);
    QDebug::~QDebug((QDebug *)&local_b8);
    QDebug::~QDebug(aQStack_c0);
  }
  QElapsedTimer::start();
  this_00 = (QOpenGLFunctions *)
            QOpenGLContext::functions(*(QOpenGLContext **)(*(long *)(this + 8) + 0x10));
  iVar6 = QWindow::geometry(param_1);
  dVar23 = (double)QWindow::devicePixelRatio(param_1);
  uVar7 = FUN_001fa1e0((double)((extraout_w1 - iVar6) + 1) * dVar23);
  QWindow::geometry(param_1);
  dVar23 = (double)QWindow::devicePixelRatio(param_1);
  uVar8 = FUN_001fa1e0((double)((extraout_var_00 - extraout_var) + 1) * dVar23);
  (**(code **)(*(long *)this_00 + 0x170))(0,0,uVar7,uVar8);
  uVar7 = 0x3f800000;
  if (param_5) {
    uVar7 = 0;
  }
  (**(code **)(*(long *)this_00 + 0x18))(0,0,0,uVar7);
  (**(code **)(*(long *)this_00 + 0x10))(0x4000);
  if (*(long *)(*(long *)(this + 8) + 0x28) == 0) {
    this_01 = operator_new(8);
    QOpenGLTextureBlitter::QOpenGLTextureBlitter(this_01);
    *(QOpenGLTextureBlitter **)(*(long *)(this + 8) + 0x28) = this_01;
    QOpenGLTextureBlitter::create(this_01);
  }
  iVar6 = 0;
  QOpenGLTextureBlitter::bind(*(QOpenGLTextureBlitter **)(*(long *)(this + 8) + 0x28),0xde1);
  uVar16 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
  local_48._0_8_ = (undefined1 *)0x0;
  local_48._12_4_ = (int)((ulong)uVar16 >> 0x20) + -1;
  local_48._8_4_ = (int)uVar16 + -1;
  local_90 = (QDebug  [16])FUN_00377d94((QSurfaceFormat *)local_48,param_1);
  QWindow::devicePixelRatio(param_1);
  local_98 = FUN_0022ed98(param_3);
  while( true ) {
    iVar9 = QPlatformTextureList::count(param_4);
    if (iVar9 <= iVar6) break;
    uVar17 = QPlatformTextureList::flags(param_4,iVar6);
    if ((uVar17 & 2) != 0) {
      local_48._0_8_ = local_48._0_8_ & 0xffffffff00000000;
      (**(code **)(*(long *)this_00 + 200))(0x8dba,(QSurfaceFormat *)local_48);
      bVar4 = local_48._0_4_ != 0;
      goto LAB_00378870;
    }
    iVar6 = iVar6 + 1;
  }
  bVar4 = false;
LAB_00378870:
  iVar6 = 0;
  while( true ) {
    iVar9 = QPlatformTextureList::count(param_4);
    if (iVar9 <= iVar6) break;
    uVar17 = QPlatformTextureList::flags(param_4,iVar6);
    if ((uVar17 & 1) == 0) {
      FUN_0037804c(param_4,iVar6,param_1,local_90,*(undefined8 *)(*(long *)(this + 8) + 0x28),
                   param_3,bVar4);
    }
    iVar6 = iVar6 + 1;
  }
  this_02 = (QPlatformGraphicsBuffer *)(**(code **)(*(long *)this + 0x38))(this);
  if (this_02 == (QPlatformGraphicsBuffer *)0x0) {
    pcVar22 = *(code **)(*(long *)this + 0x30);
    local_a0[0] = 0;
    if ((*(int *)param_3 == 0) && (*(int *)(param_3 + 4) == 0)) {
      dVar23 = (double)QWindow::devicePixelRatio(param_1);
      if (1.0 < dVar23) goto LAB_00378cbc;
      QRegion::QRegion((QRegion *)local_80,param_2);
    }
    else {
LAB_00378cbc:
      local_70[0] = (QArrayData *)&QArrayData::shared_null;
      iVar6 = QRegion::rectCount(param_2);
      if ((int)(*(uint *)(local_70[0] + 8) & 0x7fffffff) < iVar6) {
        FUN_003648c8(local_70,*(undefined4 *)(local_70[0] + 4),iVar6,0);
      }
      cVar5 = FUN_001f4c20(local_70[0]);
      pQVar3 = local_70[0];
      if (cVar5 == '\0') {
        pQVar18 = (QArrayData *)QArrayData::allocate(0x10,8,0,2);
        if (pQVar3 != pQVar18) {
          local_70[0][0xb] = (QArrayData)((byte)local_70[0][0xb] | 0x80);
        }
      }
      lVar11 = QRegion::begin(param_2);
      lVar19 = QRegion::end(param_2);
      for (; lVar19 != lVar11; lVar11 = lVar11 + 0x10) {
        auVar24 = FUN_003795f0(lVar11,param_3);
        local_48 = auVar24;
        auVar24 = FUN_00377d94((QSurfaceFormat *)local_48,param_1);
        uVar10 = *(int *)(local_70[0] + 4) + 1;
        uVar2 = *(uint *)(local_70[0] + 8) & 0x7fffffff;
        cVar5 = FUN_001f4c20();
        if (cVar5 == '\0') {
          if (uVar2 < uVar10) {
            lVar21 = 8;
            goto LAB_00378df4;
          }
        }
        else {
          lVar21 = (ulong)(uVar2 < uVar10) << 3;
LAB_00378df4:
          if (uVar2 < uVar10) {
            uVar10 = *(int *)(local_70[0] + 4) + 1;
          }
          else {
            uVar10 = *(uint *)(local_70[0] + 8) & 0x7fffffff;
          }
          FUN_003648c8(local_70,*(int *)(local_70[0] + 4),uVar10,lVar21);
        }
        iVar6 = *(int *)(local_70[0] + 4);
        if (local_70[0] + *(long *)(local_70[0] + 0x10) + (long)iVar6 * 0x10 != (QArrayData *)0x0) {
          *(undefined1 (*) [16])(local_70[0] + *(long *)(local_70[0] + 0x10) + (long)iVar6 * 0x10) =
               auVar24;
        }
        *(int *)(local_70[0] + 4) = iVar6 + 1;
      }
      QRegion::QRegion((QRegion *)local_48);
      QRegion::setRects((QRegion *)local_48,(QRect *)(local_70[0] + *(long *)(local_70[0] + 0x10)),
                        *(int *)(local_70[0] + 4));
      local_80._0_8_ = local_48._0_8_;
      local_48._0_8_ = QRegion::shared_empty;
      QRegion::~QRegion((QRegion *)local_48);
      cVar5 = FUN_001f3758(local_70[0]);
      if (cVar5 == '\0') {
        QArrayData::deallocate(local_70[0],0x10,8);
      }
    }
    uVar10 = (*pcVar22)(this,(QRegion *)local_80,*(long *)(this + 8) + 0x1c,local_a0);
    QRegion::~QRegion((QRegion *)local_80);
    lVar11 = *(long *)(this + 8);
    *(byte *)(lVar11 + 0x24) = (byte)local_a0[0] & 1;
    *(byte *)(lVar11 + 0x25) = (byte)(local_a0[0] >> 2) & 1;
    uVar17 = ((ulong)local_a0[0] ^ 2) >> 1 & 1;
    goto LAB_00378a60;
  }
  lVar11 = *(long *)(this + 8);
  if ((*(int *)(this_02 + 0x10) == *(int *)(lVar11 + 0x1c)) &&
     (*(int *)(this_02 + 0x14) == *(int *)(lVar11 + 0x20))) {
    cVar5 = QRegion::isEmpty(param_2);
    if (cVar5 == '\0') {
      QOpenGLFunctions::glBindTexture(this_00,0xde1,*(uint *)(*(long *)(this + 8) + 0x18));
      local_48._0_8_ = (undefined1 *)0x0;
      local_48._8_8_ = 0xffffffffffffffff;
      FUN_0022d834(this_02,*(long *)(this + 8) + 0x24,*(long *)(this + 8) + 0x25,
                   (QSurfaceFormat *)local_48);
      goto LAB_00378a38;
    }
  }
  else {
    if (*(int *)(lVar11 + 0x18) != 0) {
      QOpenGLFunctions::glDeleteTextures(this_00,1,(uint *)(lVar11 + 0x18));
    }
    (**(code **)(*(long *)this_00 + 0xa8))(1,*(long *)(this + 8) + 0x18);
    QOpenGLFunctions::glBindTexture(this_00,0xde1,*(uint *)(*(long *)(this + 8) + 0x18));
    QOpenGLContext::currentContext();
    cVar5 = QOpenGLContext::isOpenGLES();
    if (cVar5 == '\0') {
LAB_0037897c:
      QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x813c,0);
      QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x813d,0);
    }
    else {
      QOpenGLContext::format();
      iVar6 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_48);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_48);
      if (2 < iVar6) goto LAB_0037897c;
    }
    uVar10 = (uint)this_00;
    QOpenGLFunctions::glTexParameterf(uVar10,0xde1,9728.0);
    QOpenGLFunctions::glTexParameterf(uVar10,0xde1,9728.0);
    QOpenGLFunctions::glTexParameterf(uVar10,0xde1,33071.0);
    QOpenGLFunctions::glTexParameterf(uVar10,0xde1,33071.0);
    local_48._0_8_ = (undefined1 *)0x0;
    local_48._8_8_ = 0xffffffffffffffff;
    cVar5 = FUN_0022d834(this_02,*(long *)(this + 8) + 0x24,*(long *)(this + 8) + 0x25,
                         (QSurfaceFormat *)local_48);
    lVar11 = *(long *)(this + 8);
    if (cVar5 == '\0') {
      *(undefined8 *)(lVar11 + 0x1c) = 0;
    }
    else {
      uVar7 = *(undefined4 *)(this_02 + 0x14);
      *(undefined4 *)(lVar11 + 0x1c) = *(undefined4 *)(this_02 + 0x10);
      *(undefined4 *)(lVar11 + 0x20) = uVar7;
    }
LAB_00378a38:
    QPlatformGraphicsBuffer::unlock(this_02);
  }
  iVar6 = (**(code **)(*(long *)this_02 + 0x80))(this_02);
  uVar17 = (ulong)(iVar6 != 0);
  uVar10 = *(uint *)(*(long *)(this + 8) + 0x18);
LAB_00378a60:
  (**(code **)(*(long *)this_00 + 0x88))(0xbe2);
  if (*(char *)(*(long *)(this + 8) + 0x25) == '\0') {
    uVar16 = 0x302;
  }
  else {
    uVar16 = 1;
  }
  (**(code **)(*(long *)this_00 + 0x1c0))(uVar16,0x303,1);
  if (uVar10 != 0) {
    if (*(char *)(*(long *)(this + 8) + 0x24) != '\0') {
      QOpenGLTextureBlitter::setRedBlueSwizzle
                (*(QOpenGLTextureBlitter **)(*(long *)(this + 8) + 0x28),true);
    }
    local_48 = FUN_003795f0(local_90,&local_98);
    local_80 = FUN_00377d10((QSurfaceFormat *)local_48,*(undefined4 *)(*(long *)(this + 8) + 0x20));
    FUN_0024c478((QSurfaceFormat *)local_48,local_80);
    QOpenGLTextureBlitter::sourceTransform
              ((QOpenGLTextureBlitter *)local_70,(QSurfaceFormat *)local_48,
               *(long *)(this + 8) + 0x1c,uVar17);
    local_48._0_8_ = (undefined1 *)0x3f800000;
    local_48._8_8_ = 0;
    local_38 = 0x3f80000000000000;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0x3f800000;
    local_18 = 0;
    uStack_10 = 0x3f80000000000000;
    local_8 = 0;
    QOpenGLTextureBlitter::blit
              ((uint)*(undefined8 *)(*(long *)(this + 8) + 0x28),(QMatrix4x4 *)(ulong)uVar10,
               (QGenericMatrix *)local_48);
    if (*(char *)(*(long *)(this + 8) + 0x24) != '\0') {
      QOpenGLTextureBlitter::setRedBlueSwizzle
                (*(QOpenGLTextureBlitter **)(*(long *)(this + 8) + 0x28),false);
    }
  }
  if (*(char *)(*(long *)(this + 8) + 0x25) != '\0') {
    (**(code **)(*(long *)this_00 + 0x1c0))(0x302,0x303,1);
  }
  iVar6 = 0;
  while( true ) {
    iVar9 = QPlatformTextureList::count(param_4);
    if (iVar9 <= iVar6) break;
    uVar17 = QPlatformTextureList::flags(param_4,iVar6);
    if ((uVar17 & 1) != 0) {
      FUN_0037804c(param_4,iVar6,param_1,local_90,*(undefined8 *)(*(long *)(this + 8) + 0x28),
                   param_3,bVar4);
    }
    iVar6 = iVar6 + 1;
  }
  (**(code **)(*(long *)this_00 + 0x70))(0xbe2);
  QOpenGLTextureBlitter::release(*(QOpenGLTextureBlitter **)(*(long *)(this + 8) + 0x28));
  QOpenGLContext::swapBuffers(*(QOpenGLContext **)(*(long *)(this + 8) + 0x10),pQVar1);
  return;
}

