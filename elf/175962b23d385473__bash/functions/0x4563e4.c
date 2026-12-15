// 功能：功能未能确认；可见对 sh_backslash_quote、xmalloc 的调用。
// rea decompile_all
// name: FUN_004563e4
// address: 0x4563e4
// body: available
// range: 0x4563e4-0x4566cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456400 to 0x47c460 sh_backslash_quote (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004563e4(long *param_1,uint param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  size_t sVar7;
  ulong uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  char cVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  
  if (param_2 == param_3) {
    if (param_1[(int)param_2] == 0) {
      lVar6 = *param_1;
    }
    else {
      lVar6 = param_1[(int)param_2] + (long)param_4;
    }
    pcVar5 = (char *)sh_backslash_quote(lVar6,0,0);
    return pcVar5;
  }
  iVar13 = 0x10;
  pcVar5 = (char *)xmalloc(0x10);
  *pcVar5 = '\0';
  iVar15 = 0;
  uVar3 = param_2;
  do {
    if ((int)param_3 <= (int)uVar3) {
      if (param_4 == 0) {
        cVar12 = '\0';
        if (iVar15 != 0) {
          cVar12 = '}';
        }
        sVar7 = strlen(pcVar5);
        pcVar5[sVar7 - 1] = cVar12;
      }
      return pcVar5;
    }
    uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    pcVar11 = *(char **)((long)param_1 + uVar14);
    sVar7 = strlen(pcVar11);
    uVar16 = sVar7 & 0xffffffff;
    uVar8 = (long)(int)(uVar3 + 1);
    while (uVar4 = (uint)uVar8, (int)uVar4 < (int)param_3) {
      if (param_1[uVar8] == 0) {
        uVar10 = 0;
      }
      else {
        lVar6 = 0;
        do {
          cVar12 = pcVar11[lVar6];
          uVar10 = (uint)lVar6;
          if ((cVar12 == '\0') || (cVar1 = *(char *)(param_1[uVar8] + lVar6), cVar1 == '\0')) break;
          lVar6 = lVar6 + 1;
        } while (cVar12 == cVar1);
      }
      if ((int)uVar10 <= param_4) break;
      uVar16 = (ulong)uVar10;
      uVar8 = uVar8 + 1;
    }
    if ((param_4 == 0 && uVar3 == param_2) && (param_3 - 1 != uVar4 - 1)) {
      iVar13 = iVar13 + 1;
      iVar15 = iVar15 + 1;
      pcVar5 = (char *)xrealloc(pcVar5,(long)iVar13);
      pcVar5[0] = '{';
      pcVar5[1] = '\0';
    }
    lVar6 = (long)param_4;
    if (uVar3 == uVar4 - 1) {
      sVar7 = strlen((char *)(*(long *)((long)param_1 + uVar14) + lVar6));
      pcVar11 = (char *)xmalloc(sVar7 + 1);
      pcVar9 = strcpy(pcVar11,(char *)(*(long *)((long)param_1 + uVar14) + lVar6));
      pcVar11 = (char *)sh_backslash_quote(pcVar9,0,0);
      free(pcVar9);
    }
    else {
      iVar2 = (int)uVar16 - param_4;
      pcVar11 = (char *)xmalloc((long)(iVar2 + 1));
      pcVar11 = strncpy(pcVar11,(char *)(*(long *)((long)param_1 + uVar14) + lVar6),(long)iVar2);
      pcVar11[iVar2] = '\0';
      pcVar9 = (char *)sh_backslash_quote(pcVar11,0,0);
      free(pcVar11);
      sVar7 = strlen(pcVar9);
      iVar13 = iVar13 + 1 + (int)sVar7;
      pcVar5 = (char *)xrealloc(pcVar5,(long)iVar13);
      strcat(pcVar5,pcVar9);
      free(pcVar9);
      strcat(pcVar5,"{");
      pcVar11 = (char *)FUN_004563e4(param_1,(ulong)uVar3,uVar8 & 0xffffffff,uVar16);
      sVar7 = strlen(pcVar11);
      pcVar11[sVar7 - 1] = '}';
    }
    sVar7 = strlen(pcVar11);
    iVar13 = iVar13 + (int)sVar7 + 1;
    pcVar5 = (char *)xrealloc(pcVar5,(long)iVar13);
    strcat(pcVar5,pcVar11);
    strcat(pcVar5,",");
    free(pcVar11);
    uVar3 = uVar4;
  } while( true );
}

