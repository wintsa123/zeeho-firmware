// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QImage::isNull 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2389a8
// body: available
// range: 0x2389a8-0x238cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QImage const&) */

long * operator<<(long *param_1,long *param_2,QImage *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  double dVar11;
  QDebugStateSaver aQStack_30 [8];
  undefined8 local_28;
  long local_20;
  QDebug aQStack_18 [8];
  long local_10;
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_30,(QDebug *)param_2);
  lVar5 = *param_2;
  *(undefined1 *)(lVar5 + 0x20) = 0;
  if (1 < *(int *)(lVar5 + 0x28)) {
    *(uint *)(lVar5 + 0x48) = *(uint *)(lVar5 + 0x48) | 1;
  }
  FUN_001f37f0(param_2,"QImage(");
  cVar1 = QImage::isNull(param_3);
  if (cVar1 == '\0') {
    local_20 = *param_2;
    *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
    local_28 = QImage::size(param_3);
    operator<<(aQStack_18,(QDebug *)&local_20);
    plVar6 = (long *)FUN_001f37f0(aQStack_18,",format=");
    local_10 = *plVar6;
    *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
    iVar2 = QImage::format(param_3);
    qt_QMetaEnum_debugOperator
              ((QDebug *)&local_10,iVar2,(QMetaObject *)QImage::staticMetaObject,"Format");
    uVar7 = FUN_001f37f0((QDebug *)&local_8,",depth=");
    uVar3 = QImage::depth(param_3);
    FUN_001f33cc(uVar7,uVar3);
    QDebug::~QDebug((QDebug *)&local_8);
    QDebug::~QDebug((QDebug *)&local_10);
    QDebug::~QDebug(aQStack_18);
    QDebug::~QDebug((QDebug *)&local_20);
    iVar2 = QImage::colorCount(param_3);
    if (iVar2 != 0) {
      uVar7 = FUN_001f37f0(param_2,",colorCount=");
      uVar3 = QImage::colorCount(param_3);
      FUN_001f33cc(uVar7,uVar3);
    }
    iVar2 = QImage::bytesPerLine(param_3);
    puVar8 = (undefined8 *)FUN_001f37f0(param_2,",devicePixelRatio=");
    dVar11 = (double)QImage::devicePixelRatio(param_3);
    QTextStream::operator<<((QTextStream *)*puVar8,dVar11);
    uVar7 = FUN_001f3370(puVar8);
    uVar7 = FUN_001f37f0(uVar7,",bytesPerLine=");
    uVar7 = FUN_001f33cc(uVar7,iVar2);
    puVar8 = (undefined8 *)FUN_001f37f0(uVar7,",sizeInBytes=");
    lVar9 = QImage::sizeInBytes(param_3);
    QTextStream::operator<<((QTextStream *)*puVar8,lVar9);
    FUN_001f3370(puVar8);
    if (((1 < *(int *)(*param_2 + 0x28)) && (2 < *(uint *)(*param_2 + 0x48) >> 0x1d)) &&
       (iVar4 = QImage::height(param_3), 0 < iVar4)) {
      if (0x17 < iVar2) {
        iVar2 = 0x18;
      }
      uVar7 = FUN_001f37f0(param_2,",line0=");
      pcVar10 = (char *)QImage::scanLine(param_3,0);
      QByteArray::QByteArray((QByteArray *)&local_10,pcVar10,iVar2);
      QByteArray::toHex();
      QDebug::putByteArray(uVar7,local_8 + *(long *)(local_8 + 0x10),(long)*(int *)(local_8 + 4),0);
      uVar7 = FUN_001f3370(uVar7);
      FUN_001f37f0(uVar7,"...");
      FUN_002016dc((QDebug *)&local_8);
      FUN_002016dc((QDebug *)&local_10);
    }
  }
  else {
    FUN_001f37f0(param_2,"null");
  }
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_001f3370(param_2);
  lVar5 = *param_2;
  iVar2 = *(int *)(lVar5 + 0x18);
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_30);
  return param_1;
}

