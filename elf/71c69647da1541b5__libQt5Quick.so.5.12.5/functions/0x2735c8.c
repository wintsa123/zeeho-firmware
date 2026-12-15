// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_002735c8
// address: 0x2735c8
// body: available
// range: 0x2735c8-0x2736f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002735c8(long *param_1,undefined8 *param_2,long *param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 local_14;
  long local_10;
  long local_8;
  
  FUN_00273468();
  plVar2 = (long *)FUN_00273570(param_1,param_2,&local_14);
  lVar6 = *plVar2;
  if (lVar6 == *param_1) {
    if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
      QHashData::rehash((int)lVar6);
      plVar2 = (long *)FUN_002734e8(param_1,param_2,local_14);
    }
    plVar3 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar3 != (long *)0x0) {
      uVar4 = *param_2;
      uVar1 = param_2[1];
      lVar5 = param_3[1];
      *plVar3 = *plVar2;
      *(undefined4 *)(plVar3 + 1) = local_14;
      *(undefined8 *)((long)plVar3 + 0xc) = uVar4;
      *(undefined8 *)((long)plVar3 + 0x14) = uVar1;
      lVar6 = *param_3;
      plVar3[4] = lVar6;
      plVar3[5] = lVar5;
      if (lVar6 != 0) {
        FUN_0023700c();
      }
    }
    *plVar2 = (long)plVar3;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    local_10 = *param_3;
    local_8 = param_3[1];
    if (local_10 != 0) {
      FUN_0023700c();
    }
    lVar5 = *(long *)(lVar6 + 0x20);
    *(long *)(lVar6 + 0x20) = local_10;
    uVar4 = *(undefined8 *)(lVar6 + 0x28);
    *(long *)(lVar6 + 0x28) = local_8;
    local_10 = lVar5;
    local_8 = uVar4;
    FUN_00273414(&local_10);
    plVar3 = (long *)*plVar2;
  }
  return plVar3;
}

