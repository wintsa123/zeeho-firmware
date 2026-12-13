// 功能：功能未能确认；可见对 xmalloc、strcpy 的调用。
// rea decompile_all
// name: pat_subst
// address: 0x443644
// body: available
// range: 0x443644-0x4439e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * pat_subst(char *param_1,char *param_2,char *param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  char *local_10;
  char *local_8;
  
  if (param_1 == (char *)0x0) {
    pcVar6 = (char *)xmalloc(1);
    pcVar6 = strcpy(pcVar6,"");
    return pcVar6;
  }
  uVar2 = param_4 & 3;
  cVar3 = *param_1;
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) && (uVar2 - 1 < 2)) {
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      sVar7 = 0;
    }
    else if (param_3[1] == '\0') {
      sVar7 = 1;
    }
    else if (param_3[2] == '\0') {
      sVar7 = 2;
    }
    else {
      sVar7 = strlen(param_3);
    }
    if (cVar3 == '\0') {
      sVar8 = 0;
    }
    else if (param_1[1] == '\0') {
      sVar8 = 1;
    }
    else if (param_1[2] == '\0') {
      sVar8 = 2;
    }
    else {
      sVar8 = strlen(param_1);
    }
    pcVar6 = (char *)xmalloc(sVar7 + 2 + sVar8);
    if (sVar7 == 0) {
      pcVar9 = pcVar6;
      param_3 = param_1;
      goto LAB_0044372c;
    }
    if (uVar2 == 1) {
      strcpy(pcVar6,param_3);
      pcVar9 = pcVar6 + sVar7;
      param_3 = param_1;
      goto LAB_0044372c;
    }
    strcpy(pcVar6,param_1);
  }
  else {
    if ((cVar3 == '\0') &&
       (iVar4 = FUN_0043e5d8(param_1,param_2,uVar2,&local_10,&local_8), iVar4 != 0)) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        sVar8 = 0;
      }
      else if (param_3[1] == '\0') {
        sVar8 = 1;
      }
      else if (param_3[2] == '\0') {
        sVar8 = 2;
      }
      else {
        sVar8 = strlen(param_3);
      }
      pcVar9 = (char *)xmalloc(sVar8 + 1);
      if (sVar8 == 0) {
        *pcVar9 = '\0';
        return pcVar9;
      }
      pcVar6 = pcVar9;
      goto LAB_0044372c;
    }
    pcVar6 = (char *)xmalloc(0x40);
    *pcVar6 = '\0';
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      sVar8 = 0;
    }
    else if (param_3[1] == '\0') {
      sVar8 = 1;
    }
    else if (param_3[2] == '\0') {
      sVar8 = 2;
    }
    else {
      sVar8 = strlen(param_3);
    }
    uVar10 = 0x40;
    iVar4 = 0;
    while( true ) {
      lVar12 = (long)iVar4;
      iVar11 = iVar4;
      if (*param_1 == '\0') break;
      iVar5 = FUN_0043e5d8(param_1,param_2,uVar2,&local_10,&local_8);
      if (iVar5 == 0) break;
      sVar7 = (long)local_10 - (long)param_1;
      uVar1 = lVar12 + sVar8 + sVar7;
      if (uVar10 <= uVar1) {
        do {
          uVar10 = uVar10 + 0x40;
        } while (uVar10 <= uVar1);
        pcVar6 = (char *)xrealloc(pcVar6,uVar10);
      }
      if (sVar7 != 0) {
        iVar4 = iVar4 + (int)sVar7;
        strncpy(pcVar6 + lVar12,param_1,sVar7);
      }
      iVar11 = iVar4;
      if (sVar8 != 0) {
        iVar11 = iVar4 + (int)sVar8;
        strncpy(pcVar6 + iVar4,param_3,sVar8);
      }
      pcVar9 = local_10;
      if (((param_4 & 0x10) == 0) || ((param_4 & 3) != 0)) {
        param_1 = local_8;
        if (local_8 == (char *)0x0) goto LAB_004439cc;
        break;
      }
      param_1 = local_8;
      iVar4 = iVar11;
      if (local_10 == local_8) {
        iVar4 = iVar11 + 1;
        if (uVar10 <= (ulong)(long)iVar4) {
          do {
            uVar10 = uVar10 + 0x40;
          } while (uVar10 <= (ulong)(long)iVar4);
          pcVar6 = (char *)xrealloc(pcVar6,uVar10);
        }
        param_1 = pcVar9 + 1;
        pcVar6[iVar11] = *pcVar9;
        local_8 = local_8 + 1;
      }
    }
    param_3 = param_1;
    if (*param_3 == '\0') {
LAB_004439cc:
      pcVar6[iVar11] = '\0';
      return pcVar6;
    }
    if (param_3[1] == '\0') {
      lVar12 = 2;
    }
    else if (param_3[2] == '\0') {
      lVar12 = 3;
    }
    else {
      sVar8 = strlen(param_3);
      lVar12 = sVar8 + 1;
    }
    sVar8 = (size_t)iVar11;
    if (uVar10 <= sVar8 + lVar12) {
      do {
        uVar10 = uVar10 + 0x40;
      } while (uVar10 <= sVar8 + lVar12);
      pcVar6 = (char *)xrealloc(pcVar6,uVar10);
    }
  }
  pcVar9 = pcVar6 + sVar8;
LAB_0044372c:
  strcpy(pcVar9,param_3);
  return pcVar6;
}

