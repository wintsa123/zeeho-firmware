// 功能：功能未能确认；函数体调用了 FUN_00349f50、FUN_00349fd8。
// rea decompile_all
// name: FUN_0034a028
// address: 0x34a028
// body: available
// range: 0x34a028-0x34a12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034a028(char *param_1,char *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_3 == '\0') {
    pcVar3 = (char *)FUN_00349f50(param_2);
  }
  else {
    pcVar3 = param_2;
  }
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    bVar1 = true;
    pcVar4 = param_1;
    do {
      while (pcVar3 <= param_2) {
        if (cVar2 == ' ') {
          if (bVar1) {
            pcVar4[0] = '%';
            pcVar4[1] = '2';
            param_1 = pcVar4 + 3;
            pcVar4[2] = '0';
          }
          else {
            *pcVar4 = '+';
            param_1 = pcVar4 + 1;
          }
        }
        else {
          if (cVar2 == '?') {
            bVar1 = false;
          }
          cVar2 = FUN_00349fd8();
          if (cVar2 == '\0') {
            param_1 = pcVar4 + 1;
            *pcVar4 = *param_2;
          }
          else {
            param_1 = pcVar4 + 3;
            FUN_00320010(pcVar4,4,"%%%02x",*param_2);
          }
        }
        param_2 = param_2 + 1;
        cVar2 = *param_2;
        pcVar4 = param_1;
        if (cVar2 == '\0') goto LAB_0034a0d8;
      }
      *pcVar4 = cVar2;
      param_1 = pcVar4 + 1;
      param_2 = param_2 + 1;
      cVar2 = *param_2;
      pcVar4 = param_1;
    } while (cVar2 != '\0');
  }
LAB_0034a0d8:
  *param_1 = '\0';
  return;
}

