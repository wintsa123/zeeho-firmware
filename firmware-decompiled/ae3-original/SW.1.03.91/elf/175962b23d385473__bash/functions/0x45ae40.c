// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: bash_servicename_completion_function
// address: 0x45ae40
// body: available
// range: 0x45ae40-0x45af93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45af70 to 0x418280 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * bash_servicename_completion_function(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  servent *psVar6;
  char *pcVar7;
  char **ppcVar8;
  
  if (param_2 == 0) {
    if (DAT_004b2768 != (char *)0x0) {
      free(DAT_004b2768);
    }
    sVar4 = strlen(param_1);
    pcVar5 = (char *)xmalloc(sVar4 + 1);
    DAT_004b2768 = strcpy(pcVar5,param_1);
    sVar4 = strlen(DAT_004b2768);
    DAT_004b2770 = (int)sVar4;
    setservent(0);
  }
  while( true ) {
    psVar6 = getservent();
    iVar2 = DAT_004b2770;
    pcVar5 = DAT_004b2768;
    DAT_004b2778 = psVar6;
    if (psVar6 == (servent *)0x0) {
      endservent();
      return (char *)0x0;
    }
    pcVar7 = psVar6->s_name;
    if ((DAT_004b2770 == 0) ||
       ((cVar1 = *DAT_004b2768, *pcVar7 == cVar1 &&
        (iVar3 = strncmp(DAT_004b2768,pcVar7,(long)DAT_004b2770), iVar3 == 0)))) break;
    for (ppcVar8 = psVar6->s_aliases; pcVar7 = *ppcVar8, pcVar7 != (char *)0x0;
        ppcVar8 = ppcVar8 + 1) {
      if ((*pcVar7 == cVar1) && (iVar3 = strncmp(pcVar5,pcVar7,(long)iVar2), iVar3 == 0)) {
        sVar4 = strlen(pcVar7);
        pcVar5 = (char *)xmalloc(sVar4 + 1);
        goto LAB_0045af5c;
      }
    }
  }
  sVar4 = strlen(pcVar7);
  pcVar5 = (char *)xmalloc(sVar4 + 1);
  pcVar7 = DAT_004b2778->s_name;
LAB_0045af5c:
  pcVar5 = strcpy(pcVar5,pcVar7);
  return pcVar5;
}

