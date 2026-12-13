// 功能：功能未能确认；可见对 QIcon::QIcon、QIcon 的调用。
// rea decompile_all
// name: operator>>
// address: 0x25aa08
// body: available
// range: 0x25aa08-0x25acfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QIcon&) */

QDataStream * operator>>(QDataStream *param_1,QIcon *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  QPixmapIconEngine *this;
  void *pvVar4;
  long *plVar5;
  void *pvVar6;
  QString *pQVar7;
  undefined8 uVar8;
  code *pcVar9;
  int local_3c;
  int local_38;
  int iStack_34;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20 [4];
  
  if (*(int *)(param_1 + 0x18) < 9) {
    if (*(int *)(param_1 + 0x18) == 8) {
      QIcon::QIcon((QIcon *)local_20);
      uVar8 = *(undefined8 *)param_2;
      *(undefined8 **)param_2 = local_20[0];
      local_20[0] = (undefined8 *)uVar8;
      QIcon::~QIcon((QIcon *)local_20);
      QPixmap::QPixmap((QPixmap *)local_20);
      local_30 = &QArrayData::shared_null;
      local_28 = (undefined8 *)0xffffffffffffffff;
      QDataStream::operator>>(param_1,&local_3c);
      for (iVar2 = 0; iVar2 < local_3c; iVar2 = iVar2 + 1) {
        operator>>(param_1,(QPixmap *)local_20);
        operator>>(param_1,(QString *)&local_30);
        operator>>(param_1,(QSize *)&local_28);
        QDataStream::operator>>(param_1,&local_38);
        QDataStream::operator>>(param_1,&iStack_34);
        cVar1 = QPixmap::isNull((QPixmap *)local_20);
        if (cVar1 == '\0') {
          QIcon::addPixmap(param_2,(QPixmap *)local_20,local_38,iStack_34);
        }
        else {
          QIcon::addFile(param_2,(QString *)&local_30,(QSize *)&local_28,local_38,iStack_34);
        }
      }
      FUN_001f37ac((QString *)&local_30);
    }
    else {
      QPixmap::QPixmap((QPixmap *)local_20);
      operator>>(param_1,(QPixmap *)local_20);
      QIcon::addPixmap(param_2,(QPixmap *)local_20,0,1);
    }
    QPixmap::~QPixmap((QPixmap *)local_20);
    return param_1;
  }
  QIcon::QIcon((QIcon *)local_20);
  puVar3 = *(undefined8 **)param_2;
  *(undefined8 **)param_2 = local_20[0];
  local_20[0] = puVar3;
  QIcon::~QIcon((QIcon *)local_20);
  local_28 = &QArrayData::shared_null;
  operator>>(param_1,(QString *)&local_28);
  cVar1 = QString::operator==((QString *)&local_28,0x11,"QPixmapIconEngine");
  if (cVar1 == '\0') {
    cVar1 = QString::operator==((QString *)&local_28,0x11,"QIconLoaderEngine");
    if (cVar1 != '\0') {
      local_20[0] = &QArrayData::shared_null;
      pvVar4 = operator_new(0x28);
      FUN_0025cab8(pvVar4,(QPixmap *)local_20);
      pvVar6 = operator_new(0x18);
      FUN_00257dd8(pvVar6,pvVar4);
      *(void **)param_2 = pvVar6;
      FUN_001f37ac((QPixmap *)local_20);
      plVar5 = (long *)**(long **)param_2;
      goto LAB_0025aac0;
    }
    pQVar7 = (QString *)FUN_002587b0();
    iVar2 = QFactoryLoader::indexOf(pQVar7);
    if (iVar2 == -1) goto LAB_0025aad0;
    iVar2 = FUN_002587b0();
    QFactoryLoader::instance(iVar2);
    plVar5 = (long *)QMetaObject::cast((QObject *)&QIconEnginePlugin::staticMetaObject);
    if (plVar5 == (long *)0x0) goto LAB_0025aad0;
    local_20[0] = &QArrayData::shared_null;
    plVar5 = (long *)(**(code **)(*plVar5 + 0x60))(plVar5,(QPixmap *)local_20);
    FUN_001f37ac((QPixmap *)local_20);
    if (plVar5 == (long *)0x0) goto LAB_0025aad0;
    pvVar4 = operator_new(0x18);
    FUN_00257dd8(pvVar4,plVar5);
    pcVar9 = *(code **)(*plVar5 + 0x48);
    *(void **)param_2 = pvVar4;
  }
  else {
    this = operator_new(0x10);
    QPixmapIconEngine::QPixmapIconEngine(this);
    pvVar4 = operator_new(0x18);
    plVar5 = (long *)FUN_00257dd8(pvVar4,this);
    plVar5 = (long *)*plVar5;
    *(void **)param_2 = pvVar4;
LAB_0025aac0:
    pcVar9 = *(code **)(*plVar5 + 0x48);
  }
  (*pcVar9)(plVar5,param_1);
LAB_0025aad0:
  FUN_001f37ac((QString *)&local_28);
  return param_1;
}

