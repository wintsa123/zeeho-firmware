// 功能：功能未能确认；可见对 gettimeofday、getpid 的调用。
// rea decompile_all
// name: snd1_pcm_direct_server_create
// address: 0x18cb68
// body: available
// range: 0x18cb68-0x18cec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18cd14 to 0x133d30 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_direct_server_create(long param_1)

{
  uint __fd;
  bool bVar1;
  bool bVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  int __fd_00;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  pollfd local_510;
  undefined4 local_508;
  ushort auStack_504 [514];
  undefined1 local_82;
  undefined1 uStack_81;
  timeval local_80;
  shmid_ds sStack_70;
  
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  lVar8 = *(long *)(param_1 + 0x20);
  gettimeofday(&local_80,(__timezone_ptr_t)0x0);
  _Var3 = getpid();
  snprintf((char *)(lVar8 + 4),0x100,"/tmp/alsa-dmix-%i-%li-%li",_Var3,local_80.tv_sec,
           local_80.tv_usec);
  *(undefined1 *)(lVar8 + 0x103) = 0;
  iVar4 = FUN_0018c034(*(long *)(param_1 + 0x20) + 4,1,*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_1 + 0xc));
  if (-1 < iVar4) {
    *(int *)(param_1 + 0xd0) = iVar4;
    iVar4 = listen(iVar4,4);
    if (-1 < iVar4) {
      iVar4 = vfork();
      if (-1 < iVar4) {
        if (iVar4 != 0) {
          waitpid(iVar4,(int *)0x0,0);
          *(int *)(param_1 + 0xd4) = iVar4;
          *(undefined4 *)(param_1 + 0xa8) = 1;
          return 0;
        }
        _Var3 = vfork();
        if (_Var3 == 0) {
          DAT_001dd028 = param_1;
          signal(1,FUN_0018c880);
          signal(3,FUN_0018c880);
          signal(0xf,FUN_0018c880);
          signal(9,FUN_0018c880);
          uVar6 = sysconf(4);
          uVar6 = uVar6 & 0xffffffff;
          while( true ) {
            __fd = (int)uVar6 - 1;
            uVar6 = (ulong)__fd;
            if ((int)__fd < 0) break;
            if ((*(uint *)(param_1 + 0xd0) != __fd) && (__fd != *(uint *)(param_1 + 0xb4))) {
              close(__fd);
            }
          }
          setsid();
          local_510.fd = *(int *)(param_1 + 0xd0);
          local_510.events = 0x19;
          iVar4 = 0;
          do {
            while( true ) {
              iVar5 = poll(&local_510,(long)(iVar4 + 1),500);
              if (iVar5 < 0) break;
              if ((iVar5 == 0) || ((local_510.revents & 0x18U) != 0)) {
                FUN_0018c81c(param_1);
                iVar5 = shmctl(*(int *)(param_1 + 0x18),2,&sStack_70);
                if (iVar5 < 0) {
                  FUN_0018bf98(param_1);
                }
                else if (sStack_70.shm_nattch == 1) goto LAB_0018cd08;
                FUN_0018c8ac(param_1);
              }
              else {
                if ((local_510.revents & 1U) != 0) {
                  iVar5 = iVar5 + -1;
                  __fd_00 = accept(*(int *)(param_1 + 0xd0),(sockaddr *)0x0,(socklen_t *)0x0);
                  if (-1 < __fd_00) {
                    if (iVar4 == 0x80) {
                      close(__fd_00);
                    }
                    else {
                      auStack_504[(long)iVar4 * 4] = 0x19;
                      local_82 = 0x41;
                      *(int *)(auStack_504 + (long)iVar4 * 4 + -2) = __fd_00;
                      FUN_00137e00(__fd_00,&local_82,*(undefined4 *)(param_1 + 0xb4));
                      iVar4 = iVar4 + 1;
                    }
                  }
                }
                lVar8 = 0;
                while( true ) {
                  bVar1 = false;
                  bVar2 = false;
                  if (0 < iVar5) {
                    bVar2 = SBORROW4((int)lVar8,iVar4);
                    bVar1 = (int)lVar8 - iVar4 < 0;
                  }
                  if (bVar1 == bVar2) break;
                  if ((auStack_504[lVar8 * 4 + 1] & 0x18) == 0) {
                    if ((auStack_504[lVar8 * 4 + 1] & 1) != 0) {
                      iVar5 = iVar5 + -1;
                      read(*(int *)(auStack_504 + lVar8 * 4 + -2),&uStack_81,1);
                    }
                  }
                  else {
                    iVar5 = iVar5 + -1;
                    close(*(int *)(auStack_504 + lVar8 * 4 + -2));
                    (auStack_504 + lVar8 * 4 + -2)[0] = 0xffff;
                    (auStack_504 + lVar8 * 4 + -2)[1] = 0xffff;
                  }
                  lVar8 = lVar8 + 1;
                }
                for (lVar8 = 0; iVar5 = (int)lVar8, iVar5 < iVar4; lVar8 = lVar8 + 1) {
                  if (*(int *)(auStack_504 + lVar8 * 4 + -2) < 0) {
                    if (iVar5 != 0x7f) {
                      memcpy(auStack_504 + lVar8 * 4 + -2,auStack_504 + (long)(iVar5 + 2) * 4 + -6,
                             lVar8 * -8 + 0x3f8);
                    }
                    iVar4 = iVar4 + -1;
                  }
                }
              }
            }
            piVar7 = __errno_location();
          } while (*piVar7 == 4);
LAB_0018cd08:
          FUN_0018c714(param_1);
        }
                    /* WARNING: Subroutine does not return */
        _exit(0);
      }
    }
    close(*(int *)(param_1 + 0xd0));
  }
  return iVar4;
}

