// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_00332cfc
// address: 0x332cfc
// body: available
// range: 0x332cfc-0x332df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332cfc(long param_1,QObject *param_2)

{
  long lVar1;
  undefined8 uVar2;
  QObject *pQVar3;
  long lVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = FUN_001c2f98(lVar4 + 0x78);
  if (((lVar1 != 0) && (*(char *)(lVar4 + 0x70) == '\0')) && (*(char *)(lVar4 + 0x71) != '\0')) {
    *(undefined1 *)(lVar4 + 0x70) = 0;
    *(undefined1 *)(lVar4 + 0x71) = 0;
    FUN_00332834(param_1);
    *(undefined1 *)(lVar4 + 0x70) = 0;
    *(undefined1 *)(lVar4 + 0x71) = 1;
  }
  if (param_2 == (QObject *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  local_10 = *(undefined8 *)(lVar4 + 0x78);
  *(undefined8 *)(lVar4 + 0x78) = uVar2;
  local_8 = *(undefined8 *)(lVar4 + 0x80);
  *(QObject **)(lVar4 + 0x80) = param_2;
  local_20 = 0;
  uStack_18 = 0;
  FUN_001c0c3c((QQmlProperty *)&local_10);
  FUN_001c0c3c(&local_20);
  if ((*(byte *)(lVar4 + 0xb8) & 1) != 0) {
    pQVar3 = (QObject *)FUN_001c2f98(lVar4 + 0x78);
    QQmlProperty::QQmlProperty((QQmlProperty *)&local_10,pQVar3,(QString *)(lVar4 + 0x88));
    QQmlProperty::operator=((QQmlProperty *)(lVar4 + 0xa8),(QQmlProperty *)&local_10);
    QQmlProperty::~QQmlProperty((QQmlProperty *)&local_10);
    FUN_003329ec(lVar4,param_1);
  }
  FUN_00332834(param_1);
  return;
}

