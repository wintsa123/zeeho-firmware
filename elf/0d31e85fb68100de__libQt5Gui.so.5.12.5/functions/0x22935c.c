// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QTouchDevice::name 的调用。
// rea decompile_all
// name: operator<<
// address: 0x22935c
// body: available
// range: 0x22935c-0x2295cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTouchDevice const*) */

long * operator<<(long *param_1,long *param_2,QTouchDevice *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QChar *pQVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  QDebugStateSaver aQStack_28 [8];
  QDebugStateSaver aQStack_20 [8];
  QArrayData *local_18;
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  lVar4 = *param_2;
  *(undefined1 *)(lVar4 + 0x20) = 0;
  if (1 < *(int *)(lVar4 + 0x28)) {
    *(uint *)(lVar4 + 0x48) = *(uint *)(lVar4 + 0x48) | 1;
  }
  FUN_001f37f0(param_2,"QTouchDevice(");
  if (param_3 == (QTouchDevice *)0x0) {
    FUN_001f33a4(param_2,0x30);
  }
  else {
    pQVar5 = (QChar *)FUN_001f33a4(param_2,0x22);
    QTouchDevice::name();
    QDebug::putString(pQVar5,local_10._0_8_ + *(long *)(local_10._0_8_ + 0x10));
    uVar6 = FUN_001f3370(pQVar5);
    FUN_001f37f0(uVar6,"\", type=");
    FUN_001f37ac(local_10);
    iVar2 = QTouchDevice::type(param_3);
    QMetaObject::indexOfEnumerator(QTouchDevice::staticMetaObject);
    local_10 = QMetaObject::enumerator(0x484318);
    iVar3 = (int)local_10;
    lVar4 = QMetaEnum::valueToKey(iVar3);
    if (lVar4 == 0) {
      QTextStream::operator<<((QTextStream *)*param_2,iVar2);
      FUN_001f3370(param_2);
    }
    else {
      FUN_001f37f0(param_2,lVar4);
    }
    FUN_001f37f0(param_2,", capabilities=");
    QTouchDevice::capabilities(param_3);
    QMetaObject::indexOfEnumerator(QTouchDevice::staticMetaObject);
    auVar8 = QMetaObject::enumerator(0x484318);
    local_10 = auVar8;
    QDebugStateSaver::QDebugStateSaver(aQStack_20,(QDebug *)param_2);
    lVar4 = *param_2;
    if (1 < *(int *)(lVar4 + 0x28)) {
      *(uint *)(lVar4 + 0x48) = *(uint *)(lVar4 + 0x48) | 1;
    }
    QMetaEnum::valueToKeys(iVar3);
    QDebug::putByteArray
              (param_2,local_18 + *(long *)(local_18 + 0x10),(long)*(int *)(local_18 + 4),0);
    FUN_001f3370(param_2);
    cVar1 = FUN_001f3758(local_18);
    if (cVar1 == '\0') {
      QArrayData::deallocate(local_18,1,8);
    }
    QDebugStateSaver::~QDebugStateSaver(aQStack_20);
    puVar7 = (undefined8 *)FUN_001f37f0(param_2,", maximumTouchPoints=");
    iVar2 = QTouchDevice::maximumTouchPoints(param_3);
    QTextStream::operator<<((QTextStream *)*puVar7,iVar2);
    FUN_001f3370(puVar7);
  }
  FUN_001f33a4(param_2,0x29);
  lVar4 = *param_2;
  iVar2 = *(int *)(lVar4 + 0x18);
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

