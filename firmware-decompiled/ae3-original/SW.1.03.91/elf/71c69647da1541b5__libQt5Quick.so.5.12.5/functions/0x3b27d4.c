// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_003b27d4
// address: 0x3b27d4
// body: available
// range: 0x3b27d4-0x3b2913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_003b27d4(long *param_1,QByteArray *param_2,QHashData *param_3)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  QHashData *this;
  undefined8 uVar5;
  QHashData *pQVar6;
  
  cVar1 = FUN_00229bf8(*param_1 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_003b1fa4,0x3b205c,0x20);
    cVar1 = FUN_00217750(*param_1 + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  pQVar6 = (QHashData *)*param_1;
  uVar2 = qHash(param_2,*(uint *)(pQVar6 + 0x24));
  puVar4 = (undefined8 *)FUN_003b274c(param_1,param_2,uVar2);
  this = (QHashData *)*puVar4;
  if (this == pQVar6) {
    cVar1 = QHashData::willGrow(this);
    if (cVar1 != '\0') {
      puVar4 = (undefined8 *)FUN_003b274c(param_1,param_2,uVar2);
    }
    this = (QHashData *)QHashData::allocateNode((int)*param_1);
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar4;
      uVar5 = *(undefined8 *)param_2;
      *(undefined4 *)(this + 8) = uVar2;
      *(undefined8 *)(this + 0x10) = uVar5;
      FUN_0021a4f0();
      this[0x18] = *param_3;
    }
    *puVar4 = this;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    this[0x18] = *param_3;
  }
  return this;
}

