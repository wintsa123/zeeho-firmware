// 功能：功能未能确认；可见对 _mcount、wsm_buf_init 的调用。
// rea decompile_all
// name: wsm_init_release_buffer_request
// address: 0x156308
// body: available
// range: 0x156308-0x156403 inclusive
// range: 0x156408-0x156457 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wsm_init_release_buffer_request(long param_1,byte param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  
  uVar8 = (ulong)param_2;
  _mcount();
  lVar1 = param_1 + uVar8 * 0x18 + 0x1028;
  wsm_buf_init(lVar1);
  if (lVar1 == 0) {
LAB_00156450:
    uVar5 = 0xfffffff4;
  }
  else {
    lVar2 = param_1 + uVar8 * 0x18;
    lVar4 = *(long *)(lVar2 + 0x1030);
    if (*(ulong *)(lVar2 + 0x1038) < lVar4 + 1U) {
      iVar3 = FUN_00150140(lVar1,1);
      if (iVar3 != 0) goto LAB_00156450;
      lVar4 = *(long *)(lVar2 + 0x1030);
    }
    *(bool *)lVar4 = param_2 == 0;
    lVar2 = param_1 + uVar8 * 0x18;
    lVar4 = *(long *)(lVar2 + 0x1030);
    puVar6 = (undefined1 *)(lVar4 + 1);
    *(undefined1 **)(lVar2 + 0x1030) = puVar6;
    if (*(ulong *)(lVar2 + 0x1038) < lVar4 + 2U) {
      iVar3 = FUN_00150140(lVar1,1);
      if (iVar3 != 0) goto LAB_00156450;
      puVar6 = *(undefined1 **)(lVar2 + 0x1030);
    }
    *puVar6 = 0;
    lVar2 = param_1 + uVar8 * 0x18;
    lVar4 = *(long *)(lVar2 + 0x1030);
    puVar7 = (undefined2 *)(lVar4 + 1);
    *(undefined2 **)(lVar2 + 0x1030) = puVar7;
    if (*(ulong *)(lVar2 + 0x1038) < lVar4 + 3U) {
      iVar3 = FUN_00150140(lVar1,2);
      if (iVar3 != 0) goto LAB_00156450;
      puVar7 = *(undefined2 **)(lVar2 + 0x1030);
    }
    *puVar7 = 0;
    uVar5 = 0;
    param_1 = param_1 + uVar8 * 0x18;
    lVar1 = *(long *)(param_1 + 0x1030) + 2;
    *(long *)(param_1 + 0x1030) = lVar1;
    **(short **)(param_1 + 0x1028) = (short)lVar1 - (short)*(short **)(param_1 + 0x1028);
    *(undefined2 *)(*(long *)(param_1 + 0x1028) + 2) = 0x22;
  }
  return uVar5;
}

