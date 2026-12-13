// 功能：功能未能确认；可见对 _mcount、down 的调用。
// rea decompile_all
// name: wsm_set_chantype_func
// address: 0x157860
// body: available
// range: 0x157860-0x157a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wsm_set_chantype_func(long param_1,byte *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  
  lVar1 = param_1 + 0x8e0;
  _mcount();
  if (1 < *param_2) {
    return 0xffffffea;
  }
  lVar2 = param_1 + 0xb88;
  lVar3 = param_1 + 0x8b8;
  down(lVar2);
  mutex_lock(lVar3);
  if (lVar1 == 0) {
LAB_001579f8:
    mutex_unlock(lVar3);
    up(lVar2);
    uVar5 = 0xfffffff4;
  }
  else {
    pbVar7 = *(byte **)(param_1 + 0x8e8);
    if (*(byte **)(param_1 + 0x8f0) < pbVar7 + 1) {
      iVar6 = FUN_00150140(lVar1,1);
      if (iVar6 != 0) goto LAB_001579f8;
      pbVar7 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar7 = *param_2;
    lVar4 = *(long *)(param_1 + 0x8e8);
    pbVar7 = (byte *)(lVar4 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar7;
    if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
      iVar6 = FUN_00150140(lVar1,1);
      if (iVar6 != 0) goto LAB_001579f8;
      pbVar7 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar7 = param_2[1];
    lVar4 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined2 *)(lVar4 + 1);
    *(undefined2 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 3U) {
      iVar6 = FUN_00150140(lVar1,2);
      if (iVar6 != 0) goto LAB_001579f8;
      puVar8 = *(undefined2 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined2 *)(param_2 + 2);
    lVar4 = *(long *)(param_1 + 0x8e8);
    puVar9 = (undefined4 *)(lVar4 + 2);
    *(undefined4 **)(param_1 + 0x8e8) = puVar9;
    if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 6U) {
      iVar6 = FUN_00150140(lVar1,4);
      if (iVar6 != 0) goto LAB_001579f8;
      puVar9 = *(undefined4 **)(param_1 + 0x8e8);
    }
    *puVar9 = *(undefined4 *)(param_2 + 4);
    *(long *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + 4;
    uVar5 = FUN_00150a50(param_1,lVar1,0,0x24,15000,param_3);
    mutex_unlock(lVar3);
    up(lVar2);
  }
  return uVar5;
}

