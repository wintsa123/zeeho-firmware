// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_002e5dec
// address: 0x2e5dec
// body: available
// range: 0x2e5dec-0x2e5f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e5dec(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QHashData *this;
  QHashData *pQVar6;
  ulong local_8;
  
  local_8 = param_2;
  cVar3 = FUN_001bd1f8(*(long *)(param_1 + 0x90) + 0x10);
  if (cVar3 != '\0') {
    uVar4 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(param_1 + 0x90),
                       (_func_void_Node_ptr *)&LAB_002ed49c,0x2ed44c,0x20);
    cVar3 = FUN_001b88e8(*(long *)(param_1 + 0x90) + 0x10);
    if (cVar3 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x90));
    }
    *(undefined8 *)(param_1 + 0x90) = uVar4;
  }
  uVar2 = local_8;
  pQVar6 = *(QHashData **)(param_1 + 0x90);
  uVar1 = (uint)(local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(pQVar6 + 0x24);
  puVar5 = (undefined8 *)FUN_002efe50(param_1 + 0x90,&local_8,uVar1);
  this = (QHashData *)*puVar5;
  if (this == pQVar6) {
    cVar3 = QHashData::willGrow(this);
    if (cVar3 != '\0') {
      puVar5 = (undefined8 *)FUN_002efe50(param_1 + 0x90,&local_8,uVar1);
    }
    this = (QHashData *)QHashData::allocateNode((int)*(undefined8 *)(param_1 + 0x90));
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar5;
      *(uint *)(this + 8) = uVar1;
      *(ulong *)(this + 0x10) = uVar2;
      *(undefined8 *)(this + 0x18) = 0;
    }
    *puVar5 = this;
    *(int *)(*(long *)(param_1 + 0x90) + 0x14) = *(int *)(*(long *)(param_1 + 0x90) + 0x14) + 1;
  }
  *(undefined8 *)(this + 0x18) = param_3;
  return;
}

