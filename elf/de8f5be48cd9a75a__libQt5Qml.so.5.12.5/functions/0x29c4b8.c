// 功能：功能未能确认；可见对 newString、MemoryManager::allocObjectWithMemberData 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::newReferenceErrorObject
// address: 0x29c4b8
// body: available
// range: 0x29c4b8-0x29c5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::newReferenceErrorObject(QString const&, QString const&, int, int) */

long * __thiscall
QV4::ExecutionEngine::newReferenceErrorObject
          (ExecutionEngine *this,QString *param_1,QString *param_2,int param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  MemoryManager *this_00;
  long *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(this + 8);
  local_10 = this;
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = newString(this,param_1);
  }
  FUN_00214bc4(&local_20,&local_10,&local_18);
  lVar1 = FUN_0022a78c(*(undefined8 *)(this + (long)(int)((*local_20 != 0) + 0x1a) * 8 + 700),
                       *(undefined8 *)(*(long *)(this + 0x408) + 0x90));
  plVar2 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar2 + 1;
  *plVar2 = lVar1;
  local_18 = *(undefined8 *)param_2;
  this_00 = *(MemoryManager **)(this + 0x18);
  FUN_001b9930();
  plVar2 = (long *)MemoryManager::allocObjectWithMemberData
                             (this_00,(VTable *)&DAT_003f0de8,*(uint *)(lVar1 + 0x60));
  *plVar2 = lVar1;
  FUN_0022a050(plVar2,local_20,&local_18,param_3,param_4);
  FUN_001be5ec(&local_18);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return plVar2;
}

