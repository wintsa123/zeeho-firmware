// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001c4730
// address: 0x1c4730
// body: available
// range: 0x1c4730-0x1c481f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001c4730(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte bVar10;
  
  puVar1 = param_1 + 0x2000;
  bVar10 = 0;
  uVar6 = 0;
  puVar8 = param_1;
  do {
    uVar7 = puVar8[0x60];
    uVar9 = puVar8[0x40] ^ puVar8[0x20];
    if (uVar6 != 0) {
      uVar7 = uVar7 & uVar7 + 1;
    }
    while (uVar9 != 0) {
      uVar2 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar4 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
      uVar2 = 1L << (uVar4 & 0x3f);
      uVar9 = uVar9 ^ uVar2;
      uVar2 = uVar2 * 2 - 1;
      uVar7 = uVar7 & (uVar2 | (uVar7 | uVar2) + 1);
      pcVar5 = *(code **)(*(long *)(param_1[uVar4 * 4] + 0x10) + 0x20);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_1 + uVar4 * 4);
      }
    }
    lVar3 = puVar8[0x20];
    param_1 = param_1 + 0x100;
    puVar8[0x60] = uVar7;
    *puVar8 = 0;
    puVar8[0x40] = lVar3;
    bVar10 = bVar10 | lVar3 != 0;
    uVar6 = ~((uint)(uVar7 >> 0x20) | (uint)((ulong)lVar3 >> 0x20)) >> 0x1f;
    puVar8 = puVar8 + 1;
  } while (puVar1 != param_1);
  return bVar10;
}

