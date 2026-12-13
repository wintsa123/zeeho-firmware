// 功能：功能未能确认；可见对 QUrl::QUrl、QFileDialogOptions 的调用。
// rea decompile_all
// name: QFileDialogOptions::create
// address: 0x22ae90
// body: available
// range: 0x22ae90-0x22af57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileDialogOptions::create() */

void __thiscall QFileDialogOptions::create(QFileDialogOptions *this)

{
  void *pvVar1;
  undefined8 *in_x8;
  
  pvVar1 = operator_new(0xc0);
  FUN_0022b614(pvVar1,&DAT_00229b80);
  *(undefined4 *)((long)pvVar1 + 0x58) = 0x6407;
  *(undefined8 *)((long)pvVar1 + 0x10) = 0;
  *(undefined8 **)((long)pvVar1 + 0x18) = &QArrayData::shared_null;
  *(undefined4 *)((long)pvVar1 + 0x20) = 0;
  *(undefined4 *)((long)pvVar1 + 0x24) = 0;
  *(undefined4 *)((long)pvVar1 + 0x28) = 0;
  *(undefined8 **)((long)pvVar1 + 0x30) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x38) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x40) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x48) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x50) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x60) = &QListData::shared_null;
  *(undefined1 *)((long)pvVar1 + 0x68) = 1;
  *(undefined8 **)((long)pvVar1 + 0x70) = &QListData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x78) = &QListData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x80) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0x88) = &QListData::shared_null;
  QUrl::QUrl((QUrl *)((long)pvVar1 + 0x90));
  *(undefined8 **)((long)pvVar1 + 0x98) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0xa0) = &QArrayData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0xa8) = &QListData::shared_null;
  *(undefined8 **)((long)pvVar1 + 0xb0) = &QListData::shared_null;
  QFileDialogOptions((QFileDialogOptions *)((long)pvVar1 + 0xb8),
                     (QFileDialogOptionsPrivate *)((long)pvVar1 + 0x10));
  *in_x8 = (QFileDialogOptions *)((long)pvVar1 + 0xb8);
  in_x8[1] = pvVar1;
  *(code **)((long)pvVar1 + 8) = FUN_0022aab4;
  FUN_0022abd4(0);
  return;
}

