// 功能：功能未能确认；可见对 end、insert 的调用。
// rea decompile_all
// name: android::sysutils::List<SocketClient*>::push_back
// address: 0x108268
// body: available
// range: 0x108268-0x1082bb inclusive
// range: 0x1082d0-0x1082db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void push_back(List<SocketClient*> * this, SocketClient * * val) */

void __thiscall
android::sysutils::List<SocketClient*>::push_back(List<SocketClient*> *this,SocketClient **val)

{
  int __in_chrg;
  int __in_chrg_00;
  SocketClient **val_local;
  List<SocketClient*> *this_local;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_10
  ;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_8;
  
  end(this);
                    /* try { // try from 001082a4 to 001082a7 has its CatchHandler @ 001082bc */
  insert(this,(_NodePtr)&_Stack_8,val);
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  ~_ListIterator(&_Stack_10,__in_chrg);
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  ~_ListIterator(&_Stack_8,__in_chrg_00);
  return;
}

