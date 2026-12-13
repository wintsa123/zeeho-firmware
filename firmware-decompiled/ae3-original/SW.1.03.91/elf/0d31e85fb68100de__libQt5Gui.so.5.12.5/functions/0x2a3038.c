// 功能：功能未能确认；可见对 QColor::alpha、QColor::name 的调用。
// rea decompile_all
// name: FUN_002a3038
// address: 0x2a3038
// body: available
// range: 0x2a3038-0x2a325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_002a3038(QString *param_1,QColor *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 local_38;
  QRegExp aQStack_30 [8];
  undefined8 local_28;
  QString aQStack_20 [8];
  undefined8 *local_18;
  undefined8 local_10;
  char *local_8;
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  iVar1 = QColor::alpha(param_2);
  if (iVar1 == 0xff) {
    QColor::name();
    uVar2 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_10;
    puVar3 = &local_10;
    local_10 = uVar2;
  }
  else {
    iVar1 = QColor::alpha(param_2);
    if (iVar1 == 0) {
      FUN_0021e650(&local_10,"transparent");
      QString::operator=(param_1,local_10,local_8);
      return param_1;
    }
    dVar4 = (double)QColor::alphaF(param_2);
    QString::number(dVar4,'f',6);
    FUN_0021e650(&local_10,"\\.?0*$");
    local_28 = QString::fromLatin1_helper(local_8,(int)local_10);
    QRegExp::QRegExp((QRegExp *)aQStack_20,&local_28,1,0);
    local_18 = &QArrayData::shared_null;
    puVar3 = (undefined8 *)QString::replace(aQStack_30,aQStack_20);
    FUN_001f37ac(&local_18);
    local_38 = *puVar3;
    puVar3 = &local_38;
    FUN_001f36c8();
    QRegExp::~QRegExp((QRegExp *)aQStack_20);
    FUN_001f37ac(&local_28);
    FUN_001f37ac(aQStack_30);
    FUN_00220528(aQStack_30,"rgba(%1,%2,%3,%4)",0xffffffff);
    iVar1 = QColor::red(param_2);
    QString::arg(&local_28,aQStack_30,(long)iVar1,0,10,0x20);
    iVar1 = QColor::green(param_2);
    QString::arg(aQStack_20,&local_28,(long)iVar1,0,10,0x20);
    iVar1 = QColor::blue(param_2);
    QString::arg(&local_18,aQStack_20,(long)iVar1,0,10,0x20);
    QString::arg(&local_10,&local_18,puVar3,0,0x20);
    uVar2 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_10;
    local_10 = uVar2;
    FUN_001f37ac(&local_10);
    FUN_001f37ac(&local_18);
    FUN_001f37ac(aQStack_20);
    FUN_001f37ac(&local_28);
    FUN_001f37ac(aQStack_30);
  }
  FUN_001f37ac(puVar3);
  return param_1;
}

