// 功能：功能未能确认；函数体调用了 FUN_001d3660。
// rea decompile_all
// name: QUuid::fromRfc4122
// address: 0x2c197c
// body: available
// range: 0x2c197c-0x2c1a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUuid::fromRfc4122(QByteArray const&) */

undefined1  [16] QUuid::fromRfc4122(QByteArray *param_1)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 local_8;
  
  lVar4 = *(long *)param_1;
  if (*(int *)(lVar4 + 4) != 0x10) {
    return ZEXT816(0);
  }
  lVar1 = lVar4 + *(long *)(lVar4 + 0x10);
  uVar5 = FUN_001d3660(*(undefined4 *)(lVar4 + *(long *)(lVar4 + 0x10)));
  uVar2 = *(ushort *)(lVar1 + 4);
  lVar4 = 0;
  uVar3 = *(ushort *)(lVar1 + 6);
  do {
    *(undefined1 *)((long)&local_8 + lVar4) = *(undefined1 *)(lVar1 + 8 + lVar4);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 8);
  auVar6._8_8_ = local_8;
  auVar6._0_8_ = uVar5 & 0xffffffff |
                 (ulong)((uint)(byte)(uVar2 >> 8) | (uVar2 & 0xff) << 8) << 0x20 |
                 (ulong)((uint)(byte)(uVar3 >> 8) | (uVar3 & 0xff) << 8) << 0x30;
  return auVar6;
}

