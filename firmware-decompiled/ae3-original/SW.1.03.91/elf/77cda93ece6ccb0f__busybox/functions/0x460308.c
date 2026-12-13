// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00460308
// address: 0x460308
// body: available
// range: 0x460308-0x4603b3 inclusive
// range: 0x4603b8-0x4603c3 inclusive
// range: 0x4603c8-0x4603eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460308(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    if (*param_1 != '\\') goto LAB_00460328;
    cVar1 = param_1[1];
    if (cVar1 == '0') {
      if (param_1[2] == '4') {
        if (param_1[3] != '0') goto LAB_00460328;
        *pcVar2 = ' ';
        param_1 = param_1 + 3;
      }
      else if (param_1[2] == '1') {
        if (param_1[3] == '1') {
          *pcVar2 = '\t';
          param_1 = param_1 + 3;
        }
        else {
          if (param_1[3] != '2') goto LAB_00460328;
          *pcVar2 = '\n';
          param_1 = param_1 + 3;
        }
      }
      else {
LAB_00460328:
        *pcVar2 = *param_1;
      }
    }
    else if (cVar1 == '\\') {
      *pcVar2 = '\\';
      param_1 = param_1 + 1;
    }
    else {
      if (((cVar1 != '1') || (param_1[2] != '3')) || (param_1[3] != '4')) goto LAB_00460328;
      *pcVar2 = '\\';
      param_1 = param_1 + 3;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
    if (cVar1 == '\0') {
      return;
    }
  } while( true );
}

