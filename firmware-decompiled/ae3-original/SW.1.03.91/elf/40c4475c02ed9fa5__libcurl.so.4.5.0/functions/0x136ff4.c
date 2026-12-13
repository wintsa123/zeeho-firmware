// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00136ff4
// address: 0x136ff4
// body: available
// range: 0x136ff4-0x13727f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00136ff4(char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s;
  char *pcVar4;
  char *__dest;
  char *pcVar5;
  char *__s2;
  char *pcVar6;
  
  sVar2 = strlen(param_1);
  pcVar3 = (char *)(*(code *)PTR_malloc_00161b18)(sVar2 + 1);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    __s = (char *)(*(code *)PTR_strdup_00161b30)(param_1);
    if (__s == (char *)0x0) {
      (*(code *)PTR_free_00161b20)(pcVar3);
      pcVar3 = (char *)0x0;
    }
    else if (*__s == '\0') {
      (*(code *)PTR_free_00161b20)(pcVar3);
      pcVar3 = __s;
    }
    else {
      pcVar4 = strchr(__s,0x3f);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      __dest = pcVar3;
      __s2 = __s;
      do {
        iVar1 = strncmp("./",__s2,2);
        if (iVar1 == 0) {
LAB_00137134:
          __s2 = __s2 + 2;
        }
        else {
          iVar1 = strncmp("../",__s2,3);
          if (iVar1 == 0) {
            __s2 = __s2 + 3;
          }
          else {
            iVar1 = strncmp("/./",__s2,3);
            if (iVar1 == 0) goto LAB_00137134;
            iVar1 = strcmp("/.",__s2);
            if (iVar1 == 0) {
              __s2 = __s2 + 1;
              *__s2 = '/';
            }
            else {
              iVar1 = strncmp("/../",__s2,4);
              if (iVar1 == 0) {
                __s2 = __s2 + 3;
                do {
                  if (__dest <= pcVar3) break;
                  __dest = __dest + -1;
                } while (*__dest != '/');
              }
              else {
                iVar1 = strcmp("/..",__s2);
                if (iVar1 != 0) {
                  iVar1 = strcmp(".",__s2);
                  if ((iVar1 == 0) ||
                     (iVar1 = strcmp("..",__s2), pcVar5 = __dest, pcVar6 = __s2, iVar1 == 0)) {
                    *__s2 = '\0';
                    *pcVar3 = '\0';
                  }
                  else {
                    while( true ) {
                      __s2 = pcVar6 + 1;
                      __dest = pcVar5 + 1;
                      *pcVar5 = *pcVar6;
                      if (*__s2 == '/' || *__s2 == '\0') break;
                      pcVar5 = __dest;
                      pcVar6 = __s2;
                    }
                    pcVar5[1] = '\0';
                  }
                  goto LAB_00137154;
                }
                __s2 = __s2 + 2;
                *__s2 = '/';
                do {
                  if (__dest <= pcVar3) break;
                  __dest = __dest + -1;
                } while (*__dest != '/');
              }
              *__dest = '\0';
            }
          }
        }
LAB_00137154:
      } while (*__s2 != '\0');
      if (pcVar4 != (char *)0x0) {
        sVar2 = strlen(param_1 + ((long)pcVar4 - (long)__s));
        memcpy(__dest,param_1 + ((long)pcVar4 - (long)__s),sVar2 + 1);
      }
      (*(code *)PTR_free_00161b20)(__s);
    }
  }
  return pcVar3;
}

