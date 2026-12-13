// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: strsub
// address: 0x45cde0
// body: available
// range: 0x45cde0-0x45cf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45ce98 to 0x418280 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strsub(char *param_1,char *param_2,char *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  
  bVar4 = true;
  sVar6 = strlen(param_2);
  iVar2 = (int)sVar6;
  sVar6 = strlen(param_3);
  iVar3 = (int)sVar6;
  iVar9 = iVar2;
  if (iVar2 == 0) {
    iVar9 = 1;
  }
  iVar14 = 0;
  uVar12 = 0;
  pcVar8 = (char *)0x0;
  iVar10 = 0;
  while( true ) {
    iVar11 = (int)uVar12;
    if (param_1[iVar14] == '\0') break;
    if ((!bVar4) ||
       ((iVar2 != 0 &&
        ((*param_2 != param_1[iVar14] ||
         (iVar5 = strncmp(param_1 + iVar14,param_2,(long)iVar2), iVar5 != 0)))))) {
      uVar1 = iVar11 + 1;
      if (iVar10 <= (int)uVar1) {
        iVar10 = iVar10 + 0x10 + (uVar1 - iVar10 & 0xfffffff0);
        pcVar8 = (char *)xrealloc(pcVar8,(long)iVar10);
      }
      uVar12 = (ulong)uVar1;
      lVar13 = (long)iVar14;
      iVar14 = iVar14 + 1;
      pcVar8[iVar11] = param_1[lVar13];
    }
    else {
      if ((iVar3 != 0) && (iVar10 <= iVar11 + iVar3)) {
        do {
          iVar10 = iVar10 + iVar3 * 2;
        } while (iVar10 <= iVar11 + iVar3);
        pcVar8 = (char *)xrealloc(pcVar8,(long)iVar10);
      }
      uVar7 = (long)iVar11;
      while( true ) {
        uVar12 = uVar7 & 0xffffffff;
        if (param_3[uVar7 - (long)iVar11] == '\0') break;
        pcVar8[uVar7] = param_3[uVar7 - (long)iVar11];
        uVar7 = uVar7 + 1;
      }
      iVar14 = iVar14 + iVar9;
      bVar4 = param_4 != 0;
    }
  }
  if (pcVar8 == (char *)0x0) {
    sVar6 = strlen(param_1);
    pcVar8 = (char *)xmalloc(sVar6 + 1);
    pcVar8 = strcpy(pcVar8,param_1);
    return pcVar8;
  }
  pcVar8[iVar11] = '\0';
  return pcVar8;
}

