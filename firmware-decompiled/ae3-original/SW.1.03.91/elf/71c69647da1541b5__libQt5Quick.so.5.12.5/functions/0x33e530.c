// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、QObject::QObject 的调用。
// rea decompile_all
// name: FUN_0033e530
// address: 0x33e530
// body: available
// range: 0x33e530-0x33e657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e530(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  QObject *this;
  undefined4 local_c;
  QObject *local_8;
  
  lVar2 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar2 + 0x10) != 0) {
    lVar3 = *(long *)(lVar2 + 0x20);
    while (lVar3 != lVar2 + 8) {
      this = *(QObject **)(lVar3 + 0x20);
      if (this[0x71] == (QObject)0x0) {
        this[0x71] = (QObject)0x1;
        goto LAB_0033e578;
      }
      lVar3 = QMapNodeBase::nextNode();
    }
  }
  this = operator_new(0xb0);
  QObject::QObject(this,(QObject *)0x0);
  *(undefined ***)this = &PTR_LAB_0043a588;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x40) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (QObject)0x0;
  this[0x71] = (QObject)0x0;
  this[0x72] = (QObject)0x0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0xffffffffffffffff;
LAB_0033e578:
  uVar1 = QTouchEvent::TouchPoint::id();
  FUN_0033d4ac(this,uVar1);
  FUN_0033d7d8(param_1,this,param_2);
  FUN_0033d628(this,1);
  local_c = QTouchEvent::TouchPoint::id();
  local_8 = this;
  FUN_0033ff7c(param_1 + 0x28,&local_c,&local_8);
  local_8 = this;
  FUN_0022ab6c(param_1 + 0x38,&local_8);
  return;
}

