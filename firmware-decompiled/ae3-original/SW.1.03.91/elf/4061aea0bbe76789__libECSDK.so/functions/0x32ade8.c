// 功能：功能未能确认；可见将 param_1 写入 lVar2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_0032ade8
// address: 0x32ade8
// body: available
// range: 0x32ade8-0x32ae7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032ade8(long *param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  
  lVar2 = param_1[0x91];
  if (lVar2 != 0) {
    *param_2 = *(undefined4 *)(lVar2 + 0x40);
    *(long **)(lVar2 + 0x38) = param_1;
    return 1;
  }
  lVar3 = *param_1;
  puVar4 = *(undefined8 **)(lVar3 + 0x1238);
  auVar5 = FUN_00332af0();
  lVar1 = FUN_00332b58(auVar5._0_8_,auVar5._8_8_,*puVar4,puVar4[1]);
  lVar2 = 0;
  if (2 < lVar1) {
    if (lVar1 < 0x33) {
      lVar2 = lVar1 / 3;
    }
    else {
      lVar2 = 0x32;
      if (0xfa < lVar1) {
        lVar2 = 200;
      }
    }
  }
  FUN_003250e8(lVar3,lVar2,1);
  return 0;
}

