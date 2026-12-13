// 功能：构造 QGuiApplicationPrivate 对象。
// rea decompile_all
// name: QGuiApplicationPrivate::QGuiApplicationPrivate
// address: 0x205f48
// body: available
// range: 0x205f48-0x205fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::QGuiApplicationPrivate(int&, char**, int) */

void __thiscall
QGuiApplicationPrivate::QGuiApplicationPrivate
          (QGuiApplicationPrivate *this,int *param_1,char **param_2,int param_3)

{
  QCoreApplicationPrivate::QCoreApplicationPrivate
            ((QCoreApplicationPrivate *)this,param_1,param_2,param_3);
  *(undefined8 *)(this + 200) = 0;
  *(undefined ***)this = &PTR__QGuiApplicationPrivate_00486518;
  *(undefined8 **)(this + 0xb8) = &QListData::shared_null;
  *(undefined8 **)(this + 0xc0) = &QListData::shared_null;
  *(undefined8 **)(this + 0xd0) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0xd8));
  QShortcutMap::QShortcutMap((QShortcutMap *)(this + 0xe0));
  this[0xf0] = (QGuiApplicationPrivate)0x0;
  this[0xf1] = (QGuiApplicationPrivate)0x0;
  *(undefined8 **)(this + 0xf8) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x108) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x100) = 0xc4;
  *(undefined8 *)(this + 0x118) = 0;
  this[0x120] = (QGuiApplicationPrivate)0x0;
  self = this;
  *(undefined4 *)(this + 0x98) = 1;
  return;
}

