// 功能：功能未能确认；可见对 _nc_get_hash_table、_nc_get_hash_info 的调用。
// rea decompile_all
// name: _nc_find_entry
// address: 0x1260a4
// body: available
// range: 0x1260a4-0x126157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * _nc_find_entry(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar2 = _nc_get_hash_table(0);
  puVar3 = (uint *)_nc_get_hash_info(param_2 != lVar2);
  uVar4 = (**(code **)(puVar3 + 4))(param_1);
  uVar4 = -(uVar4 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar4 & 0xffff) << 1;
  if (*(short *)(*(long *)(puVar3 + 2) + uVar4) < 0) {
LAB_001260f4:
    puVar6 = (undefined8 *)0x0;
  }
  else {
    lVar5 = _nc_get_table(param_2 != lVar2);
    lVar2 = (long)*(short *)(*(long *)(puVar3 + 2) + uVar4);
    while( true ) {
      puVar6 = (undefined8 *)(lVar5 + lVar2 * 0x10);
      iVar1 = (**(code **)(puVar3 + 6))(*puVar6,param_1);
      if (iVar1 != 0) break;
      if (*(short *)((long)puVar6 + 0xe) < 0) goto LAB_001260f4;
      lVar2 = (long)((int)*(short *)(*(long *)(puVar3 + 2) + (ulong)*puVar3 * 2) +
                    (int)*(short *)((long)puVar6 + 0xe));
    }
  }
  return puVar6;
}

