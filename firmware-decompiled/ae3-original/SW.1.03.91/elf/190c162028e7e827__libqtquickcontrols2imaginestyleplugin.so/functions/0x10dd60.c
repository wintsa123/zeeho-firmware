// 功能：功能未能确认；可见对 QFont::QFont、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0010dd60
// address: 0x10dd60
// body: available
// range: 0x10dd60-0x10df3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010dd60(undefined8 param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QFont aQStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  QPalette aQStack_20 [16];
  QArrayData *local_10 [2];
  
  QFont::QFont(aQStack_60);
  local_10[0] = (QArrayData *)QString::fromLatin1_helper("Open Sans",9);
  QFont::setFamily((QString *)aQStack_60);
  if (*(int *)local_10[0] != 0) {
    if (*(int *)local_10[0] == -1) goto LAB_0010ddc8;
    do {
      iVar1 = *(int *)local_10[0];
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar3) {
        *(int *)local_10[0] = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0010ddc8;
  }
  QArrayData::deallocate(local_10[0],2,8);
LAB_0010ddc8:
  QQuickTheme::setFont(param_1,0,aQStack_60);
  QColor::fromRgb(0x4fc1e9);
  QColor::fromRgb(0x434a54);
  QColor::fromRgb(0xccd1d9);
  QPalette::QPalette(aQStack_20);
  QColor::QColor((QColor *)local_10,3);
  FUN_0010df9c(aQStack_20,8,(QColor *)local_10);
  QColor::QColor((QColor *)local_10,3);
  FUN_0010df9c(aQStack_20,7,(QColor *)local_10);
  FUN_0010df9c(aQStack_20,0xc,auStack_50);
  QColor::QColor((QColor *)local_10,3);
  FUN_0010df9c(aQStack_20,0xd,(QColor *)local_10);
  FUN_0010df9c(aQStack_20,6,auStack_40);
  QColor::QColor((QColor *)local_10,3);
  FUN_0010df9c(aQStack_20,0x13,(QColor *)local_10);
  FUN_0010df9c(aQStack_20,0,auStack_40);
  FUN_0010df40(aQStack_20,1,6,auStack_30);
  FUN_0010df40(aQStack_20,1,0,auStack_30);
  QQuickTheme::setPalette(param_1,0,aQStack_20);
  QPalette::~QPalette(aQStack_20);
  QFont::~QFont(aQStack_60);
  return;
}

