// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0045e3ac
// address: 0x45e3ac
// body: available
// range: 0x45e3ac-0x45e4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0045e3ac(long *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if (*(long *)(*param_1 + 0x8a0) != 0) {
    *param_2 = 1;
    lVar3 = param_1[1];
    iVar4 = *(int *)(*param_1 + 0x898);
    if ((*(int *)(lVar3 + 300) != 0) && (*(int *)(lVar3 + 0x138) != 0)) {
      iVar4 = iVar4 + 1;
    }
    if ((*(int *)(lVar3 + 0x144) != 0) && (*(int *)(lVar3 + 0x148) != 0)) {
      iVar4 = iVar4 + 1;
    }
    if (8 < iVar4) {
      iVar4 = 8;
    }
    lVar3 = 0;
    param_2[1] = (char)iVar4;
    while( true ) {
      iVar5 = (int)lVar3;
      puVar2 = param_2 + lVar3 + 2;
      if ((*(int *)(*param_1 + 0x898) <= iVar5) || (iVar4 <= iVar5)) break;
      bVar1 = (byte)(*(int *)(*(long *)(*param_1 + 0x8a0) + lVar3 * 8) / 5);
      param_2[lVar3 + 2] = bVar1;
      if ((*(uint *)(*(long *)(*param_1 + 0x8a0) + lVar3 * 8 + 4) & 1) != 0) {
        param_2[lVar3 + 2] = bVar1 | 0x80;
      }
      lVar3 = lVar3 + 1;
    }
    if ((*(int *)(param_1[1] + 300) != 0) && ((*(int *)(param_1[1] + 0x138) != 0 && (iVar5 < 8)))) {
      iVar5 = iVar5 + 1;
      *puVar2 = 0xff;
      puVar2 = puVar2 + 1;
    }
    param_2 = puVar2;
    if (((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[1] + 0x148) != 0)) && (iVar5 < 8))
    {
      param_2 = puVar2 + 1;
      *puVar2 = 0xfe;
    }
  }
  return param_2;
}

