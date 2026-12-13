// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00106754
// address: 0x106754
// body: available
// range: 0x106754-0x106853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00106754(long *param_1,uint *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *local_8;
  
  FUN_00106680();
  lVar4 = *param_1;
  uVar1 = *(uint *)(lVar4 + 0x24) ^ *param_2;
  plVar2 = (long *)FUN_00106704(param_1,param_2,uVar1);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)lVar4) {
    if (*(int *)(plVar3 + 4) <= *(int *)((long)plVar3 + 0x14)) {
      QHashData::rehash((int)plVar3);
      plVar2 = (long *)FUN_00106704(param_1,param_2,uVar1);
    }
    local_8 = &QArrayData::shared_null;
    plVar3 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar3 != (long *)0x0) {
      lVar4 = *plVar2;
      *(uint *)(plVar3 + 1) = uVar1;
      *plVar3 = lVar4;
      *(uint *)((long)plVar3 + 0xc) = *param_2;
      plVar3[2] = (long)local_8;
      FUN_001063b4();
    }
    *plVar2 = (long)plVar3;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_00106458(&local_8);
  }
  return plVar3 + 2;
}

