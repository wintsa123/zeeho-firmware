// 功能：功能未能确认；可见对 sscanf、memmove 的调用。
// rea decompile_all
// name: FUN_0015d564
// address: 0x15d564
// body: available
// range: 0x15d564-0x15d653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015d564(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 local_9;
  char local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_4 [4];
  
  uVar3 = 0;
  while (uVar3 < *(ulong *)(param_1 + 0x18)) {
    lVar1 = *(long *)(param_1 + 8);
    iVar2 = (int)uVar3;
    if (*(char *)(lVar1 + uVar3) == '%') {
      local_8 = *(char *)(lVar1 + (ulong)(iVar2 + 1U));
      local_7 = *(undefined1 *)(lVar1 + (ulong)(iVar2 + 2));
      local_6 = 0;
      sscanf(&local_8,"%02x",local_4);
      local_9 = local_4[0];
      lVar1 = (long)iVar2;
      memmove((void *)(*(long *)(param_1 + 8) + lVar1),(void *)(*(long *)(param_1 + 8) + lVar1 + 3),
              (*(long *)(param_1 + 0x18) + -3) - lVar1);
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + -3;
      FUN_0015d094(param_1,uVar3,&local_9,1);
    }
    uVar3 = (ulong)(iVar2 + 1U);
  }
  return 0;
}

