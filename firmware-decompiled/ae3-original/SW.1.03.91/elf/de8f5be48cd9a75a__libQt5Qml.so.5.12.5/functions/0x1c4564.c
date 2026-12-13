// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_001c4564
// address: 0x1c4564
// body: available
// range: 0x1c4564-0x1c468b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001c4564(long param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  
  if ((*(ulong *)(param_1 + 0x30) == 0) && (0x3fffff < param_2)) {
    *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + param_2;
    FUN_00357cf0(*(undefined8 *)(param_1 + 0x28),param_2,*(undefined1 *)(param_1 + 0x20),
                 *(undefined1 *)(param_1 + 0x21));
    lVar3 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  else {
    uVar1 = 0;
    lVar3 = 0;
    uVar2 = 0;
    do {
      if (*(uint *)(param_1 + 0x40) <= (uint)uVar1) {
        return 0;
      }
      if ((1L << (uVar1 & 0x3f) & *(ulong *)(param_1 + 0x30)) == 0) {
        if (lVar3 == 0) {
          lVar3 = *(long *)(param_1 + 0x28) + uVar1 * 0x10000;
        }
        uVar2 = uVar2 + 1;
      }
      else {
        lVar3 = 0;
        uVar2 = 0;
      }
      uVar1 = uVar1 + 1;
    } while ((ulong)uVar2 != param_2 + 0xffff >> 0x10);
    *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + param_2;
    FUN_00357cf0(lVar3,param_2,*(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x21));
    for (uVar1 = 0; uVar1 < uVar2; uVar1 = (ulong)((int)uVar1 + 1)) {
      *(ulong *)(param_1 + 0x30) =
           *(ulong *)(param_1 + 0x30) |
           1L << (uVar1 + (lVar3 - *(long *)(param_1 + 0x28) >> 0x10) & 0x3f);
    }
  }
  return lVar3;
}

