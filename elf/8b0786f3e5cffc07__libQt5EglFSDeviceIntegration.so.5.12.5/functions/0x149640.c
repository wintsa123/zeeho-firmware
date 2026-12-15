// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00149640
// address: 0x149640
// body: available
// range: 0x149640-0x1496e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00149640(char *param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  puVar5 = *(undefined1 **)(param_1 + 8);
  if (puVar5 != (undefined1 *)0x0) {
    if (*param_1 == '\0') {
      return puVar5[param_2];
    }
    if (*param_1 == '\x03') {
      if (param_2 - *(int *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
        return param_1[0x1c];
      }
      pcVar6 = puVar5 + 2;
      uVar4 = (uint)CONCAT11(*puVar5,puVar5[1]);
      do {
        if (param_2 < uVar4) {
          return '\0';
        }
        pcVar1 = pcVar6 + 3;
        uVar3 = (uint)CONCAT11(pcVar6[1],pcVar6[2]);
        if (param_2 < uVar3) {
          cVar2 = *pcVar6;
          *(uint *)(param_1 + 0x14) = uVar4;
          *(uint *)(param_1 + 0x18) = uVar3 - uVar4;
          param_1[0x1c] = cVar2;
          return cVar2;
        }
        pcVar6 = pcVar1;
        uVar4 = uVar3;
      } while (pcVar1 < puVar5 + *(uint *)(param_1 + 0x10));
    }
  }
  return '\0';
}

