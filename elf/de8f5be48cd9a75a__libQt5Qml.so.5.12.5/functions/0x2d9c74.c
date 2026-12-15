// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_002d9c74
// address: 0x2d9c74
// body: available
// range: 0x2d9c74-0x2d9e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d9e28 to 0x2e0030 FUN_002e0030 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d9c74(long param_1)

{
  char cVar1;
  Node *pNVar2;
  void *pvVar3;
  Node *pNVar4;
  QHashData *this;
  
  this = *(QHashData **)(param_1 + 0x40);
  for (pNVar2 = (Node *)QHashData::firstNode(this); this != (QHashData *)pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    pvVar3 = *(void **)(pNVar2 + 0x28);
    if (pvVar3 != (void *)0x0) {
      FUN_002d9ba4(pvVar3);
      operator_delete(pvVar3);
    }
  }
  FUN_002dfcdc(param_1 + 0x88);
  pNVar2 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x88));
  FUN_002dfcdc(param_1 + 0x88);
  pNVar4 = *(Node **)(param_1 + 0x88);
  for (; pNVar4 != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    FUN_001c03c0(*(undefined8 *)(pNVar2 + 0x18));
  }
  cVar1 = FUN_001b88e8(*(long *)(param_1 + 0x88) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x88));
  }
  cVar1 = FUN_001b88e8(*(long *)(param_1 + 0x80) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x80));
  }
  FUN_001be5ec(param_1 + 0x78);
  FUN_001f5da8(param_1 + 0x70);
  cVar1 = FUN_001b88e8(*(undefined8 *)(param_1 + 0x68));
  if (cVar1 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x68),8,8);
  }
  cVar1 = FUN_001b88e8(*(undefined8 *)(param_1 + 0x60));
  if (cVar1 == '\0') {
    QListData::dispose(*(Data **)(param_1 + 0x60));
  }
  FUN_001b9960(param_1 + 0x58);
  FUN_001b9960(param_1 + 0x50);
  FUN_001b9960(param_1 + 0x48);
  FUN_002df428(param_1 + 0x40);
  cVar1 = FUN_001b88e8(*(long *)(param_1 + 0x38) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x38));
  }
  FUN_002df470(param_1 + 0x30);
  FUN_002df4b8(param_1 + 0x28);
  FUN_002df4b8(param_1 + 0x20);
  FUN_002df538(param_1 + 0x18);
  FUN_002df580(param_1 + 0x10);
  FUN_002df5c8(param_1 + 8);
  FUN_002e0030(param_1);
  return;
}

