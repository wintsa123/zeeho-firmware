// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00209e68
// address: 0x209e68
// body: available
// range: 0x209e68-0x209f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00209e68(undefined8 *param_1,long *param_2,QString *param_3)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  QHashData *this;
  
  cVar1 = FUN_001bd1f8(*param_2 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_2,FUN_001df624,0x1df6bc,0x18);
    cVar1 = FUN_001b88e8(*param_2 + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_2);
    }
    *param_2 = lVar3;
  }
  uVar2 = qHash(param_3,*(uint *)(*param_2 + 0x24));
  plVar4 = (long *)FUN_001dfb00(param_2,param_3,uVar2);
  this = (QHashData *)*plVar4;
  if (this == (QHashData *)*param_2) {
    cVar1 = QHashData::willGrow(this);
    if (cVar1 != '\0') {
      plVar4 = (long *)FUN_001dfb00(param_2,param_3,uVar2);
    }
    this = (QHashData *)QHashData::allocateNode((int)*param_2);
    if (this != (QHashData *)0x0) {
      *(long *)this = *plVar4;
      lVar3 = *(long *)param_3;
      *(undefined4 *)(this + 8) = uVar2;
      *(long *)(this + 0x10) = lVar3;
      FUN_001b9930();
    }
    *plVar4 = (long)this;
    *(int *)(*param_2 + 0x14) = *(int *)(*param_2 + 0x14) + 1;
  }
  *param_1 = this;
  return param_1;
}

