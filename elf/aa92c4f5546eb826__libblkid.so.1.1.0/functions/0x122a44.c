// 功能：功能未能确认；可见对 blkid_probe_get_devno、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_00122a44
// address: 0x122a44
// body: available
// range: 0x122a44-0x122d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122b10 to 0x109d30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00122a44(undefined8 param_1)

{
  char **__argv;
  uint uVar1;
  int iVar2;
  __pid_t _Var3;
  __gid_t __gid;
  __uid_t __uid;
  ulonglong __dev;
  int *piVar4;
  FILE *pFVar5;
  char *pcVar6;
  long lVar7;
  int local_c4;
  int local_c0 [6];
  longlong alStack_a8 [2];
  char *local_98 [4];
  char *pcStack_78;
  undefined *local_70;
  int *local_68;
  undefined *local_60;
  longlong *local_58;
  undefined8 uStack_50;
  
  local_98[2] = PTR_s__sbin_dmsetup_001395c1_0xa_00150ac0;
  local_c0[0] = -1;
  local_c0[1] = -1;
  local_98[0] = PTR_s__usr_local_sbin_dmsetup_00150ab0;
  local_98[1] = PTR_s__usr_sbin_dmsetup_00150ab8;
  __dev = blkid_probe_get_devno();
  if (__dev != 0) {
    uVar1 = gnu_dev_major(__dev);
    iVar2 = FUN_0010dc6c("device-mapper",uVar1);
    if (iVar2 != 0) {
      __argv = local_98 + 3;
      lVar7 = 0;
      do {
        pcVar6 = local_98[lVar7];
        iVar2 = FUN_00136648(pcVar6,__argv);
        if (iVar2 == 0) {
          iVar2 = pipe(local_c0);
          pFVar5 = _stderr;
          if (iVar2 < 0) {
            if ((DAT_00150b0c >> 8 & 1) == 0) break;
            _Var3 = getpid();
            fprintf(pFVar5,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            piVar4 = __errno_location();
            iVar2 = *piVar4;
            pcVar6 = "Failed to open pipe: errno=%d";
          }
          else {
            _Var3 = fork();
            pFVar5 = _stderr;
            if (_Var3 != -1) {
              if (_Var3 == 0) {
                close(local_c0[0]);
                if (local_c0[1] != 1) {
                  dup2(local_c0[1],1);
                }
                __gid = getgid();
                iVar2 = setgid(__gid);
                if (-1 < iVar2) {
                  __uid = getuid();
                  iVar2 = setuid(__uid);
                  if (-1 < iVar2) {
                    snprintf((char *)(local_c0 + 2),0x10,"%d",uVar1);
                    uVar1 = gnu_dev_minor(__dev);
                    snprintf((char *)alStack_a8,0x10,"%d",uVar1);
                    pcStack_78 = "table";
                    local_70 = &DAT_00139567;
                    local_60 = &DAT_0013956a;
                    uStack_50 = 0;
                    local_98[3] = pcVar6;
                    local_68 = local_c0 + 2;
                    local_58 = alStack_a8;
                    execv(pcVar6,__argv);
                    pFVar5 = _stderr;
                    if ((DAT_00150b0c >> 8 & 1) != 0) {
                      _Var3 = getpid();
                      fprintf(pFVar5,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                      piVar4 = __errno_location();
                      FUN_001229a8("Failed to execute %s: errno=%d",pcVar6,*piVar4);
                    }
                  }
                }
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              pFVar5 = fdopen(local_c0[0],"re");
              if (pFVar5 != (FILE *)0x0) {
                iVar2 = fscanf(pFVar5,"%lld %lld striped %d %d ",alStack_a8,(longlong *)__argv,
                               &local_c4,local_c0 + 2);
                if (iVar2 == 0) {
                  FUN_00122944(param_1,(long)(local_c0[2] << 9));
                  FUN_00122958(param_1,(long)(local_c4 * local_c0[2] * 0x200));
                  fclose(pFVar5);
                  close(local_c0[1]);
                  return 0;
                }
                fclose(pFVar5);
                goto LAB_00122b30;
              }
              break;
            }
            if ((DAT_00150b0c >> 8 & 1) == 0) break;
            _Var3 = getpid();
            fprintf(pFVar5,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            piVar4 = __errno_location();
            iVar2 = *piVar4;
            pcVar6 = "Failed to forking: errno=%d";
          }
          FUN_001229a8(pcVar6,iVar2);
          break;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != 3);
    }
  }
  if (local_c0[0] != -1) {
    close(local_c0[0]);
  }
LAB_00122b30:
  if (local_c0[1] != -1) {
    close(local_c0[1]);
  }
  return 1;
}

