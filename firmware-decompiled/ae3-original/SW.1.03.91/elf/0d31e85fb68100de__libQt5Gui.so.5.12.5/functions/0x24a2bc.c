// 功能：功能未能确认；可见对 QImage::isNull、canWrite 的调用。
// rea decompile_all
// name: QImageWriter::write
// address: 0x24a2bc
// body: available
// range: 0x24a2bc-0x24a69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageWriter::write(QImage const&) */

char __thiscall QImageWriter::write(QImageWriter *this,QImage *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  QVariant aQStack_30 [16];
  undefined8 local_20 [4];
  
  cVar1 = QImage::isNull(param_1);
  if (cVar1 == '\0') {
    cVar2 = canWrite(this);
    cVar1 = '\0';
    if (cVar2 != '\0') {
      QImage::QImage((QImage *)local_20,param_1);
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x40))
                        (*(long **)(*(long *)this + 0x18),7);
      if (cVar1 != '\0') {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,*(int *)(*(long *)this + 0x20));
        (*pcVar6)(plVar5,7,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x40))
                        (*(long **)(*(long *)this + 0x18),5);
      if (cVar1 != '\0') {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,*(int *)(*(long *)this + 0x24));
        (*pcVar6)(plVar5,5,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x40))
                        (*(long **)(*(long *)this + 0x18),6);
      if (cVar1 != '\0') {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,*(float *)(*(long *)this + 0x28));
        (*pcVar6)(plVar5,6,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      if ((*(int *)(*(long *)(*(long *)this + 0x30) + 4) != 0) &&
         (plVar5 = *(long **)(*(long *)this + 0x18), cVar1 = (**(code **)(*plVar5 + 0x40))(plVar5,2)
         , cVar1 != '\0')) {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,(QString *)(*(long *)this + 0x30));
        (*pcVar6)(plVar5,2,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      if ((*(int *)(*(long *)(*(long *)this + 0x40) + 4) != 0) &&
         (plVar5 = *(long **)(*(long *)this + 0x18), cVar1 = (**(code **)(*plVar5 + 0x40))(plVar5,9)
         , cVar1 != '\0')) {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,(QByteArray *)(*(long *)this + 0x40));
        (*pcVar6)(plVar5,9,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x40))
                        (*(long **)(*(long *)this + 0x18),0x10);
      if (cVar1 != '\0') {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,*(bool *)(*(long *)this + 0x48));
        (*pcVar6)(plVar5,0x10,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x40))
                        (*(long **)(*(long *)this + 0x18),0x11);
      if (cVar1 != '\0') {
        plVar5 = *(long **)(*(long *)this + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,*(bool *)(*(long *)this + 0x49));
        (*pcVar6)(plVar5,0x11,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x40))
                        (*(long **)(*(long *)this + 0x18),0x12);
      lVar4 = *(long *)this;
      if (cVar1 == '\0') {
        qt_imageTransform((QImage *)local_20,*(undefined4 *)(lVar4 + 0x4c));
      }
      else {
        plVar5 = *(long **)(lVar4 + 0x18);
        pcVar6 = *(code **)(*plVar5 + 0x38);
        ::QVariant::QVariant(aQStack_30,*(int *)(lVar4 + 0x4c));
        (*pcVar6)(plVar5,0x12,aQStack_30);
        ::QVariant::~QVariant(aQStack_30);
      }
      cVar1 = (**(code **)(**(long **)(*(long *)this + 0x18) + 0x28))
                        (*(long **)(*(long *)this + 0x18),(QImage *)local_20);
      if ((cVar1 != '\0') &&
         (lVar4 = QMetaObject::cast((QObject *)&QFile::staticMetaObject), lVar4 != 0)) {
        QFileDevice::flush();
      }
      QImage::~QImage((QImage *)local_20);
    }
  }
  else {
    lVar4 = *(long *)this;
    *(undefined4 *)(lVar4 + 0x50) = 3;
    QCoreApplication::translate("QImageWriter","Image is empty",(char *)0x0,-1);
    uVar3 = *(undefined8 *)(lVar4 + 0x58);
    *(undefined8 *)(lVar4 + 0x58) = local_20[0];
    cVar1 = '\0';
    local_20[0] = uVar3;
    FUN_001f37ac(local_20);
  }
  return cVar1;
}

