// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0034c5e0
// address: 0x34c5e0
// body: available
// range: 0x34c5e0-0x34c8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0034c5e0(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *__s;
  char *pcVar6;
  char *__s2;
  char *pcVar7;
  char *__dest;
  
  sVar4 = strlen(param_1);
  pcVar5 = (char *)(*(code *)PTR_malloc_004f1830)(sVar4 + 1);
  if (pcVar5 == (char *)0x0) {
    __s = (char *)0x0;
  }
  else {
    *pcVar5 = '\0';
    __s = (char *)(*(code *)PTR_strdup_004f1848)(param_1);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      pcVar6 = strchr(__s,0x3f);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      __s2 = __s;
      __dest = pcVar5;
LAB_0034c6b0:
      do {
        iVar3 = strncmp("./",__s2,2);
        if (iVar3 == 0) {
LAB_0034c740:
          cVar2 = __s2[2];
          __s2 = __s2 + 2;
        }
        else {
          iVar3 = strncmp("../",__s2,3);
          if (iVar3 == 0) {
            cVar2 = __s2[3];
            __s2 = __s2 + 3;
          }
          else {
            iVar3 = strncmp("/./",__s2,3);
            if (iVar3 == 0) goto LAB_0034c740;
            cVar2 = *__s2;
            pcVar7 = __dest;
            if (cVar2 == '/') {
              if (__s2[1] == '.') {
                cVar1 = __s2[2];
                if (cVar1 == '\0') {
                  __s2 = __s2 + 1;
                  *__s2 = '/';
                  goto LAB_0034c6b0;
                }
                iVar3 = strncmp("/../",__s2,4);
                if (iVar3 != 0) {
                  if ((cVar1 == '.') && (__s2[3] == '\0')) {
                    __s2[2] = '/';
                    if (pcVar5 < __dest) {
                      pcVar7 = __dest + -1;
                      __dest = __dest + -1;
                      cVar2 = *pcVar7;
                      while (cVar2 != '/') {
                        if (__dest == pcVar5) {
                          __dest = pcVar5;
                          break;
                        }
                        __dest = __dest + -1;
                        cVar2 = *__dest;
                      }
                    }
                    *__dest = '\0';
                    cVar2 = __s2[2];
                    __s2 = __s2 + 2;
                    goto LAB_0034c6e0;
                  }
                  goto LAB_0034c7a0;
                }
              }
              else {
                iVar3 = strncmp("/../",__s2,4);
                if (iVar3 != 0) {
LAB_0034c7a0:
                  while( true ) {
                    __dest = pcVar7 + 1;
                    *pcVar7 = cVar2;
                    cVar2 = __s2[1];
                    if (cVar2 == '/' || cVar2 == '\0') break;
                    __s2 = __s2 + 1;
                    pcVar7 = __dest;
                  }
                  pcVar7[1] = '\0';
                  cVar2 = __s2[1];
                  __s2 = __s2 + 1;
                  goto LAB_0034c6e0;
                }
              }
            }
            else {
              iVar3 = strncmp("/../",__s2,4);
              if (iVar3 != 0) {
                if ((cVar2 != '.') || ((__s2[1] != '\0' && ((__s2[1] != '.' || (__s2[2] != '\0')))))
                   ) goto LAB_0034c7a0;
                *__s2 = '\0';
                *pcVar5 = '\0';
                cVar2 = *__s2;
                goto LAB_0034c6e0;
              }
            }
            if (pcVar5 < __dest) {
              pcVar7 = __dest + -1;
              __dest = __dest + -1;
              cVar2 = *pcVar7;
              while (cVar2 != '/') {
                if (pcVar5 == __dest) {
                  __dest = pcVar5;
                  break;
                }
                __dest = __dest + -1;
                cVar2 = *__dest;
              }
            }
            *__dest = '\0';
            cVar2 = __s2[3];
            __s2 = __s2 + 3;
          }
        }
LAB_0034c6e0:
        if (cVar2 == '\0') {
          if (pcVar6 != (char *)0x0) {
            sVar4 = strlen(param_1 + ((long)pcVar6 - (long)__s));
            memcpy(__dest,param_1 + ((long)pcVar6 - (long)__s),sVar4 + 1);
          }
          (*(code *)PTR_free_004f1838)(__s);
          return pcVar5;
        }
      } while( true );
    }
    (*(code *)PTR_free_004f1838)(pcVar5);
  }
  return __s;
}

