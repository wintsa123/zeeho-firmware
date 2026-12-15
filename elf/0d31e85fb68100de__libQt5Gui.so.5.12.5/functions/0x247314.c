// 功能：功能未能确认；可见对 QMessageLogger::warning、QVariant::QVariant 的调用。
// rea decompile_all
// name: QImageReader::read
// address: 0x247314
// body: available
// range: 0x247314-0x247987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageReader::read(QImage*) */

char __thiscall QImageReader::read(QImageReader *this,QImage *param_1)

{
  QRect *pQVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  long local_40;
  QString aQStack_38 [8];
  QFileInfo aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 == (QImage *)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QImageReader::read: cannot read into null pointer");
    return '\0';
  }
  if ((*(long *)(*(long *)this + 0x20) == 0) && (cVar2 = FUN_002462d4(), cVar2 == '\0')) {
    return '\0';
  }
  cVar2 = (**(code **)(**(long **)(*(long *)this + 0x20) + 0x40))
                    (*(long **)(*(long *)this + 0x20),4);
  if (cVar2 != '\0') {
    lVar8 = *(long *)this;
    cVar2 = FUN_00247ac4(lVar8 + 0x38);
    if (cVar2 != '\0') {
      plVar9 = *(long **)(lVar8 + 0x20);
      cVar2 = (**(code **)(*plVar9 + 0x40))(plVar9,1);
      lVar8 = *(long *)this;
      if (((cVar2 != '\0') && (cVar2 = FUN_00247ae4(lVar8 + 0x28), cVar2 == '\0')) ||
         (cVar2 = FUN_00247ae4(lVar8 + 0x28), cVar2 != '\0')) {
        plVar9 = *(long **)(lVar8 + 0x20);
        pcVar10 = *(code **)(*plVar9 + 0x38);
        ::QVariant::QVariant((QVariant *)&local_20,(QSize *)(lVar8 + 0x38));
        (*pcVar10)(plVar9,4,(QVariant *)&local_20);
        ::QVariant::~QVariant((QVariant *)&local_20);
      }
    }
  }
  cVar2 = (**(code **)(**(long **)(*(long *)this + 0x20) + 0x40))
                    (*(long **)(*(long *)this + 0x20),1);
  if (cVar2 != '\0') {
    lVar8 = *(long *)this;
    pQVar1 = (QRect *)(lVar8 + 0x28);
    cVar2 = FUN_00247ae4(pQVar1);
    if (cVar2 == '\0') {
      plVar9 = *(long **)(lVar8 + 0x20);
      pcVar10 = *(code **)(*plVar9 + 0x38);
      ::QVariant::QVariant((QVariant *)&local_20,pQVar1);
      (*pcVar10)(plVar9,1,(QVariant *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
    }
  }
  cVar2 = (**(code **)(**(long **)(*(long *)this + 0x20) + 0x40))
                    (*(long **)(*(long *)this + 0x20),3);
  if (cVar2 != '\0') {
    lVar8 = *(long *)this;
    pQVar1 = (QRect *)(lVar8 + 0x40);
    cVar2 = FUN_00247ae4(pQVar1);
    if (cVar2 == '\0') {
      plVar9 = *(long **)(lVar8 + 0x20);
      pcVar10 = *(code **)(*plVar9 + 0x38);
      ::QVariant::QVariant((QVariant *)&local_20,pQVar1);
      (*pcVar10)(plVar9,3,(QVariant *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
    }
  }
  cVar2 = (**(code **)(**(long **)(*(long *)this + 0x20) + 0x40))
                    (*(long **)(*(long *)this + 0x20),7);
  if (cVar2 != '\0') {
    plVar9 = *(long **)(*(long *)this + 0x20);
    pcVar10 = *(code **)(*plVar9 + 0x38);
    ::QVariant::QVariant((QVariant *)&local_20,*(int *)(*(long *)this + 0x50));
    (*pcVar10)(plVar9,7,(QVariant *)&local_20);
    ::QVariant::~QVariant((QVariant *)&local_20);
  }
  cVar2 = (**(code **)(**(long **)(*(long *)this + 0x20) + 0x20))
                    (*(long **)(*(long *)this + 0x20),param_1);
  lVar8 = *(long *)this;
  if (cVar2 == '\0') {
    *(undefined4 *)(lVar8 + 100) = 4;
    QCoreApplication::translate("QImageReader","Unable to read image data",(char *)0x0,-1);
    uVar6 = *(undefined8 *)(lVar8 + 0x68);
    *(undefined8 *)(lVar8 + 0x68) = local_20;
    local_20 = uVar6;
    FUN_001f37ac(&local_20);
    return '\0';
  }
  cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),1);
  lVar8 = *(long *)this;
  if ((cVar2 == '\0') || (cVar2 = FUN_00247ae4(lVar8 + 0x28), cVar2 != '\0')) {
    cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),4);
    lVar8 = *(long *)this;
    if ((cVar2 == '\0') ||
       ((cVar2 = FUN_00247ac4(lVar8 + 0x38), cVar2 == '\0' ||
        (cVar2 = FUN_00247ae4(lVar8 + 0x28), cVar2 == '\0')))) {
      cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),3);
      lVar8 = *(long *)this;
      if ((cVar2 != '\0') && (cVar2 = FUN_00247ae4(lVar8 + 0x40), cVar2 == '\0')) goto LAB_002477c0;
      cVar2 = FUN_00247b18(lVar8 + 0x28);
      if (cVar2 != '\0') {
        QImage::copy((QRect *)param_1);
        uVar6 = *(undefined8 *)(param_1 + 0x18);
        *(char **)(param_1 + 0x18) = local_8;
        local_8 = (char *)uVar6;
        QImage::~QImage((QImage *)&local_20);
      }
      lVar8 = *(long *)this;
      goto LAB_002476ec;
    }
    cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),3);
    lVar8 = *(long *)this;
    if ((cVar2 != '\0') && (cVar2 = FUN_00247ae4(lVar8 + 0x40), cVar2 == '\0')) goto LAB_002477c0;
LAB_00247954:
    cVar2 = FUN_00247b18(lVar8 + 0x40);
    if (cVar2 == '\0') goto LAB_002477c0;
  }
  else {
    cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),4);
    lVar8 = *(long *)this;
    if ((cVar2 == '\0') || (cVar2 = FUN_00247ac4(lVar8 + 0x38), cVar2 == '\0')) {
      cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),3);
      lVar8 = *(long *)this;
      if ((cVar2 != '\0') && (cVar2 = FUN_00247ae4(lVar8 + 0x40), cVar2 == '\0')) goto LAB_002477c0;
LAB_002476ec:
      cVar2 = FUN_00247ac4(lVar8 + 0x38);
      if (cVar2 != '\0') {
        QImage::scaled((QImage *)&local_20,param_1,lVar8 + 0x38,0,1);
        uVar6 = *(undefined8 *)(param_1 + 0x18);
        *(char **)(param_1 + 0x18) = local_8;
        local_8 = (char *)uVar6;
        QImage::~QImage((QImage *)&local_20);
      }
      lVar8 = *(long *)this;
      goto LAB_00247954;
    }
    cVar2 = (**(code **)(**(long **)(lVar8 + 0x20) + 0x40))(*(long **)(lVar8 + 0x20),3);
    lVar8 = *(long *)this;
    if (((cVar2 != '\0') && (cVar2 = FUN_00247ae4(lVar8 + 0x40), cVar2 == '\0')) ||
       (cVar2 = FUN_00247ae4(lVar8 + 0x40), cVar2 != '\0')) goto LAB_002477c0;
  }
  QImage::copy((QRect *)param_1);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  *(char **)(param_1 + 0x18) = local_8;
  local_8 = (char *)uVar6;
  QImage::~QImage((QImage *)&local_20);
LAB_002477c0:
  if (((DAT_0049de50 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0049de50), iVar4 != 0)) {
    bVar3 = qEnvironmentVariableIsEmpty("QT_HIGHDPI_DISABLE_2X_IMAGE_LOADING");
    DAT_0049de58 = bVar3 ^ 1;
    __cxa_guard_release(&DAT_0049de50);
  }
  if (DAT_0049de58 == 0) {
    fileName(this);
    QFileInfo::QFileInfo(aQStack_30,aQStack_38);
    QFileInfo::baseName();
    QString::right((int)auStack_28);
    QString::toLatin1_helper_inplace((QString *)&local_20);
    FUN_001f37ac((QString *)&local_20);
    FUN_001f37ac(auStack_28);
    QFileInfo::~QFileInfo(aQStack_30);
    FUN_001f37ac(aQStack_38);
    if ((*(int *)(local_40 + 4) == 3) && (*(char *)(local_40 + *(long *)(local_40 + 0x10)) == '@'))
    {
      local_40 = local_40 + *(long *)(local_40 + 0x10);
      uVar7 = (uint)*(byte *)(local_40 + 1);
      if (((uVar7 - 0x32 & 0xff) < 8) && (*(char *)(local_40 + 2) == 'x')) {
        QImage::setDevicePixelRatio(param_1,(double)(int)(uVar7 - 0x30));
      }
    }
    FUN_002016dc(&local_40);
  }
  cVar2 = autoTransform(this);
  if (cVar2 == '\0') {
    return '\x01';
  }
  uVar5 = transformation(this);
  qt_imageTransform(param_1,uVar5);
  return cVar2;
}

