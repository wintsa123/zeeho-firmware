// 功能：功能未能确认；可见对 _nc_get_hash_info、_nc_get_table 的调用。
// rea decompile_all
// name: _nc_find_type_entry
// address: 0x126158
// body: available
// range: 0x126158-0x126213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * _nc_find_type_entry(undefined8 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  uint *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar2 = (uint *)_nc_get_hash_info(param_3);
  uVar3 = (**(code **)(puVar2 + 4))(param_1);
  uVar3 = -(uVar3 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar3 & 0xffff) << 1;
  if (-1 < *(short *)(*(long *)(puVar2 + 2) + uVar3)) {
    lVar4 = _nc_get_table(param_3);
    lVar5 = (long)*(short *)(*(long *)(puVar2 + 2) + uVar3);
    while( true ) {
      puVar6 = (undefined8 *)(lVar4 + lVar5 * 0x10);
      if ((*(int *)(puVar6 + 1) == param_2) &&
         (iVar1 = (**(code **)(puVar2 + 6))(*puVar6,param_1), iVar1 != 0)) {
        return puVar6;
      }
      if (*(short *)((long)puVar6 + 0xe) < 0) break;
      lVar5 = (long)((int)*(short *)(*(long *)(puVar2 + 2) + (ulong)*puVar2 * 2) +
                    (int)*(short *)((long)puVar6 + 0xe));
    }
  }
  return (undefined8 *)0x0;
}

