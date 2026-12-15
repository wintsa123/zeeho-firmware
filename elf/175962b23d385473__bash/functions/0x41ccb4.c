// 功能：功能未能确认；可见对 shell_version_string、fputs 的调用。
// rea decompile_all
// name: FUN_0041ccb4
// address: 0x41ccb4
// body: available
// range: 0x41ccb4-0x41cec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ce54 to 0x4176a0 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041ccb4(FILE *param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  ulong extraout_x0;
  ulong uVar7;
  size_t sVar8;
  long lVar9;
  undefined **ppuVar10;
  
  if (param_2 != 0) {
    pcVar4 = (char *)shell_version_string();
    fprintf(param_1,"GNU bash, version %s-(%s)\n",pcVar4,"aarch64-buildroot-linux-gnu");
  }
  fprintf(param_1,
          "Usage:\t%s [GNU long option] [option] ...\n\t%s [GNU long option] [option] script-file ...\n"
          ,shell_name,shell_name);
  fputs("GNU long options:\n",param_1);
  ppuVar10 = &PTR_s_debug_0049462a_3_0047efe0;
  while( true ) {
    if (*ppuVar10 == (char *)0x0) break;
    fprintf(param_1,"\t--%s\n",*ppuVar10);
    ppuVar10 = ppuVar10 + 4;
  }
  lVar9 = 0;
  pcVar4 = (char *)0x0;
  fputs("Shell options:\n",param_1);
  fputs("\t-ilrsD or -c command or -O shopt_option\t\t(invocation only)\n",param_1);
  while( true ) {
    puVar1 = shell_builtins;
    pcVar5 = *(char **)(shell_builtins + lVar9);
    if (pcVar5 == (char *)0x0) break;
    if ((*pcVar5 == 's') && (iVar3 = strcmp(pcVar5,"set"), iVar3 == 0)) {
      sVar8 = strlen(*(char **)(puVar1 + lVar9 + 0x20));
      pcVar4 = (char *)xmalloc(sVar8 + 1);
      pcVar4 = strcpy(pcVar4,*(char **)(shell_builtins + lVar9 + 0x20));
    }
    lVar9 = lVar9 + 0x30;
  }
  uVar7 = 0;
  if (pcVar4 != (char *)0x0) {
    pcVar5 = strchr(pcVar4,0x5b);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = pcVar4;
    }
    do {
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 == '-');
    pcVar6 = strchr(pcVar5,0x5d);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    fprintf(param_1,"\t-%s or -o option\n",pcVar5);
    free(pcVar4);
    uVar7 = extraout_x0;
  }
  if (param_2 == 0) {
    return uVar7;
  }
  fprintf(param_1,"Type `%s -c \"help set\"\' for more information about shell options.\n",
          shell_name);
  fprintf(param_1,"Type `%s -c help\' for more information about shell builtin commands.\n",
          shell_name);
  fputs("Use the `bashbug\' command to report bugs.\n",param_1);
  fputc(10,param_1);
  fputs("bash home page: <http://www.gnu.org/software/bash>\n",param_1);
  uVar2 = fputs("General help using GNU software: <http://www.gnu.org/gethelp/>\n",param_1);
  return (ulong)uVar2;
}

