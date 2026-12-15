// 功能：功能未能确认；可见对 strrchr、open64 的调用。
// rea decompile_all
// name: FUN_0010469c
// address: 0x10469c
// body: available
// range: 0x10469c-0x1049c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104938 to 0x103c40 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

void FUN_0010469c(char *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 long param_6,code *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char **__argv;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  DIR *__dirp;
  dirent64 *pdVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int local_20 [4];
  rlimit64 rStack_10;
  
  local_20[0] = param_3;
  local_20[1] = param_4;
  local_20[2] = param_5;
  if (param_2 == (char *)0x0) goto LAB_00104708;
  uVar11 = 0;
  do {
    uVar4 = uVar11 & 0xffffffff;
    uVar11 = uVar11 + 1;
  } while (*(long *)(param_2 + uVar11 * 8 + -8) != 0);
LAB_001046e8:
  __argv = (char **)FUN_00105518((long)((int)uVar4 + 2),8);
  if (__argv != (char **)0x0) {
    pcVar6 = strrchr(param_1,0x2f);
    *__argv = pcVar6;
    if (pcVar6 == (char *)0x0) goto LAB_00104788;
    *__argv = pcVar6 + 1;
LAB_0010472c:
    if (param_2 != (char *)0x0) {
      lVar13 = 0;
      while( true ) {
        if (*(long *)(param_2 + lVar13) == 0) break;
        *(long *)((long)__argv + lVar13 + 8) = *(long *)(param_2 + lVar13);
        lVar13 = lVar13 + 8;
      }
    }
    param_2 = (char *)0x0;
    do {
      if (local_20[(long)param_2] == -1) {
        iVar2 = open64("/dev/null",(uint)((int)param_2 != 0));
        local_20[(long)param_2] = iVar2;
        if (iVar2 == -1) {
          piVar7 = __errno_location();
          pcVar8 = strerror(*piVar7);
          pcVar6 = "/dev/null";
          pcVar9 = "failed to open \'%s\': %s\n";
          goto LAB_00104784;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != (char *)0x3);
    lVar13 = 0;
    do {
      iVar2 = (int)lVar13;
      if ((local_20[lVar13] != iVar2) && (iVar3 = dup2(local_20[lVar13],iVar2), iVar3 == -1))
      goto code_r0x001047f0;
      lVar13 = lVar13 + 1;
    } while (lVar13 != 3);
    __dirp = opendir("/proc/self/fd");
    if (__dirp == (DIR *)0x0) goto LAB_00104858;
    iVar2 = -1;
    while( true ) {
      pdVar10 = readdir64(__dirp);
      if (pdVar10 == (dirent64 *)0x0) break;
      if ((byte)(pdVar10->d_name[0] - 0x30U) < 10) {
        iVar3 = atoi(pdVar10->d_name);
        if (iVar2 < iVar3) {
          iVar2 = iVar3;
        }
      }
    }
    closedir(__dirp);
    if (iVar2 == -1) {
LAB_00104858:
      iVar2 = getrlimit64(RLIMIT_NOFILE,&rStack_10);
      if ((((iVar2 == 0) && ((int)rStack_10.rlim_max != -1)) ||
          ((iVar2 = getrlimit64(RLIMIT_NOFILE,&rStack_10), iVar2 == 0 &&
           ((int)rStack_10.rlim_max != -1)))) ||
         ((lVar13 = sysconf(4), -1 < lVar13 &&
          (rStack_10.rlim_max._0_4_ = (int)lVar13, (int)rStack_10.rlim_max != -1)))) {
        if ((int)rStack_10.rlim_max == 0x7fffffff) {
          rStack_10.rlim_max._0_4_ = 0x100;
        }
        iVar2 = (int)rStack_10.rlim_max;
      }
      else {
        iVar2 = 0x14;
      }
    }
    else {
      iVar2 = iVar2 + 1;
    }
    if (param_6 == 0) {
      for (iVar3 = 3; iVar3 < iVar2; iVar3 = iVar3 + 1) {
        close(iVar3);
      }
    }
    else {
      uVar11 = 0;
      for (iVar3 = 3; iVar3 < iVar2; iVar3 = iVar3 + 1) {
        uVar4 = (ulong)((int)uVar11 + 1);
        lVar13 = uVar4 * -4;
        do {
          iVar1 = *(int *)(param_6 + lVar13 + (long)(int)uVar11 * 4 + uVar4 * 4);
          if (iVar1 == -1) {
            close(iVar3);
            uVar12 = uVar11;
            break;
          }
          uVar12 = uVar4 & 0xffffffff;
          uVar4 = uVar4 + 1;
        } while (iVar1 != iVar3);
        uVar11 = uVar12;
      }
    }
    FUN_001054f4(0);
    if (param_7 != (code *)0x0) {
      (*param_7)();
    }
    execv(param_1,__argv);
                    /* WARNING: Subroutine does not return */
    _exit(0x7f);
  }
  uVar5 = 0x117;
  goto LAB_00104704;
code_r0x001047f0:
  if (iVar2 == 0) {
    pcVar6 = "in";
  }
  else {
    pcVar6 = "err";
    if (iVar2 == 1) {
      pcVar6 = "out";
    }
  }
  piVar7 = __errno_location();
  pcVar8 = strerror(*piVar7);
  pcVar9 = "dup2 std%s failed: %s\n";
  param_2 = pcVar6;
LAB_00104784:
  FUN_0010e260(pcVar9,pcVar6,pcVar8);
LAB_00104788:
  pcVar6 = (char *)FUN_001054ac(param_1);
  *__argv = pcVar6;
  if (pcVar6 == (char *)0x0) goto code_r0x00104798;
  goto LAB_0010472c;
code_r0x00104798:
  uVar5 = 0x11f;
LAB_00104704:
  FUN_00104670(uVar5);
LAB_00104708:
  uVar4 = 0;
  goto LAB_001046e8;
}

