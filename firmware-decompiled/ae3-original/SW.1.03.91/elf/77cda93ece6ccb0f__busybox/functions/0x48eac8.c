// 功能：功能未能确认；根据 uVar4 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_0048eac8
// address: 0x48eac8
// body: available
// range: 0x48eac8-0x48ec17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0048eac8(byte *param_1,ulong param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  iVar3 = 0;
  if (param_2 != 0) {
    uVar4 = (param_2 & 7) - 1;
    uVar2 = param_2 + 7 >> 3;
    if (uVar4 < 7) {
      switch(uVar4 & 0xffffffff) {
      case 0:
        iVar3 = 0;
        goto LAB_0048ebb0;
      case 1:
        iVar3 = 0;
        goto LAB_0048eb98;
      case 2:
        iVar3 = 0;
        goto LAB_0048eb80;
      case 3:
        iVar3 = 0;
        goto LAB_0048eb68;
      case 4:
        iVar3 = 0;
        goto LAB_0048eb50;
      case 5:
        iVar3 = 0;
        goto LAB_0048eb38;
      case 6:
        iVar3 = 0;
        goto LAB_0048eb20;
      }
    }
    iVar3 = 0;
    while( true ) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048eb20:
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048eb38:
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048eb50:
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048eb68:
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048eb80:
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048eb98:
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = ((uint)bVar1 + iVar3) * 0x1003f;
LAB_0048ebb0:
      uVar2 = uVar2 - 1;
      iVar3 = (uint)*param_1 + iVar3;
      if (uVar2 == 0) break;
      param_1 = param_1 + 1;
      iVar3 = iVar3 * 0x1003f;
    }
  }
  return iVar3;
}

