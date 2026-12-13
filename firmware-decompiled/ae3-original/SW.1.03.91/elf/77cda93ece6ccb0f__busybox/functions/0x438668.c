// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00438668
// address: 0x438668
// body: available
// range: 0x438668-0x4386cb inclusive
// range: 0x4386d0-0x43871b inclusive
// range: 0x438720-0x43874b inclusive
// range: 0x438750-0x43876f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438668(long param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar4 = param_1 - 0x10;
  if (DAT_00527a90 == 1) {
    uVar2 = ((*(ulong *)(param_1 + -8) & 0xfffffffffffffff8) - 1) +
            (ulong)((*(ulong *)(param_1 + -8) & 2) == 0) * 8;
    bVar1 = *(byte *)(uVar4 + uVar2);
    uVar6 = ((uint)(uVar4 >> 3) ^ (uint)(uVar4 >> 0xb)) & 0xff;
    if (bVar1 == uVar6) {
LAB_00438744:
      lVar3 = uVar2 - 0x10;
    }
    else {
      if ((bVar1 != 0) && (uVar5 = (ulong)bVar1, uVar5 + 0x10 <= uVar2)) {
        do {
          uVar2 = uVar2 - uVar5;
          bVar1 = *(byte *)(uVar4 + uVar2);
          uVar5 = (ulong)bVar1;
          if (uVar6 == bVar1) goto LAB_00438744;
        } while ((bVar1 != 0) && (uVar5 + 0x10 <= uVar2));
      }
      FUN_00433f48(DAT_00526248,"malloc_check_get_size: memory corruption",param_1);
      lVar3 = 0;
    }
  }
  else {
    uVar2 = *(ulong *)(param_1 + -8);
    if (((uint)uVar2 >> 1 & 1) != 0) {
      return (uVar2 & 0xfffffffffffffff8) - 0x10;
    }
    lVar3 = (uVar2 & 0xfffffffffffffff8) - 8;
    if ((*(ulong *)(uVar4 + (uVar2 & 0xfffffffffffffff8) + 8) & 1) == 0) {
      lVar3 = 0;
    }
  }
  return lVar3;
}

