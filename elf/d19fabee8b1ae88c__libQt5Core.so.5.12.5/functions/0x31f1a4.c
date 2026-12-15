// 功能：构造 QXmlStreamAttribute 对象。
// rea decompile_all
// name: QXmlStreamAttribute::QXmlStreamAttribute
// address: 0x31f1a4
// body: available
// range: 0x31f1a4-0x31f2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlStreamAttribute::QXmlStreamAttribute(QString const&, QString const&) */

void __thiscall
QXmlStreamAttribute::QXmlStreamAttribute
          (QXmlStreamAttribute *this,QString *param_1,QString *param_2)

{
  undefined1 auStack_20 [16];
  QString *local_10;
  int local_8;
  int iStack_4;
  
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x38) = 0;
                    /* try { // try from 0031f1f8 to 0031f1fb has its CatchHandler @ 0031f2ac */
  local_8 = QString::indexOf(param_1,0x3a,0,1);
  local_8 = local_8 + 1;
  iStack_4 = *(int *)(*(long *)param_1 + 4) - local_8;
  local_10 = param_1;
  FUN_003274d0(auStack_20,&local_10);
  FUN_0032755c(this,auStack_20);
  FUN_00198570(auStack_20);
  FUN_002052d4(&local_10,param_1);
  FUN_003274d0(auStack_20,&local_10);
  FUN_0032755c(this + 0x20,auStack_20);
  FUN_00198570(auStack_20);
  FUN_002052d4(&local_10,param_2);
  FUN_003274d0(auStack_20,&local_10);
  FUN_0032755c(this + 0x30,auStack_20);
  FUN_00198570(auStack_20);
  return;
}

