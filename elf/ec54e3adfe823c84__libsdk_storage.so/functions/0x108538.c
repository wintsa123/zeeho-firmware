// 功能：功能未能确认；可见对 _Node::_Node、getNode 的调用。
// rea decompile_all
// name: android::sysutils::List<SocketClient*>::insert
// address: 0x108538
// body: available
// range: 0x108538-0x1085db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: iterator insert(List<SocketClient*> * this, iterator posn, SocketClient
   * * val) */

iterator __thiscall
android::sysutils::List<SocketClient*>::insert
          (List<SocketClient*> *this,iterator posn,SocketClient **val)

{
  _Node *this_00;
  _NodePtr p_Var1;
  _Node *p_Var2;
  _NodePtr in_x8;
  SocketClient **val_local;
  List<SocketClient*> *this_local;
  _Node *newNode;
  
  this_00 = operator_new(0x18);
  _Node::_Node(this_00,val);
  p_Var1 = _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
           ::getNode((_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                      *)posn.mpNode);
  _Node::setNext(this_00,p_Var1);
  p_Var1 = _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
           ::getNode((_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                      *)posn.mpNode);
  p_Var2 = _Node::getPrev(p_Var1);
  _Node::setPrev(this_00,p_Var2);
  p_Var1 = _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
           ::getNode((_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                      *)posn.mpNode);
  p_Var2 = _Node::getPrev(p_Var1);
  _Node::setNext(p_Var2,this_00);
  p_Var1 = _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
           ::getNode((_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                      *)posn.mpNode);
  _Node::setPrev(p_Var1,this_00);
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  _ListIterator((_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                 *)in_x8,this_00);
  return (iterator)in_x8;
}

