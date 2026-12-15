// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<false>::_M_reserve_block
// address: 0x1af814
// body: available
// range: 0x1af814-0x1af9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__pool<false>::_M_reserve_block(unsigned long, unsigned long) */

long __thiscall
__gnu_cxx::__pool<false>::_M_reserve_block(__pool<false> *this,ulong param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *local_18;
  undefined8 *local_10;
  ulong local_8;
  
  uVar2 = (ulong)*(ushort *)(*(long *)(this + 0x38) + param_1 * 2);
  plVar1 = (long *)(*(long *)(this + 0x48) + uVar2 * 0x10);
  plVar3 = (long *)FUN_001af4a8(this);
  uVar2 = (plVar3[2] << (uVar2 & 0x3f)) + *plVar3;
  local_8 = 0;
  if (uVar2 != 0) {
    local_8 = (plVar3[3] - 0x10U) / uVar2;
  }
  pvVar4 = operator_new(plVar3[3]);
  *(void **)pvVar4 = pvVar4;
  *(long *)((long)pvVar4 + 8) = plVar1[1];
  plVar1[1] = (long)pvVar4;
  local_18 = (undefined8 *)((long)pvVar4 + 0x10);
  *(undefined8 **)(*plVar1 + param_2 * 8) = local_18;
  local_10 = local_18;
  while (local_8 = local_8 - 1, local_8 != 0) {
    local_10 = (undefined8 *)((long)local_10 + uVar2);
    *local_18 = local_10;
    local_18 = (undefined8 *)*local_18;
  }
  *local_18 = 0;
  puVar5 = *(undefined8 **)(*plVar1 + param_2 * 8);
  *(undefined8 *)(*plVar1 + param_2 * 8) = *puVar5;
  return (long)puVar5 + *plVar3;
}

