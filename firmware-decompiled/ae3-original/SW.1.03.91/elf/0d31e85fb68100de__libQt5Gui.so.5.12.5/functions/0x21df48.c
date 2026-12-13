// 功能：功能未能确认；可见对 QVariant::type、QVariant::toByteArray 的调用。
// rea decompile_all
// name: QInternalMimeData::retrieveData
// address: 0x21df48
// body: available
// range: 0x21df48-0x21e2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInternalMimeData::retrieveData(QString const&, QVariant::Type) const */

Private * QInternalMimeData::retrieveData
                    (Private *param_1_00,QString *param_1,QByteArray *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort *puVar6;
  long local_38;
  Private aPStack_30 [16];
  long local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  (**(code **)(*(long *)param_1 + 0x88))();
  FUN_0021e650((Private *)&local_20,"application/x-qt-image");
  cVar1 = QString::operator==((QString *)param_3,local_20,uStack_18);
  if (cVar1 == '\0') {
    FUN_0021e650((Private *)&local_20,"application/x-color");
    cVar1 = QString::operator==((QString *)param_3,local_20,uStack_18);
    if ((cVar1 == '\0') || (iVar2 = ::QVariant::type(), iVar2 != 0xc)) {
      uVar4 = ::QVariant::type();
      if (uVar4 == param_4) {
        return param_1_00;
      }
      iVar2 = ::QVariant::type();
      if (iVar2 == 0xc) {
        ::QVariant::toByteArray();
        QMimeData::setData(param_1,param_3);
        FUN_002016dc((Private *)&local_20);
        QMimeData::retrieveData((Private *)&local_20,param_1,param_3,param_4);
        std::swap<QVariant::Private>(param_1_00,(Private *)&local_20);
        ::QVariant::~QVariant((QVariant *)&local_20);
        QMimeData::clear();
        return param_1_00;
      }
      return param_1_00;
    }
    QColor::invalidate((QColor *)aPStack_30);
    ::QVariant::toByteArray();
    if (*(int *)(local_38 + 4) == 8) {
      puVar6 = (ushort *)FUN_0021e5f0(&local_38);
      QColor::setRgbF((QColor *)aPStack_30,(double)*puVar6 / 65535.0,(double)puVar6[1] / 65535.0,
                      (double)puVar6[2] / 65535.0,(double)puVar6[3] / 65535.0);
      QColor::operator_cast_to_QVariant((QColor *)aPStack_30);
      std::swap<QVariant::Private>(param_1_00,(Private *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
    }
    else {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)&local_20,"Qt: Invalid color format");
    }
    goto LAB_0021e110;
  }
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    iVar2 = ::QVariant::type();
    if (iVar2 == 0xc) {
      ::QVariant::toByteArray();
      iVar2 = *(int *)(local_20 + 4);
      FUN_002016dc((Private *)&local_20);
      if (iVar2 == 0) goto LAB_0021dfe4;
    }
  }
  else {
LAB_0021dfe4:
    FUN_0021dae8(aPStack_30);
    for (iVar2 = 0; iVar3 = FUN_001fa21c(aPStack_30), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      uVar5 = FUN_0020da18(aPStack_30,iVar2);
      (**(code **)(*(long *)param_1 + 0x88))((Private *)&local_20,param_1,uVar5,param_4);
      std::swap<QVariant::Private>(param_1_00,(Private *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
      cVar1 = ::QVariant::isNull();
      if (cVar1 == '\0') {
        iVar3 = ::QVariant::type();
        if (iVar3 != 0xc) break;
        ::QVariant::toByteArray();
        iVar3 = *(int *)(local_20 + 4);
        FUN_002016dc((Private *)&local_20);
        if (iVar3 != 0) break;
      }
    }
    FUN_001fdc70(aPStack_30);
  }
  iVar2 = ::QVariant::type();
  if (iVar2 != 0xc) {
    return param_1_00;
  }
  if ((param_4 & 0xfffffff7) != 0x41 && param_4 != 0x46) {
    return param_1_00;
  }
  ::QVariant::toByteArray();
  QImage::fromData((QImage *)(*(char **)(local_38 + 0x10) + local_38),
                   (uchar *)(ulong)*(uint *)(local_38 + 4),0,*(char **)(local_38 + 0x10));
  QImage::operator_cast_to_QVariant((QImage *)&local_20);
  std::swap<QVariant::Private>(param_1_00,aPStack_30);
  ::QVariant::~QVariant((QVariant *)aPStack_30);
  QImage::~QImage((QImage *)&local_20);
LAB_0021e110:
  FUN_002016dc(&local_38);
  return param_1_00;
}

