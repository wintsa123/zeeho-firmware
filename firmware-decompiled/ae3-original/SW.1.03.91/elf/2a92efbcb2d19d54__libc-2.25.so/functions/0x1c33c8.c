// 功能：功能未能确认；可见对 hasmntopt 的调用。
// rea decompile_all
// name: FUN_001c33c8
// address: 0x1c33c8
// body: available
// range: 0x1c33c8-0x1c34ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001c33c8(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  
  lVar2 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x10);
  puVar3 = &DAT_0021f590;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x28);
  lVar1 = hasmntopt(lVar2,&DAT_0021f590);
  if (lVar1 == 0) {
    puVar3 = &DAT_0021f588;
    lVar1 = hasmntopt(lVar2,&DAT_0021f588);
    if (lVar1 == 0) {
      puVar3 = &DAT_0021f598;
      lVar1 = hasmntopt(lVar2,&DAT_0021f598);
      if (lVar1 == 0) {
        puVar3 = &DAT_0021f5a0;
        lVar1 = hasmntopt(lVar2,&DAT_0021f5a0);
        if (lVar1 == 0) {
          lVar2 = hasmntopt(lVar2,&DAT_0021f5b0);
          puVar3 = &UNK_0021f5a8;
          if (lVar2 != 0) {
            puVar3 = &DAT_0021f5b0;
          }
        }
      }
    }
  }
  *(undefined **)(param_1 + 0x58) = puVar3;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x34);
  return param_1 + 0x38;
}

