// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: sh_canonpath
// address: 0x47ab60
// body: available
// range: 0x47ab60-0x47adc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * sh_canonpath(char *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  
  if ((param_2 >> 3 & 1) == 0) {
    sVar5 = strlen(param_1);
    pcVar6 = (char *)xmalloc(sVar5 + 1);
    pcVar6 = strcpy(pcVar6,param_1);
  }
  else {
    pcVar6 = param_1;
  }
  cVar1 = *param_1;
  if (cVar1 == '/') {
    if (param_1[1] == '/') {
      uVar11 = (uint)(param_1[2] != '/');
    }
    else {
      uVar11 = 0;
    }
    cVar3 = '/';
    pcVar8 = pcVar6 + (long)(int)uVar11 + 1;
  }
  else {
    uVar11 = 0;
    cVar3 = '.';
    pcVar8 = pcVar6;
  }
  pcVar9 = pcVar8;
  pcVar10 = pcVar8;
  pcVar7 = pcVar8;
LAB_0047abf8:
  do {
    cVar2 = *pcVar10;
    if (cVar2 == '\0') {
      pcVar8 = pcVar9;
      if (pcVar9 == pcVar6) {
        pcVar8 = pcVar9 + 1;
        *pcVar9 = cVar3;
      }
      *pcVar8 = '\0';
      if ((((*pcVar6 == '/') && (pcVar6[1] == '/')) && (pcVar6[2] != '/')) && (uVar11 == 0)) {
        if (pcVar6[2] == '\0') {
          pcVar6[1] = '\0';
        }
        else {
          strcpy(pcVar6,pcVar6 + 1);
        }
      }
      return pcVar6;
    }
    if (cVar2 == '/') {
LAB_0047ac74:
      pcVar10 = pcVar10 + 1;
      goto LAB_0047abf8;
    }
    if (cVar2 == '.') {
      cVar2 = pcVar10[1];
      if (cVar2 == '/' || cVar2 == '\0') goto LAB_0047ac74;
      if ((cVar2 == '.') && (pcVar10[2] == '/' || pcVar10[2] == '\0')) {
        pcVar10 = pcVar10 + 2;
        if (pcVar7 < pcVar9) {
          if ((param_2 & 1) != 0) {
            cVar2 = *pcVar9;
            *pcVar9 = '\0';
            iVar4 = FUN_0047ab14(pcVar6);
            if (iVar4 == 0) goto LAB_0047acd8;
            *pcVar9 = cVar2;
          }
          do {
            pcVar9 = pcVar9 + -1;
            if (pcVar7 == pcVar9) break;
          } while (*pcVar9 != '/');
        }
        else if (cVar1 != '/') {
          if (pcVar9 == pcVar8) {
            pcVar7 = pcVar8;
          }
          else {
            *pcVar9 = '/';
            pcVar7 = pcVar9 + 1;
          }
          pcVar9 = pcVar7 + 2;
          pcVar7[0] = '.';
          pcVar7[1] = '.';
          pcVar7 = pcVar9;
        }
        goto LAB_0047abf8;
      }
    }
    if (pcVar9 != pcVar8) {
      *pcVar9 = '/';
      pcVar9 = pcVar9 + 1;
    }
    for (; cVar2 = *pcVar10, cVar2 != '/' && cVar2 != '\0'; pcVar10 = pcVar10 + 1) {
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    }
    if ((param_2 & 2) != 0) {
      cVar2 = *pcVar9;
      *pcVar9 = '\0';
      iVar4 = FUN_0047ab14(pcVar6);
      if (iVar4 == 0) {
LAB_0047acd8:
        if ((param_2 & 8) == 0) {
          free(pcVar6);
        }
        return (char *)0x0;
      }
      *pcVar9 = cVar2;
    }
  } while( true );
}

