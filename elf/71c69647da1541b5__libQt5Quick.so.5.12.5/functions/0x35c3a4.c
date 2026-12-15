// 功能：功能未能确认；可见对 QQuickViewSection::sectionString 的调用。
// rea decompile_all
// name: FUN_0035c3a4
// address: 0x35c3a4
// body: available
// range: 0x35c3a4-0x35c4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0035c3a4(undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 *local_18;
  undefined1 auStack_10 [8];
  undefined8 *local_8;
  
  lVar1 = FUN_00350614();
  if (lVar1 == 0) {
    local_18 = &QArrayData::shared_null;
    if (((*(long *)(param_2 + 0x778) != 0) && (-1 < param_3)) &&
       (param_3 < *(int *)(param_2 + 0x570))) {
      plVar2 = (long *)FUN_002375c8(param_2 + 0x550);
      pcVar3 = *(code **)(*plVar2 + 0x88);
      local_8 = *(undefined8 **)(*(long *)(param_2 + 0x778) + 0x10);
      FUN_0021a4f0();
      (*pcVar3)(auStack_10,plVar2,param_3,&local_8);
      FUN_0021a56c(&local_8);
      QQuickViewSection::sectionString(*(QString **)(param_2 + 0x778));
      local_18 = local_8;
      local_8 = &QArrayData::shared_null;
      FUN_0021a56c(&local_8);
      FUN_0021a56c(auStack_10);
    }
    *param_1 = local_18;
    FUN_0021a56c();
  }
  else {
    *param_1 = *(undefined8 *)(*(long *)(lVar1 + 0x50) + 0x28);
    FUN_0021a4f0();
  }
  return param_1;
}

