// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_001f8858
// address: 0x1f8858
// body: available
// range: 0x1f8858-0x1f89a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f8858(byte *param_1,ulong param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = param_2 & 7;
  uVar4 = param_2 + 7 >> 3;
  if (uVar3 != 4) {
    if (uVar3 < 5) {
      if (uVar3 == 2) {
        iVar2 = 0;
        goto LAB_001f8930;
      }
      iVar2 = 0;
      if (2 < uVar3) goto LAB_001f8918;
      if (uVar3 == 1) goto LAB_001f8948;
    }
    else {
      if (uVar3 == 6) {
        iVar2 = 0;
        goto LAB_001f88d0;
      }
      iVar2 = 0;
      if (uVar3 < 6) goto LAB_001f88e8;
      if (uVar3 == 7) goto LAB_001f88b8;
    }
    iVar2 = 0;
    goto LAB_001f88a0;
  }
  iVar2 = 0;
  while( true ) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f8918:
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f8930:
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f8948:
    bVar1 = *param_1;
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) break;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f88a0:
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f88b8:
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f88d0:
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_001f88e8:
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
  }
  return (uint)bVar1 + iVar2;
}

