// 功能：功能未能确认；可见对 strlen、rawmemchr 的调用。
// rea decompile_all
// name: FUN_0017c27c
// address: 0x17c27c
// body: available
// range: 0x17c27c-0x17c27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017c27c(undefined8 *param_1,long *param_2,char *param_3,char *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  char *pcVar8;
  size_t sVar9;
  char *__haystack;
  char *__ptr;
  void *pvStack_20;
  long lStack_18;
  size_t sStack_10;
  char *pcStack_8;
  
  iVar2 = 0;
  if ((param_3 != (char *)0x0) && (iVar2 = 0, *param_3 != '\0')) {
    __ptr = (char *)*param_1;
    bVar1 = true;
    pvStack_20 = (void *)0x0;
    lStack_18 = 0;
    sVar3 = strlen(param_3);
    sVar4 = strlen(param_4);
    lVar5 = *param_2;
    __haystack = (char *)0x0;
    do {
      do {
        if (__haystack == (char *)0x0) {
          __haystack = __ptr;
          if (lVar5 == 0) goto LAB_0017c324;
        }
        else {
          if (__ptr + lVar5 <= __haystack) goto LAB_0017c324;
          pvVar6 = rawmemchr(__haystack,0);
          __haystack = (char *)((long)pvVar6 + 1U);
          if (__ptr + lVar5 <= (char *)((long)pvVar6 + 1U)) goto LAB_0017c324;
        }
        if (__haystack == (char *)0x0) {
LAB_0017c324:
          if (bVar1) {
            return 0;
          }
          free(__ptr);
          *param_1 = pvStack_20;
          *param_2 = lStack_18;
          return 0;
        }
        pcVar7 = strstr(__haystack,param_3);
        if (pcVar7 != (char *)0x0) {
          sStack_10 = (long)pcVar7 - (long)__haystack;
          pcStack_8 = strndup(__haystack,sStack_10);
          pcVar7 = pcVar7 + sVar3;
          do {
            do {
              if (pcStack_8 == (char *)0x0 || pcVar7 == (char *)0x0) {
                iVar2 = 0xc;
                if (pcStack_8 != (char *)0x0) {
                  if ((!(bool)(__ptr < __haystack & bVar1)) ||
                     (iVar2 = argz_append(&pvStack_20,&lStack_18,__ptr,
                                          (long)__haystack - (long)__ptr), iVar2 == 0)) {
                    iVar2 = argz_add(&pvStack_20,&lStack_18,pcStack_8);
                  }
                  bVar1 = false;
                  free(pcStack_8);
                }
                if (param_5 != (int *)0x0) {
                  *param_5 = *param_5 + 1;
                }
                goto joined_r0x0017c44c;
              }
              FUN_0017c1e0(&pcStack_8,&sStack_10,param_4,sVar4);
            } while (pcStack_8 == (char *)0x0);
            pcVar8 = strstr(pcVar7,param_3);
            if (pcVar8 == (char *)0x0) {
              sVar9 = strlen(pcVar7);
              FUN_0017c1e0(&pcStack_8,&sStack_10,pcVar7,sVar9);
              pcVar7 = (char *)0x0;
            }
            else {
              FUN_0017c1e0(&pcStack_8,&sStack_10,pcVar7,(long)pcVar8 - (long)pcVar7);
              pcVar7 = pcVar8 + sVar3;
            }
          } while( true );
        }
      } while (bVar1);
      iVar2 = argz_add(&pvStack_20,&lStack_18,__haystack);
joined_r0x0017c44c:
    } while (iVar2 == 0);
    if (lStack_18 != 0) {
      free(pvStack_20);
    }
  }
  return iVar2;
}

