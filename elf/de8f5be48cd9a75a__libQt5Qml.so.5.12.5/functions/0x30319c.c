// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QListData::prepend 的调用。
// rea decompile_all
// name: FUN_0030319c
// address: 0x30319c
// body: available
// range: 0x30319c-0x3032d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0030319c(undefined8 param_1,undefined8 *param_2,QString *param_3,QString *param_4,
                      undefined4 param_5,undefined4 param_6,int param_7,undefined8 param_8,
                      char param_9)

{
  char cVar1;
  QString *this;
  undefined8 uVar2;
  undefined8 *puVar3;
  QString *extraout_x1;
  undefined8 local_8;
  
  this = operator_new(0x38);
  *(undefined8 **)this = &QArrayData::shared_null;
  *(undefined8 **)(this + 8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x10) = &QArrayData::shared_null;
  this[0x21] = (QString)0x0;
  *(undefined8 **)(this + 0x28) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x30) = &QListData::shared_null;
  QString::operator=(this,param_3);
  QString::operator=(this + 8,param_4);
  QQmlFile::urlToLocalFileOrQrc((QQmlFile *)param_4,extraout_x1);
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_8;
  local_8 = uVar2;
  FUN_001be5ec(&local_8);
  *(undefined4 *)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0x1c) = param_6;
  this[0x20] = (QString)(param_7 == 1);
  if (param_9 == '\0') {
    cVar1 = FUN_001bd1f8(*param_2);
    if (cVar1 == '\0') {
      puVar3 = (undefined8 *)QListData::prepend();
      goto LAB_0030328c;
    }
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_001bd1f8(*param_2);
    if (cVar1 == '\0') {
      puVar3 = (undefined8 *)QListData::append();
      goto LAB_0030328c;
    }
    uVar2 = 0x7fffffff;
  }
  puVar3 = (undefined8 *)FUN_0030ac5c(param_2,uVar2,1);
LAB_0030328c:
  *puVar3 = this;
  return this;
}

