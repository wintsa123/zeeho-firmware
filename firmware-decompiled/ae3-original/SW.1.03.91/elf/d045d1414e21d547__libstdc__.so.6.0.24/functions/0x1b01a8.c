// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<true>::_M_reserve_block
// address: 0x1b01a8
// body: available
// range: 0x1b01a8-0x1b06b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__pool<true>::_M_reserve_block(unsigned long, unsigned long) */

long __thiscall
__gnu_cxx::__pool<true>::_M_reserve_block(__pool<true> *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  void *pvVar8;
  ulong *puVar9;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  ulong local_8;
  
  uVar6 = (ulong)*(ushort *)(*(long *)(this + 0x38) + param_1 * 2);
  plVar7 = (long *)FUN_001af4a8(this);
  uVar1 = (plVar7[2] << (uVar6 & 0x3f)) + *plVar7;
  local_8 = 0;
  if (uVar1 != 0) {
    local_8 = (plVar7[3] - 0x10U) / uVar1;
  }
  plVar2 = (long *)(*(long *)(this + 0x48) + uVar6 * 0x28);
  iVar5 = FUN_001af360();
  if (iVar5 == 0) {
    pvVar8 = operator_new(plVar7[3]);
    *(void **)pvVar8 = pvVar8;
    *(long *)((long)pvVar8 + 8) = plVar2[1];
    plVar2[1] = (long)pvVar8;
    local_20 = (undefined8 *)((long)pvVar8 + 0x10);
    *(undefined8 **)*plVar2 = local_20;
    local_10 = local_20;
    while (local_8 = local_8 - 1, local_8 != 0) {
      local_20 = (undefined8 *)((long)local_20 + uVar1);
      *local_10 = local_20;
      local_10 = (undefined8 *)*local_10;
    }
    *local_10 = 0;
  }
  else {
    lVar3 = plVar2[3] + (plVar7[4] + 1) * 8;
    iVar5 = *(int *)(lVar3 + param_2 * 4);
    *(long *)(plVar2[3] + param_2 * 8) = *(long *)(plVar2[3] + param_2 * 8) - (long)iVar5;
    FUN_001af478(lVar3 + param_2 * 4,-iVar5);
    FUN_001af400(plVar2[4]);
    if (*(long *)*plVar2 == 0) {
      pvVar8 = operator_new(plVar7[3]);
      *(void **)pvVar8 = pvVar8;
      *(long *)((long)pvVar8 + 8) = plVar2[1];
      plVar2[1] = (long)pvVar8;
      FUN_001af43c(plVar2[4]);
      local_18 = (undefined8 *)((long)pvVar8 + 0x10);
      *(ulong *)(plVar2[2] + param_2 * 8) = local_8;
      *(undefined8 **)(*plVar2 + param_2 * 8) = local_18;
      local_10 = local_18;
      while (local_8 = local_8 - 1, local_8 != 0) {
        local_18 = (undefined8 *)((long)local_18 + uVar1);
        *local_10 = local_18;
        local_10 = (undefined8 *)*local_10;
      }
      *local_10 = 0;
    }
    else {
      *(undefined8 *)(*plVar2 + param_2 * 8) = *(undefined8 *)*plVar2;
      if (local_8 < *(ulong *)plVar2[2]) {
        *(ulong *)(plVar2[2] + param_2 * 8) = local_8;
        *(ulong *)plVar2[2] = *(long *)plVar2[2] - local_8;
        local_10 = *(undefined8 **)*plVar2;
        while (local_8 = local_8 - 1, local_8 != 0) {
          local_10 = (undefined8 *)*local_10;
        }
        *(undefined8 *)*plVar2 = *local_10;
        *local_10 = 0;
      }
      else {
        *(undefined8 *)(plVar2[2] + param_2 * 8) = *(undefined8 *)plVar2[2];
        *(undefined8 *)plVar2[2] = 0;
        *(undefined8 *)*plVar2 = 0;
      }
      FUN_001af43c(plVar2[4]);
    }
  }
  puVar9 = *(ulong **)(*plVar2 + param_2 * 8);
  *(ulong *)(*plVar2 + param_2 * 8) = *puVar9;
  iVar5 = FUN_001af360();
  if (iVar5 != 0) {
    *puVar9 = param_2;
    plVar4 = (long *)(plVar2[2] + param_2 * 8);
    *plVar4 = *plVar4 + -1;
    plVar2 = (long *)(plVar2[3] + param_2 * 8);
    *plVar2 = *plVar2 + 1;
  }
  return (long)puVar9 + *plVar7;
}

