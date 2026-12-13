// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0011651c
// address: 0x11651c
// body: available
// range: 0x11651c-0x1165f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0011651c(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  puVar1 = (ulong *)*param_1;
  do {
    if (puVar1 == (ulong *)0x0) {
      return param_1;
    }
    if ((short)puVar1[2] == (short)param_2[2]) {
      uVar3 = *param_2;
      uVar2 = *puVar1;
      uVar4 = uVar2 & uVar3;
      if ((((uint)puVar1[5] >> 0xe & 1) == 0) || ((param_2[5] & 0xffff000000000201) != 0x201)) {
        if (uVar2 == uVar4) goto LAB_00116574;
        goto LAB_001165a4;
      }
      if (uVar3 == uVar4) {
        return param_1;
      }
      if (uVar2 != uVar4) goto LAB_001165cc;
LAB_00116574:
      if (*(short *)((long)param_2 + 0x12) < *(short *)((long)puVar1 + 0x12)) {
LAB_001165a4:
        if ((uVar3 != uVar4) || (*(short *)((long)puVar1 + 0x14) < *(short *)((long)param_2 + 0x14))
           ) goto LAB_001165cc;
      }
      else {
        if (*(short *)((long)puVar1 + 0x14) <= *(short *)((long)param_2 + 0x14)) {
          if (*(short *)((long)puVar1 + 0x16) <= *(short *)((long)param_2 + 0x16)) {
            return (ulong *)0x0;
          }
          goto LAB_001165a4;
        }
        if (uVar2 != uVar3) goto LAB_001165cc;
      }
      if (*(short *)((long)param_2 + 0x16) <= *(short *)((long)puVar1 + 0x16)) {
        return param_1;
      }
    }
LAB_001165cc:
    param_1 = puVar1 + 8;
    puVar1 = (ulong *)puVar1[8];
  } while( true );
}

