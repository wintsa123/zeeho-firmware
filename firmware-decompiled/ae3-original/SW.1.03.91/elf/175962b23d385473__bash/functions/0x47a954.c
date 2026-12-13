// 功能：功能未能确认；可见对 xmalloc、get_working_directory 的调用。
// rea decompile_all
// name: sh_makepath
// address: 0x47a954
// body: available
// range: 0x47a954-0x47ab13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * sh_makepath(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  if (param_1 == (char *)0x0) {
LAB_0047a980:
    if ((param_3 >> 1 & 1) == 0) {
LAB_0047a9ac:
      pcVar2 = (char *)xmalloc(2);
      iVar9 = 1;
      pcVar2[0] = '.';
      pcVar2[1] = '\0';
      goto LAB_0047a9c4;
    }
    pcVar2 = (char *)get_working_directory("sh_makepath");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)get_string_value(&DAT_00480deb);
      if (pcVar2 == (char *)0x0) goto LAB_0047a9ac;
      sVar3 = strlen(pcVar2);
      pcVar6 = (char *)xmalloc(sVar3 + 1);
      pcVar2 = strcpy(pcVar6,pcVar2);
LAB_0047aa98:
    }
  }
  else {
    cVar1 = *param_1;
    if (cVar1 == '\0') goto LAB_0047a980;
    if ((((param_3 >> 3 & 1) != 0) && (cVar1 == '.')) &&
       ((param_1[1] == '\0' || ((param_1[1] == '/' && (param_1[2] == '\0')))))) {
      pcVar2 = "";
      iVar9 = 0;
      goto LAB_0047a9c4;
    }
    if (((param_3 & 1) != 0) && (cVar1 == '~')) {
      pcVar2 = (char *)bash_tilde_expand(param_1,0);
      goto LAB_0047aa98;
    }
    pcVar2 = param_1;
  }
  sVar3 = strlen(pcVar2);
  iVar9 = (int)sVar3;
LAB_0047a9c4:
  sVar3 = strlen(param_2);
  iVar7 = (int)sVar3;
  if ((((param_3 >> 2 & 1) != 0) && (*param_2 == '.')) && (param_2[1] == '/')) {
    param_2 = param_2 + 2;
    iVar7 = iVar7 + -2;
  }
  pcVar4 = (char *)xmalloc((long)(iVar7 + 2 + iVar9));
  pcVar5 = pcVar4;
  pcVar6 = pcVar2;
  while( true ) {
    cVar1 = *pcVar6;
    if (cVar1 == '\0') break;
    pcVar6 = pcVar6 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  }
  if ((pcVar2 < pcVar6) && (pcVar6[-1] != '/')) {
    *pcVar5 = '/';
    pcVar5 = pcVar5 + 1;
  }
  lVar8 = 0;
  do {
    cVar1 = param_2[lVar8];
    pcVar5[lVar8] = cVar1;
    lVar8 = lVar8 + 1;
  } while (cVar1 != '\0');
  if ((pcVar2 != param_1) && (pcVar2 != "")) {
    free(pcVar2);
  }
  return pcVar4;
}

