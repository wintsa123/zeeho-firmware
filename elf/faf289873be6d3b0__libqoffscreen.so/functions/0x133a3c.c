// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00133a3c
// address: 0x133a3c
// body: available
// range: 0x133a3c-0x133b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133a3c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (param_1 == 0) {
    return;
  }
  uVar2 = *(undefined8 *)(param_1 + 0xb8);
  if (*(long *)(param_1 + 600) != 0) {
    for (lVar3 = 0; (int)lVar3 < *(int *)(param_1 + 0x238); lVar3 = lVar3 + 1) {
      lVar1 = *(long *)(param_1 + 600) + lVar3 * 0x10;
      if (*(undefined8 **)(lVar1 + 8) != (undefined8 *)0x0) {
        FUN_0012660c(uVar2,**(undefined8 **)(lVar1 + 8));
        **(undefined8 **)(lVar1 + 8) = 0;
        FUN_0012660c(uVar2);
        *(undefined8 *)(lVar1 + 8) = 0;
      }
    }
    FUN_0012660c(uVar2);
    *(undefined8 *)(param_1 + 600) = 0;
  }
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x138));
  *(undefined8 *)(param_1 + 0x138) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x140));
  *(undefined8 *)(param_1 + 0x140) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x148));
  *(undefined8 *)(param_1 + 0x148) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x150));
  *(undefined8 *)(param_1 + 0x150) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x158));
  *(undefined8 *)(param_1 + 0x158) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x240));
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x108));
  *(undefined8 *)(param_1 + 0x108) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x120));
  *(undefined8 *)(param_1 + 0x120) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x128));
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x268));
  *(undefined8 *)(param_1 + 0x268) = 0;
  FUN_0012660c(uVar2,*(undefined8 *)(param_1 + 0x270));
  *(undefined8 *)(param_1 + 0x270) = 0;
  return;
}

