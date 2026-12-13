// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::contextCreationFailureMessage
// address: 0x2c4960
// body: available
// range: 0x2c4960-0x2c4b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::contextCreationFailureMessage(QSurfaceFormat const&, QString*, QString*,
   bool) */

void QQuickWindowPrivate::contextCreationFailureMessage
               (QSurfaceFormat *param_1,QString *param_2,QString *param_3,bool param_4)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  QTextStream *pQVar3;
  undefined8 uVar4;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  QTextStream *local_40;
  undefined8 **ppuStack_38;
  undefined8 local_30;
  char acStack_28 [40];
  
  __s = "EGL";
  if (!param_4) {
    __s = "OpenGL";
  }
  sVar2 = strlen(__s);
  local_60 = QString::fromLatin1_helper(__s,(int)sVar2);
  local_58 = &QArrayData::shared_null;
  pQVar3 = operator_new(0x50);
  QTextStream::QTextStream(pQVar3,&local_58,2);
  *(undefined8 **)(pQVar3 + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(pQVar3 + 0x18) = 1;
  *(undefined4 *)(pQVar3 + 0x1c) = 0;
  pQVar3[0x20] = (QTextStream)0x1;
  pQVar3[0x21] = (QTextStream)0x0;
  *(undefined8 *)(pQVar3 + 0x28) = 2;
  *(undefined8 *)(pQVar3 + 0x30) = 0;
  *(undefined8 *)(pQVar3 + 0x38) = 0;
  *(undefined8 *)(pQVar3 + 0x40) = 0;
  *(undefined4 *)(pQVar3 + 0x48) = 0x40000000;
  local_40 = pQVar3;
  ::operator<<((QDebug *)&local_30,(QDebug *)&local_40,param_1);
  QDebug::~QDebug((QDebug *)&local_30);
  QDebug::~QDebug((QDebug *)&local_40);
  local_30._0_1_ = 'F';
  local_30._1_1_ = 'a';
  local_30._2_1_ = 'i';
  local_30._3_1_ = 'l';
  local_30._4_1_ = 'e';
  local_30._5_1_ = 'd';
  local_30._6_1_ = ' ';
  local_30._7_1_ = 't';
  builtin_strncpy(acStack_28,"o create %1 context for format %2",0x22);
  QMetaObject::tr(QQuickWindow::staticMetaObject,(char *)&local_30,0);
  iVar1 = (int)&local_50;
  local_40 = (QTextStream *)&local_60;
  ppuStack_38 = &local_58;
  QString::multiArg(iVar1,(QString **)0x2);
  uVar4 = *(undefined8 *)param_2;
  *(undefined8 *)param_2 = local_48;
  local_48 = uVar4;
  FUN_0021a56c(&local_48);
  FUN_0021a56c(&local_50);
  sVar2 = strlen((char *)&local_30);
  local_50 = QString::fromLatin1_helper((char *)&local_30,(int)sVar2);
  local_40 = (QTextStream *)&local_60;
  ppuStack_38 = &local_58;
  QString::multiArg(iVar1,(QString **)0x2);
  uVar4 = *(undefined8 *)param_3;
  *(undefined8 *)param_3 = local_48;
  local_48 = uVar4;
  FUN_0021a56c(&local_48);
  FUN_0021a56c(&local_50);
  FUN_0021a56c(&local_58);
  FUN_0021a56c(&local_60);
  return;
}

