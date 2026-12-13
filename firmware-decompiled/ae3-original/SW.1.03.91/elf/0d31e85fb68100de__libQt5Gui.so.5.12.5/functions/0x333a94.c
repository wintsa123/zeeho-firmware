// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00333a94
// address: 0x333a94
// body: available
// range: 0x333a94-0x333bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_00333a94(long *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  QHashData *this;
  undefined8 uVar5;
  QHashData *pQVar6;
  
  cVar2 = FUN_001f4c20(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_00332994
                       ,0x332990,0x30);
    cVar2 = FUN_001f3758(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  pQVar6 = (QHashData *)*param_1;
  uVar1 = (*param_2 << 8 | param_2[1] * 10 + 0x20 >> 6) ^ *(uint *)(pQVar6 + 0x24);
  puVar4 = (undefined8 *)FUN_00333a34(param_1,param_2,uVar1);
  this = (QHashData *)*puVar4;
  if (this == pQVar6) {
    cVar2 = QHashData::willGrow(this);
    if (cVar2 != '\0') {
      puVar4 = (undefined8 *)FUN_00333a34(param_1,param_2,uVar1);
    }
    this = (QHashData *)QHashData::allocateNode((int)*param_1);
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar4;
      uVar5 = *(undefined8 *)param_2;
      *(uint *)(this + 8) = uVar1;
      *(undefined8 *)(this + 0xc) = uVar5;
      *(undefined8 *)(this + 0x14) = 0;
      *(undefined8 *)(this + 0x1c) = 0;
      *(undefined8 *)(this + 0x24) = 0;
    }
    *puVar4 = this;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  return this + 0x14;
}

