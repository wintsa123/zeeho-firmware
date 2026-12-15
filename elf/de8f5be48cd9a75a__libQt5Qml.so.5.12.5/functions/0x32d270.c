// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::toVariant 的调用。
// rea decompile_all
// name: FUN_0032d270
// address: 0x32d270
// body: available
// range: 0x32d270-0x32d4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032d270(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  bool *pbVar5;
  QString local_49;
  QQmlStringConverters aQStack_48 [8];
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  Private aPStack_30 [16];
  QQmlStringConverters aQStack_20 [16];
  QString aQStack_10 [16];
  
  FUN_001c0778(&local_40,param_1);
  pEVar1 = local_40;
  if (param_4 != 2) {
    FUN_001be5a8(aQStack_10,"Qt.colorEqual(): Invalid arguments",0xffffffff);
    uVar3 = QV4::ExecutionEngine::throwError(pEVar1,aQStack_10);
    FUN_001be5ec(aQStack_10);
    goto LAB_0032d2d0;
  }
  pbVar5 = (bool *)0xffffffff;
  local_49 = (QString)0x0;
  QV4::ExecutionEngine::toVariant((Value *)local_40,param_3,true);
  iVar2 = QVariant::userType();
  if (iVar2 == 10) {
    QVariant::toString();
    QQmlStringConverters::colorFromString(aQStack_20,&local_49,pbVar5);
    std::swap<QVariant::Private>(aPStack_30,(Private *)aQStack_10);
    QVariant::~QVariant((QVariant *)aQStack_10);
    FUN_001be5ec(aQStack_20);
    if (local_49 == (QString)0x0) {
      pcVar4 = "Qt.colorEqual(): Invalid color name";
      goto LAB_0032d378;
    }
LAB_0032d3cc:
    pbVar5 = (bool *)0xffffffff;
    QV4::ExecutionEngine::toVariant((Value *)local_40,param_3 + 8,true);
    iVar2 = QVariant::userType();
    if (iVar2 == 10) {
      QVariant::toString();
      QQmlStringConverters::colorFromString(aQStack_48,&local_49,pbVar5);
      std::swap<QVariant::Private>((Private *)aQStack_20,(Private *)aQStack_10);
      QVariant::~QVariant((QVariant *)aQStack_10);
      FUN_001be5ec(aQStack_48);
      if (local_49 == (QString)0x0) {
        pcVar4 = "Qt.colorEqual(): Invalid color name";
        goto LAB_0032d454;
      }
LAB_0032d4a8:
      uVar3 = QVariant::cmp((QVariant *)aPStack_30);
      uVar3 = uVar3 & 0xff | 0x3000000000000;
    }
    else {
      iVar2 = QVariant::userType();
      if (iVar2 == 0x43) goto LAB_0032d4a8;
      pcVar4 = "Qt.colorEqual(): Invalid arguments";
LAB_0032d454:
      pEVar1 = local_40;
      FUN_001be5a8(aQStack_10,pcVar4,0xffffffff);
      uVar3 = QV4::ExecutionEngine::throwError(pEVar1,aQStack_10);
      FUN_001be5ec(aQStack_10);
    }
    QVariant::~QVariant((QVariant *)aQStack_20);
  }
  else {
    iVar2 = QVariant::userType();
    if (iVar2 == 0x43) goto LAB_0032d3cc;
    pcVar4 = "Qt.colorEqual(): Invalid arguments";
LAB_0032d378:
    pEVar1 = local_40;
    FUN_001be5a8(aQStack_10,pcVar4,0xffffffff);
    uVar3 = QV4::ExecutionEngine::throwError(pEVar1,aQStack_10);
    FUN_001be5ec(aQStack_10);
  }
  QVariant::~QVariant((QVariant *)aPStack_30);
LAB_0032d2d0:
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return uVar3;
}

