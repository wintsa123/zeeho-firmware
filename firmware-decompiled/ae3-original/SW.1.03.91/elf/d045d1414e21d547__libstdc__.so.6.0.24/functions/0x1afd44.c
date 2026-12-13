// 功能：功能未能确认；可见对 _M_get_thread_id 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<true>::_M_reclaim_block
// address: 0x1afd44
// body: available
// range: 0x1afd44-0x1b017f inclusive
// range: 0x1b01a0-0x1b01a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__pool<true>::_M_reclaim_block(char*, unsigned long) */

void __thiscall
__gnu_cxx::__pool<true>::_M_reclaim_block(__pool<true> *this,char *param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *local_10;
  ulong local_8;
  
  uVar5 = (ulong)*(ushort *)(*(long *)(this + 0x38) + param_2 * 2);
  plVar1 = (long *)(*(long *)(this + 0x48) + uVar5 * 0x28);
  lVar6 = FUN_001af4bc(this);
  plVar2 = (long *)(param_1 + -lVar6);
  iVar4 = FUN_001af360();
  if (iVar4 == 0) {
    *plVar2 = *(long *)*plVar1;
    *(long **)*plVar1 = plVar2;
  }
  else {
                    /* try { // try from 001afdd8 to 001afddb has its CatchHandler @ 001b0180 */
    lVar7 = _M_get_thread_id(this);
    lVar8 = FUN_001af4a8(this);
    lVar12 = *(long *)(this + 0x50);
    lVar9 = *(long *)(lVar8 + 0x28);
    local_8 = *(long *)(plVar1[2] + lVar7 * 8) * *(long *)(lVar8 + 0x28);
    lVar6 = plVar1[3] + (*(long *)(lVar8 + 0x20) + 1) * 8;
    iVar4 = *(int *)(lVar6 + lVar7 * 4);
    uVar10 = *(long *)(plVar1[3] + lVar7 * 8) - (long)iVar4;
    if (0x400 < iVar4) {
      *(long *)(plVar1[3] + lVar7 * 8) = *(long *)(plVar1[3] + lVar7 * 8) - (long)iVar4;
      FUN_001af478(lVar6 + lVar7 * 4,-iVar4);
    }
    if (local_8 < uVar10) {
      local_8 = 0;
    }
    else {
      local_8 = local_8 - uVar10;
    }
    if (((lVar12 - uVar5) * lVar9 * 100 < local_8) && (*(ulong *)(plVar1[2] + lVar7 * 8) < local_8))
    {
      puVar11 = *(undefined8 **)(*plVar1 + lVar7 * 8);
      uVar5 = 0;
      if (*(ulong *)(lVar8 + 0x28) != 0) {
        uVar5 = local_8 / *(ulong *)(lVar8 + 0x28);
      }
      local_10 = puVar11;
      local_8 = uVar5;
      while (local_8 = local_8 - 1, local_8 != 0) {
        local_10 = (undefined8 *)*local_10;
      }
      *(undefined8 *)(*plVar1 + lVar7 * 8) = *local_10;
      *(ulong *)(plVar1[2] + lVar7 * 8) = *(long *)(plVar1[2] + lVar7 * 8) - uVar5;
      FUN_001af400(plVar1[4]);
      *local_10 = *(undefined8 *)*plVar1;
      *(undefined8 **)*plVar1 = puVar11;
      *(ulong *)plVar1[2] = *(long *)plVar1[2] + uVar5;
      FUN_001af43c(plVar1[4]);
    }
    if (lVar7 == *plVar2) {
      plVar3 = (long *)(plVar1[3] + lVar7 * 8);
      *plVar3 = *plVar3 + -1;
    }
    else {
      FUN_001af478(lVar6 + *plVar2 * 4,1);
    }
    *plVar2 = *(long *)(*plVar1 + lVar7 * 8);
    *(long **)(*plVar1 + lVar7 * 8) = plVar2;
    plVar1 = (long *)(plVar1[2] + lVar7 * 8);
    *plVar1 = *plVar1 + 1;
  }
  return;
}

