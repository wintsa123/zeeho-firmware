// 功能：功能未能确认；可见对 QPlatformBackingStore::QPlatformBackingStore、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_00106590
// address: 0x106590
// body: available
// range: 0x106590-0x106643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 179b91dd416a034edf7dcd8c4ee0c5ebd1cbe200dd3f1fc555b66c72ef35ffaf
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106590(QPlatformBackingStore *param_1,QWindow *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QPlatformBackingStore::QPlatformBackingStore(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_00117bb8;
  QImage::QImage((QImage *)(param_1 + 0x10));
  lVar2 = FUN_001062fc();
  uVar1 = *(uint *)(lVar2 + 0x10) & 1;
  param_1[0x30] = SUB41(uVar1,0);
  if (uVar1 != 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    puVar3 = (undefined8 *)FUN_001067ac(aQStack_28,"QMinimalBackingStore::QMinimalBackingStore:");
    QTextStream::operator<<((QTextStream *)*puVar3,(ulonglong)param_1);
    if (((QTextStream *)*puVar3)[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)*puVar3,' ');
    }
    QDebug::~QDebug(aQStack_28);
  }
  return;
}

