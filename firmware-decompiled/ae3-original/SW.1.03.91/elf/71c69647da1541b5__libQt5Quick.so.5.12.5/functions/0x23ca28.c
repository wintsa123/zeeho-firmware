// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_0023ca28
// address: 0x23ca28
// body: available
// range: 0x23ca28-0x23cb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0023ca28(long *param_1,ulong *param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  FUN_0023c560();
  lVar7 = *param_1;
  uVar1 = *(uint *)(lVar7 + 0x24) ^ (uint)*param_2 ^ (uint)(*param_2 >> 0x1f);
  plVar2 = (long *)FUN_0023c630(param_1,param_2,uVar1);
  lVar6 = *plVar2;
  if (lVar6 == lVar7) {
    if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
      QHashData::rehash((int)lVar6);
      plVar2 = (long *)FUN_0023c630(param_1,param_2,uVar1);
    }
    plVar3 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar3 != (long *)0x0) {
      *plVar3 = *plVar2;
      uVar4 = *param_2;
      *(uint *)(plVar3 + 1) = uVar1;
      plVar3[2] = uVar4;
      FUN_0023c9a0(plVar3 + 3,param_3);
      lVar6 = param_3[2];
      *(int *)(plVar3 + 4) = (int)param_3[1];
      *(undefined4 *)((long)plVar3 + 0x24) = *(undefined4 *)((long)param_3 + 0xc);
      plVar3[5] = lVar6;
    }
    *plVar2 = (long)plVar3;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    if (*(long *)(lVar6 + 0x18) != *param_3) {
      FUN_0023c9a0(&local_8,param_3);
      uVar5 = *(undefined8 *)(lVar6 + 0x18);
      *(undefined8 *)(lVar6 + 0x18) = local_8;
      local_8 = uVar5;
      FUN_0023c438(&local_8);
    }
    lVar7 = param_3[2];
    *(int *)(lVar6 + 0x20) = (int)param_3[1];
    *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)((long)param_3 + 0xc);
    *(long *)(lVar6 + 0x28) = lVar7;
    plVar3 = (long *)*plVar2;
  }
  return plVar3;
}

