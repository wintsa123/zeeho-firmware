// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00292f78
// address: 0x292f78
// body: available
// range: 0x292f78-0x29306f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00292f78(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong local_8;
  
  lVar1 = param_1 + 0x20;
  uVar3 = (**(code **)(*param_2 + 0x70))(param_2);
  local_8 = uVar3;
  FUN_00294890(lVar1);
  lVar7 = *(long *)(param_1 + 0x20);
  uVar2 = *(uint *)(lVar7 + 0x24) ^ (uint)uVar3 ^ (uint)(uVar3 >> 0x1f);
  plVar4 = (long *)FUN_00294914(lVar1,&local_8,uVar2);
  lVar5 = *plVar4;
  if (lVar5 == lVar7) {
    if (*(int *)(lVar5 + 0x20) <= *(int *)(lVar5 + 0x14)) {
      QHashData::rehash((int)lVar5);
      plVar4 = (long *)FUN_00294914(lVar1,&local_8,uVar2);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_1 + 0x20));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar4;
      *(uint *)(plVar6 + 1) = uVar2;
      plVar6[2] = uVar3;
    }
    *plVar4 = (long)plVar6;
    *(int *)(*(long *)(param_1 + 0x20) + 0x14) = *(int *)(*(long *)(param_1 + 0x20) + 0x14) + 1;
  }
  return uVar3;
}

