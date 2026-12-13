// 功能：功能未能确认；可见对 fileno_unlocked、strstr 的调用。
// rea decompile_all
// name: FUN_004699d0
// address: 0x4699d0
// body: available
// range: 0x4699d0-0x469cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004699d0(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  char *__haystack;
  uint uVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  regoff_t rVar7;
  int iVar8;
  regex_t *__preg;
  char *pcVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  void *__dest;
  char *__string;
  int iVar14;
  int local_14;
  regmatch_t local_10 [2];
  
  iVar5 = fileno_unlocked((FILE *)*param_1);
  lVar4 = DAT_004be038;
  local_14 = *(int *)((long)param_1 + 0x14);
  __dest = (void *)param_1[1];
  iVar13 = *(int *)(param_1 + 2);
  uVar2 = *(uint *)(DAT_004be038 + 0x2a0);
  iVar6 = *(int *)(param_1 + 3);
  if (__dest == (void *)0x0) {
    local_14 = 0x1d0;
    __dest = (void *)FUN_00408b70(0,0x1d0);
  }
  iVar11 = 0;
  iVar8 = 0;
  do {
    iVar14 = iVar6;
    __string = (char *)((long)__dest + (long)iVar13);
    if (iVar14 < 1) {
LAB_00469c9c:
      rVar7 = iVar14;
      iVar8 = iVar14;
    }
    else {
      if ((*(uint *)(lVar4 + 0x2a0) & 0xff00) != 0x2100) {
        if ((uVar2 & 0xff) == 0) {
          lVar10 = (long)iVar11;
          do {
            iVar11 = (int)lVar10;
            __haystack = __string + lVar10;
            pcVar9 = __string + lVar10;
            lVar10 = lVar10 + 1;
          } while (*pcVar9 == '\n');
          pcVar9 = strstr(__haystack,"\n\n");
          if (pcVar9 == (char *)0x0) goto LAB_00469c9c;
          rVar7 = (int)pcVar9 - (int)__string;
          lVar10 = (long)rVar7;
          do {
            iVar8 = (int)lVar10;
            pcVar9 = __string + lVar10;
            lVar10 = lVar10 + 1;
          } while (*pcVar9 == '\n');
          if (*pcVar9 == '\0') goto LAB_00469aa8;
        }
        else {
          pcVar9 = strchr(__string + iVar8,uVar2 & 0xff);
          if ((pcVar9 == (char *)0x0) &&
             (pcVar9 = memchr(__string + iVar8,0,(long)(iVar14 - iVar8)), pcVar9 == (char *)0x0))
          goto LAB_00469c9c;
          rVar7 = (int)pcVar9 - (int)__string;
          iVar8 = rVar7 + 1;
        }
LAB_00469c30:
        uVar12 = 1;
        goto LAB_00469c34;
      }
      if (*(int *)(lVar4 + -0x18) == 0) {
        __preg = *(regex_t **)(lVar4 + 0x2a8);
      }
      else {
        __preg = *(regex_t **)(lVar4 + 0x2b0);
      }
      iVar6 = regexec(__preg,__string,1,local_10,0);
      if (iVar6 != 0) goto LAB_00469c9c;
      rVar7 = local_10[0].rm_so;
      iVar8 = local_10[0].rm_eo;
      if (__string[local_10[0].rm_eo] != '\0') goto LAB_00469c30;
    }
LAB_00469aa8:
    if (0 < iVar13) {
      iVar13 = 0;
      memmove(__dest,__string,(long)(iVar14 + 1));
    }
    __dest = (void *)FUN_00468350(__dest,iVar13 + iVar14 + 0x80,&local_14);
    __string = (char *)((long)__dest + (long)iVar13);
    iVar6 = FUN_004099b4(iVar5,__string + iVar14,(long)((local_14 - iVar14) + -1));
    iVar6 = iVar14 + iVar6;
    bVar1 = iVar14 <= iVar6;
    if (!bVar1) {
      FUN_00469310((double)*DAT_004be030,*(undefined8 *)(lVar4 + 0x80));
      iVar6 = 0;
    }
    uVar12 = (uint)bVar1;
    __string[iVar6] = '\0';
    if (iVar6 <= iVar14) {
      iVar14 = iVar6;
      if (iVar6 == 0) {
        uVar12 = bVar1 - 1;
      }
      else {
LAB_00469c34:
        cVar3 = __string[rVar7];
        __string[rVar7] = '\0';
        FUN_004691d0(param_2,__string + iVar11);
        *param_2 = *param_2 | 0x200;
        __string[rVar7] = cVar3;
        cVar3 = __string[iVar8];
        __string[iVar8] = '\0';
        FUN_004691d0(*(undefined8 *)(lVar4 + 0x48),__string + rVar7);
        __string[iVar8] = cVar3;
      }
      param_1[1] = __dest;
      *(int *)(param_1 + 2) = iVar13 + iVar8;
      *(int *)(param_1 + 3) = iVar14 - iVar8;
      *(int *)((long)param_1 + 0x14) = local_14;
      return uVar12;
    }
    iVar8 = iVar14;
  } while( true );
}

