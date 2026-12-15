// 功能：功能未能确认；函数体调用了 FUN_00245fc8、FUN_00245730。
// rea decompile_all
// name: FUN_002470ec
// address: 0x2470ec
// body: available
// range: 0x2470ec-0x247223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002470ec(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_2;
  local_8 = param_3;
  FUN_00245fc8();
  iVar2 = (int)local_8 / 7;
  iVar3 = (int)local_8 + -1;
  FUN_00245730(iVar2 + 1);
  iVar10 = iVar3;
  for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
    iVar9 = 0;
    uVar7 = 0;
    do {
      puVar5 = (undefined1 *)FUN_002472b4(&local_10,iVar10 - uVar7);
      iVar4 = FUN_002456c4(*puVar5);
      uVar1 = uVar7 + 1;
      iVar9 = iVar9 + (iVar4 << (ulong)((uVar7 & 7) << 2));
      uVar7 = uVar1;
    } while (uVar1 != 7);
    iVar10 = iVar10 + -7;
    piVar6 = (int *)FUN_0024726c(param_1 + 0x200,iVar8);
    *piVar6 = iVar9;
  }
  iVar8 = iVar2;
  if (iVar2 < 0) {
    iVar8 = 0;
  }
  iVar9 = 0;
  *(int *)(param_1 + 0x210) = iVar2;
  for (iVar10 = 0; iVar10 <= iVar8 * -7 + iVar3; iVar10 = iVar10 + 1) {
    puVar5 = (undefined1 *)FUN_002472b4(&local_10,iVar10);
    iVar4 = FUN_002456c4(*puVar5);
    iVar9 = iVar4 + iVar9 * 0x10;
  }
  if (iVar9 != 0) {
    piVar6 = (int *)FUN_0024726c(param_1 + 0x200,iVar2);
    *piVar6 = iVar9;
    *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
  }
  FUN_002458a0(param_1);
  return;
}

