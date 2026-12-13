// 功能：功能未能确认；可见返回表达式 pcVar1 + 2。
// rea decompile_all
// name: FUN_00448838
// address: 0x448838
// body: available
// range: 0x448838-0x4488c3 inclusive
// range: 0x4488c8-0x4488e3 inclusive
// range: 0x4488e8-0x448953 inclusive
// range: 0x448958-0x44898b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00448838(char *param_1)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  
  pcVar1 = param_1;
LAB_00448868:
  do {
    cVar3 = pcVar1[1];
    while( true ) {
      if (cVar3 == '\0') {
        return param_1;
      }
      if (cVar3 == '[') break;
      if ((((byte)(cVar3 - 0x2aU) < 2 || (cVar3 == '?' || cVar3 == '@')) || cVar3 == '!') &&
         (pcVar1[2] == '(')) goto code_r0x004488d4;
      if (cVar3 == ')') {
        return pcVar1 + 2;
      }
      cVar3 = pcVar1[2];
      pcVar1 = pcVar1 + 1;
    }
    if (DAT_00529314 == 0) {
      lVar2 = FUN_0041a800("POSIXLY_CORRECT");
      DAT_00529314 = -(uint)(lVar2 == 0) | 1;
    }
    cVar3 = pcVar1[2];
    if ((cVar3 == '!') || ((int)DAT_00529314 < 0 && cVar3 == '^')) {
      cVar3 = pcVar1[3];
      pcVar1 = pcVar1 + 3;
    }
    else {
      pcVar1 = pcVar1 + 2;
    }
    if (cVar3 == ']') {
      cVar3 = pcVar1[1];
      pcVar1 = pcVar1 + 1;
    }
    while (cVar3 != ']') {
      pcVar1 = pcVar1 + 1;
      if (cVar3 == '\0') {
        return param_1;
      }
      cVar3 = *pcVar1;
    }
  } while( true );
code_r0x004488d4:
  pcVar1 = (char *)FUN_00448838(pcVar1 + 2);
  goto LAB_00448868;
}

