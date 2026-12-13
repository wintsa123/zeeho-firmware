// 功能：功能未能确认；可见对 bash_tilde_expand、strlen 的调用。
// rea decompile_all
// name: FUN_00458800
// address: 0x458800
// body: available
// range: 0x458800-0x458963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00458800(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    rl_filename_completion_desired = 1;
    if (DAT_004b26c8 != (undefined8 *)0x0) {
      free(DAT_004b26c8);
    }
    pcVar2 = DAT_004b26d8;
    if ((DAT_004b26d0 != DAT_004b26d8) && (DAT_004b26d0 != (char *)0x0)) {
      free(DAT_004b26d0);
    }
    if (pcVar2 != (char *)0x0) {
      free(pcVar2);
    }
    pcVar2 = (char *)bash_tilde_expand(param_1,0);
    if (rl_explicit_arg == 0) {
      sVar3 = strlen(pcVar2);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      DAT_004b26d0 = strcpy(pcVar4,pcVar2);
      DAT_004b26d8 = DAT_004b26d0;
    }
    else {
      sVar3 = strlen(pcVar2);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      DAT_004b26d0 = strcpy(pcVar4,pcVar2);
      sVar3 = strlen(pcVar2);
      iVar1 = (int)sVar3;
      DAT_004b26d8 = (char *)xmalloc((long)(iVar1 + 2));
      pcVar4 = strcpy(DAT_004b26d8,pcVar2);
      pcVar4[iVar1] = '*';
      pcVar4[(long)iVar1 + 1] = '\0';
    }
    if (param_1 != pcVar2) {
      free(pcVar2);
    }
    DAT_004b26c8 = (undefined8 *)shell_glob_filename(DAT_004b26d8);
    DAT_004b26e0 = 0;
    if (DAT_004b26c8 == &glob_error_return) {
      DAT_004b26c8 = (undefined8 *)0x0;
    }
  }
  if (DAT_004b26c8 == (undefined8 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = DAT_004b26c8[DAT_004b26e0];
  }
  DAT_004b26e0 = DAT_004b26e0 + 1;
  return uVar5;
}

