// 功能：功能未能确认。
// rea decompile_all
// name: cJSON_Minify
// address: 0x53e880
// body: available
// range: 0x53e880-0x53e9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cJSON_Minify(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  
  pcVar1 = param_1;
  cVar7 = *param_1;
joined_r0x0053e888:
  do {
    while( true ) {
      while( true ) {
        if (cVar7 == '\0') {
          *pcVar1 = '\0';
          return;
        }
        if ((((cVar7 != ' ') && (cVar7 != '\t')) && (cVar7 != '\r')) && (cVar7 != '\n')) break;
        pcVar4 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar7 = *pcVar4;
      }
      if (cVar7 == '/') break;
      if (cVar7 == '\"') {
        *pcVar1 = '\"';
        cVar7 = param_1[1];
        pcVar4 = param_1;
        while( true ) {
          pcVar2 = pcVar1 + 1;
          pcVar6 = pcVar4 + 1;
          cVar5 = cVar7;
          if ((cVar7 == '\"') || (cVar5 = '\0', cVar7 == '\0')) break;
          pcVar8 = pcVar2;
          if (cVar7 == '\\') {
            pcVar8 = pcVar1 + 2;
            pcVar6 = pcVar4 + 2;
            *pcVar2 = '\\';
          }
          *pcVar8 = *pcVar6;
          cVar7 = pcVar6[1];
          pcVar4 = pcVar6;
          pcVar1 = pcVar8;
        }
        *pcVar2 = cVar5;
        pcVar1 = pcVar1 + 2;
        param_1 = pcVar4 + 2;
        cVar7 = pcVar4[2];
      }
      else {
LAB_0053e8bc:
        param_1 = param_1 + 1;
        *pcVar1 = cVar7;
        pcVar1 = pcVar1 + 1;
        cVar7 = *param_1;
      }
    }
    cVar5 = '/';
    pcVar4 = param_1;
    if (param_1[1] != '/') {
      if (param_1[1] != '*') goto LAB_0053e8bc;
      cVar7 = '*';
      bVar3 = true;
      while ((bVar3 && ((bVar3 = cVar7 != '*', cVar7 = pcVar4[2], bVar3 || (cVar7 != '/'))))) {
        bVar3 = cVar7 != '\0';
        pcVar4 = pcVar4 + 1;
      }
      param_1 = pcVar4 + 3;
      cVar7 = pcVar4[3];
      goto joined_r0x0053e888;
    }
    while ((param_1 = pcVar4 + 1, cVar7 = cVar5, cVar5 != '\n' && (cVar5 != '\0'))) {
      cVar5 = pcVar4[2];
      pcVar4 = param_1;
    }
  } while( true );
}

