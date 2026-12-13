// 功能：功能未能确认；可见将 0x100000000a 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00100f60
// address: 0x100f60
// body: available
// range: 0x100f60-0x10101b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100f60(long param_1,long *param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  long lVar3;
  undefined2 *puVar5;
  undefined2 *puVar4;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  
  plVar9 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = 0x100000000a;
  if (*plVar9 == 0) {
    return 0;
  }
  lVar3 = *param_2;
  iVar6 = *param_3;
  iVar2 = -((uint)lVar3 & 3);
  if (iVar2 + 0x13 < iVar6) {
    do {
      puVar1 = (undefined2 *)(lVar3 + (ulong)(iVar2 + 4U));
      *param_2 = (long)puVar1;
      puVar7 = (undefined4 *)*plVar9;
      *param_3 = iVar6 - (iVar2 + 4U);
      *(undefined4 *)(puVar1 + 6) = *puVar7;
      puVar5 = puVar1;
      do {
        puVar4 = (undefined2 *)((long)puVar5 + 1);
        *(undefined1 *)puVar5 = 0;
        puVar5 = puVar4;
      } while (puVar1 + 5 != puVar4);
      puVar1[5] = 0xffff;
      iVar6 = *param_3;
      *plVar9 = *param_2;
      iVar6 = iVar6 + -0x10;
      lVar3 = *param_2 + 0x10;
      *param_2 = lVar3;
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
      *param_3 = iVar6;
      if (lVar8 == 0) {
        return 0;
      }
      iVar2 = -((uint)lVar3 & 3);
    } while (iVar2 + 0x13 < iVar6);
  }
  return 1;
}

