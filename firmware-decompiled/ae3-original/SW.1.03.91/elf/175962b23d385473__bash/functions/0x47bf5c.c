// 功能：功能未能确认；可见对 strcmp、opendir 的调用。
// rea decompile_all
// name: spname
// address: 0x47bf5c
// body: available
// range: 0x47bf5c-0x47c1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong spname(char *param_1,char *param_2)

{
  char *__s1;
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  DIR *__dirp;
  dirent64 *pdVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  byte bVar10;
  char local_2010 [4096];
  char acStack_1010 [8];
  char local_1008 [4104];
  
  pcVar7 = param_1;
  pcVar8 = param_2;
  do {
    if (*pcVar7 == '/') {
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar8 + 1;
      *pcVar8 = '/';
    }
    else {
      *pcVar8 = '\0';
      if (*pcVar7 == '\0') {
        if ((((param_1[1] == '\0') && (param_2[1] == '\0')) && (*param_1 != '.')) &&
           (*param_2 == '.')) {
          return 0xffffffff;
        }
        iVar3 = strcmp(param_1,param_2);
        return (ulong)(iVar3 != 0);
      }
      pcVar4 = local_2010;
      for (; cVar1 = *pcVar7, cVar1 != '/' && cVar1 != '\0'; pcVar7 = pcVar7 + 1) {
        if (pcVar4 < acStack_1010) {
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        }
      }
      cVar1 = *param_2;
      *pcVar4 = '\0';
      pcVar4 = ".";
      if (cVar1 != '\0') {
        pcVar4 = param_2;
      }
      __dirp = opendir(pcVar4);
      if (__dirp == (DIR *)0x0) {
        return 0xffffffff;
      }
      bVar10 = 3;
      do {
        pdVar5 = readdir64(__dirp);
        if (pdVar5 == (dirent64 *)0x0) break;
        pcVar4 = pdVar5->d_name;
        lVar6 = 0;
        do {
          cVar1 = local_2010[lVar6];
          __s1 = pcVar4 + lVar6;
          cVar2 = pcVar4[lVar6];
          if (cVar2 != cVar1) {
            if (cVar2 == '\0') {
LAB_0047c114:
              if (cVar1 == '\0') {
                bVar9 = 3;
              }
              else {
                iVar3 = strcmp(__s1,local_2010 + lVar6 + 1);
                bVar9 = (iVar3 != 0) + 2;
              }
            }
            else {
              if (cVar1 == '\0') {
LAB_0047c104:
                iVar3 = strcmp(__s1 + 1,local_2010 + lVar6);
                if (iVar3 != 0) goto LAB_0047c114;
              }
              else {
                if (((__s1[1] != '\0') && (local_2010[lVar6 + 1] != '\0')) &&
                   ((cVar2 == local_2010[lVar6 + 1] &&
                    ((cVar1 == __s1[1] &&
                     (iVar3 = strcmp(__s1 + 2,local_2010 + lVar6 + 2), iVar3 == 0)))))) {
                  bVar9 = 1;
                  goto LAB_0047c130;
                }
                iVar3 = strcmp(__s1 + 1,local_2010 + lVar6 + 1);
                if (iVar3 != 0) goto LAB_0047c104;
              }
              bVar9 = 2;
            }
            goto LAB_0047c130;
          }
          lVar6 = lVar6 + 1;
        } while (cVar2 != '\0');
        bVar9 = 0;
LAB_0047c130:
      } while ((bVar10 < bVar9 || bVar9 == 3) ||
              (strcpy(local_1008,pcVar4), bVar10 = bVar9, bVar9 != 0));
      closedir(__dirp);
      if ((local_1008[0] == '.') && (local_1008[1] == '\0')) {
        return 0xffffffff;
      }
      if (bVar10 == 3) {
        return 0xffffffff;
      }
      lVar6 = 0;
      do {
        pcVar4 = pcVar8 + lVar6;
        cVar1 = local_1008[lVar6];
        pcVar8[lVar6] = cVar1;
        lVar6 = lVar6 + 1;
      } while (cVar1 != '\0');
    }
    pcVar8 = pcVar4;
  } while( true );
}

