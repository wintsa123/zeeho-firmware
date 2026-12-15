// 功能：功能未能确认；可见对 gettimeofday、getrusage 的调用。
// rea decompile_all
// name: FUN_0042f550
// address: 0x42f550
// body: available
// range: 0x42f550-0x42fa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42fa4c to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042f550(int *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  byte bVar1;
  char cVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  int __val;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *__s;
  size_t sVar15;
  void *__ptr;
  long lVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  int iVar20;
  undefined4 local_46c;
  int local_414;
  int local_410;
  int local_40c;
  long local_408;
  long local_400;
  long local_3f8;
  timezone tStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  timeval local_3b8;
  timeval tStack_3a8;
  char acStack_398 [32];
  rusage local_378;
  rusage rStack_2e8;
  rusage local_258;
  rusage rStack_1c8;
  undefined1 auStack_138 [312];
  
  gettimeofday(&local_3b8,&tStack_3f0);
  getrusage(RUSAGE_SELF,&local_378);
  getrusage(RUSAGE_CHILDREN,&local_258);
  if (param_1 == (int *)0x0) {
    bVar9 = true;
    uVar19 = 0;
  }
  else {
    uVar19 = (uint)param_1[1] >> 8 & 1;
    if ((*param_1 == 4) && (*(long *)(*(long *)(param_1 + 6) + 8) == 0)) {
      bVar9 = *(long *)(*(long *)(param_1 + 6) + 0x10) == 0;
    }
    else {
      bVar9 = false;
    }
  }
  if ((posixly_correct != 0) && (bVar9)) {
    local_3b8.tv_sec = shell_start_time;
    local_3b8.tv_usec = 0;
    local_378.ru_utime.tv_sec = 0;
    local_378.ru_utime.tv_usec = 0;
    local_378.ru_stime.tv_sec = 0;
    local_378.ru_stime.tv_usec = 0;
    local_258.ru_utime.tv_sec = 0;
    local_258.ru_utime.tv_usec = 0;
    local_258.ru_stime.tv_sec = 0;
    local_258.ru_stime.tv_usec = 0;
  }
  iVar10 = param_1[1];
  xbcopy(top_level,auStack_138,0x138);
  param_1[1] = param_1[1] & 0xfffffe7f;
  __val = __sigsetjmp(top_level,0);
  if (__val == 0) {
    local_46c = execute_command_internal(param_1,0,param_2,param_3,param_4);
  }
  param_1[1] = iVar10;
  xbcopy(auStack_138,top_level,0x138);
  local_414 = 0;
  local_410 = 0;
  local_40c = 0;
  local_408 = 0;
  local_400 = 0;
  local_3f8 = 0;
  gettimeofday(&tStack_3a8,&tStack_3f0);
  getrusage(RUSAGE_SELF,&rStack_2e8);
  getrusage(RUSAGE_CHILDREN,&rStack_1c8);
  difftimeval(auStack_3e8,&local_3b8,&tStack_3a8);
  timeval_to_secs(auStack_3e8,&local_408,&local_414);
  uVar13 = difftimeval(&tStack_3a8,&local_378,&rStack_2e8);
  uVar14 = difftimeval(&local_3b8,&local_258,&rStack_1c8);
  addtimeval(auStack_3d8,uVar13,uVar14);
  timeval_to_secs(auStack_3d8,&local_400,&local_410);
  uVar13 = difftimeval(&tStack_3a8,&local_378.ru_stime,&rStack_2e8.ru_stime);
  uVar14 = difftimeval(&local_3b8,&local_258.ru_stime,&rStack_1c8.ru_stime);
  addtimeval(auStack_3c8,uVar13,uVar14);
  timeval_to_secs(auStack_3c8,&local_3f8,&local_40c);
  iVar10 = timeval_to_cpu(auStack_3e8,auStack_3d8,auStack_3c8);
  if (uVar19 == 0) {
    __s = (char *)get_string_value("TIMEFORMAT");
    if (__s == (char *)0x0) {
      if (posixly_correct == 0) {
        __s = "\nreal\t%3lR\nuser\t%3lU\nsys\t%3lS";
      }
      else {
        __s = "\nreal\t%3lR\nuser\t%3lU\nsys\t%3lS";
        if (bVar9) {
          __s = "user\t%2lU\nsys\t%2lS";
        }
      }
    }
  }
  else {
    __s = "real %2R\nuser %2U\nsys %2S";
  }
  lVar8 = local_3f8;
  lVar7 = local_400;
  lVar6 = local_408;
  iVar5 = local_40c;
  iVar4 = local_410;
  iVar3 = local_414;
  __stream = stderr;
  if (*__s != '\0') {
    sVar15 = strlen(__s);
    uVar11 = (uint)sVar15;
    uVar19 = uVar11 & 0x3f;
    if (-1 < (int)-uVar11) {
      uVar19 = -(-uVar11 & 0x3f);
    }
    iVar20 = (uVar11 + 0x40) - uVar19;
    __ptr = (void *)xmalloc((long)iVar20);
    iVar17 = 0;
    while (*__s != '\0') {
      if ((*__s == '%') && (bVar1 = __s[1], bVar1 != 0)) {
        pcVar18 = __s + 1;
        if (bVar1 == 0x25) {
          iVar12 = iVar17 + 1;
          if (iVar20 <= iVar12) {
            iVar20 = iVar20 + 0x40 + (iVar12 - iVar20 & 0xffffffc0U);
            __ptr = (void *)xrealloc(__ptr,(long)iVar20);
          }
          *(char *)((long)__ptr + (long)iVar17) = __s[1];
          iVar17 = iVar12;
        }
        else {
          if (bVar1 == 0x50) {
            bVar9 = false;
            uVar19 = 2;
            lVar16 = (long)(iVar10 / 100);
            iVar12 = (iVar10 % 100) * 10;
          }
          else {
            uVar19 = bVar1 - 0x30;
            if ((uVar19 & 0xff) < 10) {
              pcVar18 = __s + 2;
              if (3 < (int)uVar19) {
                uVar19 = 3;
              }
            }
            else {
              uVar19 = 3;
            }
            bVar9 = *pcVar18 == 'l';
            if (bVar9) {
              pcVar18 = pcVar18 + 1;
            }
            cVar2 = *pcVar18;
            if (cVar2 == 'R' || cVar2 == 'E') {
              lVar16 = lVar6;
              iVar12 = iVar3;
            }
            else if (cVar2 == 'U') {
              lVar16 = lVar7;
              iVar12 = iVar4;
            }
            else {
              if (cVar2 != 'S') {
                internal_error("TIMEFORMAT: `%c\': invalid format character",cVar2,bVar9);
                goto LAB_0042fa34;
              }
              lVar16 = lVar8;
              iVar12 = iVar5;
            }
          }
          iVar12 = FUN_0042b558(acStack_398,uVar19,bVar9,lVar16,iVar12);
          iVar12 = iVar17 + iVar12;
          if (iVar20 <= iVar12) {
            iVar20 = (iVar12 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
            __ptr = (void *)xrealloc(__ptr,(long)iVar20);
          }
          strcpy((char *)((long)__ptr + (long)iVar17),acStack_398);
          iVar17 = iVar12;
        }
      }
      else {
        iVar12 = iVar17 + 1;
        if (iVar20 <= iVar12) {
          iVar20 = (iVar12 - iVar20 & 0xffffffc0U) + iVar20 + 0x40;
          __ptr = (void *)xrealloc(__ptr,(long)iVar20);
        }
        *(char *)((long)__ptr + (long)iVar17) = *__s;
        pcVar18 = __s;
        iVar17 = iVar12;
      }
      __s = pcVar18 + 1;
    }
    *(undefined1 *)((long)__ptr + (long)iVar17) = 0;
    fprintf(__stream,"%s\n",__ptr);
    fflush(__stream);
LAB_0042fa34:
    free(__ptr);
  }
  if (__val != 0) {
                    /* WARNING: Subroutine does not return */
    siglongjmp((__jmp_buf_tag *)top_level,__val);
  }
  return local_46c;
}

