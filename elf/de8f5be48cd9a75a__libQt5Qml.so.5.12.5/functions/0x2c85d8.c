// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_002c85d8
// address: 0x2c85d8
// body: available
// range: 0x2c85d8-0x2c8703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c85d8(long *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  cVar4 = FUN_001bd1f8(*param_1 + 0x10);
  if (cVar4 != '\0') {
    lVar5 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_002c3340
                       ,0x2c32c8,0x18);
    cVar4 = FUN_001b88e8(*param_1 + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar5;
  }
  QHashData::willGrow((QHashData *)*param_1);
  plVar6 = (long *)*param_1;
  uVar2 = *(uint *)(plVar6 + 4);
  uVar1 = *param_2 ^ *(uint *)((long)plVar6 + 0x24);
  if (uVar2 == 0) {
    plVar8 = param_1;
  }
  else {
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar1 / uVar2;
    }
    plVar8 = (long *)(plVar6[1] + (ulong)(uVar1 - uVar3 * uVar2) * 8);
    while ((plVar7 = (long *)*plVar8, plVar6 != plVar7 &&
           ((uVar1 != *(uint *)(plVar7 + 1) || (*param_2 != *(uint *)((long)plVar7 + 0xc)))))) {
      plVar8 = plVar7;
    }
  }
  plVar6 = (long *)QHashData::allocateNode((int)plVar6);
  if (plVar6 != (long *)0x0) {
    lVar5 = *plVar8;
    *(uint *)(plVar6 + 1) = uVar1;
    *plVar6 = lVar5;
    *(uint *)((long)plVar6 + 0xc) = *param_2;
    plVar6[2] = *param_3;
  }
  *plVar8 = (long)plVar6;
  *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  return;
}

