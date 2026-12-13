// 功能：功能未能确认；可见对 blkid_probe_get_devno、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_00122f4c
// address: 0x122f4c
// body: available
// range: 0x122f4c-0x1232c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1230d8 to 0x109d30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00122f4c(undefined8 param_1)

{
  char **__argv;
  uint uVar1;
  int iVar2;
  __pid_t _Var3;
  __gid_t __gid;
  __uid_t __uid;
  ulonglong __dev;
  void *__ptr;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  long lVar7;
  int local_428;
  int local_424;
  int local_420 [2];
  char *local_418 [4];
  void *pvStack_3f8;
  undefined8 local_3f0;
  
  local_418[2] = PTR_s__sbin_lvdisplay_00139633_0xa_00150ad8;
  local_428 = 0;
  local_424 = 0;
  local_420[0] = -1;
  local_420[1] = -1;
  local_418[0] = PTR_s__usr_local_sbin_lvdisplay_00150ac8;
  local_418[1] = PTR_s__usr_sbin_lvdisplay_00150ad0;
  __dev = blkid_probe_get_devno();
  if ((__dev != 0) &&
     ((uVar1 = gnu_dev_major(__dev), uVar1 == 0x3a ||
      (iVar2 = FUN_0010dc6c(&DAT_001395f9,uVar1), iVar2 != 0)))) {
    __argv = local_418 + 3;
    lVar7 = 0;
    do {
      pcVar5 = local_418[lVar7];
      iVar2 = FUN_00136648(pcVar5,__argv);
      if (iVar2 == 0) {
        __ptr = (void *)blkid_devno_to_devname(__dev);
        if (__ptr != (void *)0x0) {
          iVar2 = pipe(local_420);
          pFVar6 = _stderr;
          if (iVar2 < 0) {
            if ((DAT_00150b0c >> 8 & 1) == 0) goto LAB_00123040;
            _Var3 = getpid();
            fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            piVar4 = __errno_location();
            iVar2 = *piVar4;
            pcVar5 = "Failed to open pipe: errno=%d";
          }
          else {
            _Var3 = fork();
            pFVar6 = _stderr;
            if (_Var3 != -1) {
              if (_Var3 == 0) {
                close(local_420[0]);
                if (local_420[1] != 1) {
                  dup2(local_420[1],1);
                }
                __gid = getgid();
                iVar2 = setgid(__gid);
                if (-1 < iVar2) {
                  __uid = getuid();
                  iVar2 = setuid(__uid);
                  if (-1 < iVar2) {
                    local_3f0 = 0;
                    local_418[3] = pcVar5;
                    pvStack_3f8 = __ptr;
                    execv(pcVar5,__argv);
                    pFVar6 = _stderr;
                    if ((DAT_00150b0c >> 8 & 1) != 0) {
                      _Var3 = getpid();
                      fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                      piVar4 = __errno_location();
                      FUN_00122eb0("Failed to execute %s: errno=%d",pcVar5,*piVar4);
                    }
                  }
                }
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              pFVar6 = fdopen(local_420[0],"re");
              if (pFVar6 != (FILE *)0x0) {
                while (pcVar5 = fgets((char *)__argv,0x400,pFVar6), pcVar5 != (char *)0x0) {
                  iVar2 = strncmp((char *)__argv,"Stripes",7);
                  if (iVar2 == 0) {
                    sscanf((char *)__argv,"Stripes %d",&local_428);
                  }
                  iVar2 = strncmp((char *)__argv,"Stripe size",0xb);
                  if (iVar2 == 0) {
                    sscanf((char *)__argv,"Stripe size (KByte) %d",&local_424);
                  }
                }
                if (local_428 != 0) {
                  FUN_00122944(param_1,(long)(local_424 << 10));
                  FUN_00122958(param_1,(long)(local_428 * local_424 * 0x400));
                  free(__ptr);
                  fclose(pFVar6);
                  close(local_420[1]);
                  return 0;
                }
              }
              goto LAB_00123044;
            }
            if ((DAT_00150b0c >> 8 & 1) == 0) goto LAB_00123040;
            _Var3 = getpid();
            fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            piVar4 = __errno_location();
            iVar2 = *piVar4;
            pcVar5 = "Failed to forking: errno=%d";
          }
          FUN_00122eb0(pcVar5,iVar2);
          goto LAB_00123040;
        }
        break;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 3);
  }
  __ptr = (void *)0x0;
LAB_00123040:
  pFVar6 = (FILE *)0x0;
LAB_00123044:
  free(__ptr);
  if (pFVar6 == (FILE *)0x0) {
    if (local_420[0] != -1) {
      close(local_420[0]);
    }
  }
  else {
    fclose(pFVar6);
  }
  if (local_420[1] != -1) {
    close(local_420[1]);
  }
  return 1;
}

