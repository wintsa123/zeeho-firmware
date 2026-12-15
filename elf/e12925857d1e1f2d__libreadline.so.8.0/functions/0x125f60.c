// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: rl_variable_dumper
// address: 0x125f60
// body: available
// range: 0x125f60-0x126053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rl_variable_dumper(int param_1)

{
  long lVar1;
  char *__format;
  char *pcVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  long lVar5;
  
  for (ppuVar3 = &PTR__rl_bind_stty_chars_0014c058; ppuVar3[-1] != (undefined *)0x0;
      ppuVar3 = ppuVar3 + 3) {
    pcVar2 = "off";
    if (*(int *)*ppuVar3 != 0) {
      pcVar2 = "on";
    }
    if (param_1 == 0) {
      __format = "%s is set to `%s\'\n";
    }
    else {
      __format = "set %s %s\n";
    }
    fprintf(rl_outstream,__format,ppuVar3[-1],pcVar2);
  }
  for (lVar5 = 0; puVar4 = (&PTR_s_bell_style_0014b440)[lVar5 * 3], puVar4 != (undefined *)0x0;
      lVar5 = lVar5 + 1) {
    lVar1 = FUN_00124ee8(puVar4);
    if (lVar1 != 0) {
      if (param_1 == 0) {
        pcVar2 = "%s is set to `%s\'\n";
      }
      else {
        pcVar2 = "set %s %s\n";
      }
      fprintf(rl_outstream,pcVar2,puVar4,lVar1);
    }
  }
  return;
}

