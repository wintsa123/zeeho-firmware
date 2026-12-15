// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00100c54
// address: 0x100c54
// body: available
// range: 0x100c54-0x100cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eba20ef8032d0636da47b3ba3a9d61ce1a970db9302b46211c3b2cfb80bf5b27
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100c54(long param_1)

{
  ushort *puVar1;
  char *pcVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  
  puVar1 = *(ushort **)(param_1 + 8);
  uVar3 = (uint)*puVar1;
  if (*puVar1 != 0) goto LAB_00100c90;
  if ((*(uint *)(param_1 + 0x18) >> 1 & 1) != 0) goto LAB_00100cc0;
  pcVar2 = "--probability must be specified when using random mode";
  pcVar4 = *(code **)(_xt_params + 0x28);
  while( true ) {
    while( true ) {
      auVar5 = (*pcVar4)(2,pcVar2);
      puVar1 = auVar5._8_8_;
      param_1 = auVar5._0_8_;
      uVar3 = (uint)pcVar4;
LAB_00100c90:
      if ((uVar3 != 1) || ((*(uint *)(param_1 + 0x18) & 0xc) != 0)) break;
      pcVar2 = "--every and --packet must be specified when using nth mode";
      pcVar4 = *(code **)(_xt_params + 0x28);
    }
LAB_00100cc0:
    if (*(uint *)(puVar1 + 4) <= *(uint *)(puVar1 + 2)) break;
    pcVar2 = "the --packet p must be 0 <= p <= n-1";
    pcVar4 = *(code **)(_xt_params + 0x28);
  }
  *(uint *)(puVar1 + 6) = *(uint *)(puVar1 + 2) - *(uint *)(puVar1 + 4);
  return;
}

