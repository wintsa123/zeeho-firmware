// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x350 处的操作。
// rea decompile_all
// name: FUN_0015e6c8
// address: 0x15e6c8
// body: available
// range: 0x15e6c8-0x15e7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015e6c8(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint *puVar7;
  
  puVar5 = *(uint **)(param_1 + 0x350);
  if (puVar5 != (uint *)0x0) {
    uVar6 = *(undefined8 *)(param_1 + 0xb8);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    FUN_0012660c(uVar6,*(undefined8 *)(puVar5 + 10));
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    lVar3 = 0;
    while (lVar3 = lVar3 + 1, (uint)lVar3 < uVar1) {
      (puVar5 + lVar3 * 2 + 10)[0] = 0;
      (puVar5 + lVar3 * 2 + 10)[1] = 0;
    }
    FUN_0012660c(uVar6,*(undefined8 *)(puVar5 + 0x6a));
    puVar5[0x6a] = 0;
    puVar5[0x6b] = 0;
    FUN_0012660c(uVar6,*(undefined8 *)(puVar5 + 0x48));
    puVar5[0x48] = 0;
    puVar5[0x49] = 0;
    FUN_0012660c(uVar6,*(undefined8 *)(puVar5 + 0x8e));
    puVar5[0x8e] = 0;
    puVar5[0x8f] = 0;
    puVar4 = puVar5 + 0x46;
    puVar7 = puVar4 + (ulong)uVar1 * 2;
    for (; puVar4 != puVar7; puVar4 = puVar4 + 2) {
      puVar4[0] = 0;
      puVar4[1] = 0;
      puVar4[0x22] = 0;
      puVar4[0x23] = 0;
      puVar4[0x46] = 0;
      puVar4[0x47] = 0;
    }
    puVar4 = puVar5 + 2;
    puVar7 = puVar4 + (ulong)uVar2 * 2;
    FUN_0012660c(uVar6,*(undefined8 *)(puVar5 + 0x42));
    puVar5[0x42] = 0;
    puVar5[0x43] = 0;
    puVar5[0x44] = 0;
    puVar5[0x45] = 0;
    for (; puVar4 != puVar7; puVar4 = puVar4 + 2) {
      FUN_0012660c(uVar6,*(undefined8 *)puVar4);
      puVar4[0] = 0;
      puVar4[1] = 0;
    }
    puVar5 = puVar5 + 0x2c;
    puVar7 = puVar5 + (ulong)uVar2 * 6;
    for (; puVar7 != puVar5; puVar5 = puVar5 + 6) {
      FUN_0012660c(uVar6,*(undefined8 *)puVar5);
      *(undefined1 *)(puVar5 + -2) = 0;
      puVar5[0] = 0;
      puVar5[1] = 0;
    }
    FUN_0012660c(uVar6,*(undefined8 *)(param_1 + 0x350));
    *(undefined8 *)(param_1 + 0x350) = 0;
  }
  return;
}

