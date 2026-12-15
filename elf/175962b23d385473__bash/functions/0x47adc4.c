// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: sh_physpath
// address: 0x47adc4
// body: available
// range: 0x47adc4-0x47b0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * sh_physpath(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *__path;
  char *pcVar3;
  ssize_t sVar4;
  int *piVar5;
  char *__s;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  long lVar11;
  char acStack_2010 [4104];
  char local_1008 [4104];
  
  sVar2 = strlen(param_1);
  __path = (char *)xmalloc(0x1001);
  if ((int)sVar2 < 0x1000) {
    pcVar3 = (char *)xmalloc(0x1001);
    strcpy(pcVar3,param_1);
  }
  else {
    sVar2 = strlen(param_1);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,param_1);
  }
  if ((*pcVar3 == '/') && (pcVar3[1] == '/')) {
    uVar7 = (uint)(pcVar3[2] != '/');
  }
  else {
    uVar7 = 0;
  }
  pcVar6 = __path;
  for (__s = pcVar3; __s < pcVar3 + (long)(int)uVar7 + 1; __s = __s + 1) {
    *pcVar6 = *__s;
    pcVar6 = pcVar6 + 1;
  }
  iVar9 = 0;
  pcVar8 = pcVar6;
LAB_0047ae7c:
  do {
    cVar1 = *__s;
    if (cVar1 == '\0') {
      *pcVar6 = '\0';
      free(pcVar3);
      if ((((*__path == '/') && (__path[1] == '/')) && (__path[2] != '/')) && (uVar7 == 0)) {
        if (__path[2] == '\0') {
          __path[1] = '\0';
        }
        else {
          strcpy(__path,__path + 1);
        }
      }
      return __path;
    }
    if (cVar1 != '/') {
      if (cVar1 == '.') {
        cVar1 = __s[1];
        if (cVar1 == '/' || cVar1 == '\0') goto LAB_0047aef8;
        if ((cVar1 == '.') && (__s[2] == '/' || __s[2] == '\0')) {
          __s = __s + 2;
          if (pcVar8 < pcVar6) {
            do {
              pcVar6 = pcVar6 + -1;
              if (pcVar8 == pcVar6) break;
            } while (*pcVar6 != '/');
          }
          goto LAB_0047ae7c;
        }
      }
      if (pcVar6 == pcVar8) {
        pcVar10 = pcVar6;
      }
      else {
        *pcVar6 = '/';
        pcVar10 = pcVar6 + 1;
      }
      for (; cVar1 = *__s, cVar1 != '/' && cVar1 != '\0'; __s = __s + 1) {
        if (0xfff < (long)pcVar10 - (long)__path) goto LAB_0047afc0;
        *pcVar10 = cVar1;
        pcVar10 = pcVar10 + 1;
      }
      *pcVar10 = '\0';
      sVar4 = readlink(__path,local_1008,0x1000);
      if ((int)sVar4 < 0) {
        piVar5 = __errno_location();
        if (*piVar5 == 0x16) {
          pcVar6 = pcVar10;
          goto LAB_0047ae7c;
        }
      }
      else {
        iVar9 = iVar9 + 1;
        if (iVar9 < 0x15) {
          lVar11 = (long)(int)sVar4;
          local_1008[lVar11] = '\0';
          sVar2 = strlen(__s);
          if (lVar11 + 2 + sVar2 < 0x1000) {
            strcpy(acStack_2010,local_1008);
            acStack_2010[lVar11] = '/';
            strcpy(acStack_2010 + lVar11,__s);
            strcpy(pcVar3,acStack_2010);
            if (local_1008[0] == '/') {
              if ((*pcVar3 == '/') && (pcVar3[1] == '/')) {
                uVar7 = (uint)(pcVar3[2] != '/');
              }
              else {
                uVar7 = 0;
              }
              pcVar6 = __path;
              for (__s = pcVar3; __s < pcVar3 + (long)(int)uVar7 + 1; __s = __s + 1) {
                *pcVar6 = *__s;
                pcVar6 = pcVar6 + 1;
              }
              pcVar8 = pcVar6;
            }
            else {
              __s = pcVar3;
            }
            goto LAB_0047ae7c;
          }
LAB_0047afc0:
          piVar5 = __errno_location();
          iVar9 = 0x24;
        }
        else {
          piVar5 = __errno_location();
          iVar9 = 0x28;
        }
        *piVar5 = iVar9;
      }
      free(__path);
      free(pcVar3);
      return (char *)0x0;
    }
LAB_0047aef8:
    __s = __s + 1;
  } while( true );
}

