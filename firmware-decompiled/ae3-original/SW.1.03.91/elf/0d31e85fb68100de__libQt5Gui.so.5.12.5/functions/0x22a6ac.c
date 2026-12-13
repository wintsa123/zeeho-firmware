// 功能：构造 QPlatformDialogHelper 对象。
// rea decompile_all
// name: QPlatformDialogHelper::QPlatformDialogHelper
// address: 0x22a6ac
// body: available
// range: 0x22a6ac-0x22a79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformDialogHelper::QPlatformDialogHelper() */

void __thiscall QPlatformDialogHelper::QPlatformDialogHelper(QPlatformDialogHelper *this)

{
  int iVar1;
  undefined1 auStack_8 [8];
  
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0048c8e8;
  if (DAT_0049dd74 == 0) {
    QMetaObject::normalizedType("QPlatformDialogHelper::StandardButton");
    iVar1 = QMetaType::registerNormalizedType(auStack_8,&DAT_0022b5e4,&LAB_0022b5e8,4,0x114,0);
    FUN_002016dc(auStack_8);
    DAT_0049dd74 = iVar1;
  }
  if (DAT_0049dd70 == 0) {
    QMetaObject::normalizedType("QPlatformDialogHelper::ButtonRole");
    iVar1 = QMetaType::registerNormalizedType
                      (auStack_8,&DAT_0022b5fc,&LAB_0022b600,4,0x114,&staticMetaObject);
    FUN_002016dc(auStack_8);
    DAT_0049dd70 = iVar1;
  }
  return;
}

