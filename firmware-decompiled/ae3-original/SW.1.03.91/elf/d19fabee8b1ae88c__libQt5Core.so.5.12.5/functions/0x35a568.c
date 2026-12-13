// 功能：功能未能确认；函数体调用了 FUN_0035918c。
// rea decompile_all
// name: FUN_0035a568
// address: 0x35a568
// body: available
// range: 0x35a568-0x35a6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0035a568(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  
  uVar8 = (uint)*(ushort *)(param_1 + 0x86);
  uVar4 = *(ushort *)(param_1 + 0x84);
  uVar7 = (ulong)uVar4;
  puVar2 = (ushort *)(param_1 + 0x88);
  uVar11 = 0;
  while( true ) {
    if (uVar8 <= uVar11) {
      return 0xffffffcf;
    }
    uVar3 = (int)(uVar8 + uVar11) >> 1;
    puVar1 = puVar2 + (int)(uVar3 * uVar4);
    iVar6 = FUN_0035918c(param_2,puVar1 + 1);
    if (iVar6 == 0) break;
    if (0 < iVar6) {
      uVar11 = uVar3 + 1 & 0xffff;
      uVar3 = uVar8;
    }
    uVar8 = uVar3;
  }
  uVar5 = *(ushort *)(param_1 + 0x86);
  puVar10 = puVar1;
  while ((puVar2 < puVar10 && (iVar6 = FUN_0035918c(param_2,puVar10 + (1 - uVar7)), iVar6 == 0))) {
    puVar10 = puVar10 + -uVar7;
  }
  puVar9 = puVar1;
  while ((puVar9 < puVar2 + (int)((uVar5 - 1) * (uint)uVar4) &&
         (iVar6 = FUN_0035918c(param_2,puVar9 + uVar7 + 1), iVar6 == 0))) {
    puVar9 = puVar9 + uVar7;
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = puVar10;
    *param_4 = puVar9;
    return uVar7;
  }
  if (puVar10 == puVar9) {
    return (ulong)*puVar1;
  }
  return 0xffffffce;
}

