// 功能：功能未能确认；可见对 pthread_getspecific、pthread_setspecific 的调用。
// rea decompile_all
// name: FUN_00108848
// address: 0x108848
// body: available
// range: 0x108848-0x108dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108900 to 0x103e50 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00108848(void *param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  pthread_mutex_t *__mutex;
  ulong uVar2;
  long *******ppppppplVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  long lVar10;
  long *******ppppppplVar11;
  pollfd *__fds;
  nfds_t __nfds;
  long *******local_10;
  long *******local_8;
  
  pvVar7 = pthread_getspecific(*(pthread_key_t *)((long)param_1 + 0x164));
  if (pvVar7 != (void *)0x0) {
    return -6;
  }
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x1c8);
  pthread_setspecific(*(pthread_key_t *)((long)param_1 + 0x164),param_1);
  iVar5 = *(int *)((long)param_1 + 0x240);
  pthread_mutex_lock(__mutex);
  uVar2 = 1 - (~(long)iVar5 >> 0x3f);
  if ((*(uint *)((long)param_1 + 0x1f8) & 1) != 0) {
    FUN_0010480c(0,4,"handle_events","poll fds modified, reallocating");
    if (*(void **)((long)param_1 + 0x210) != (void *)0x0) {
      free(*(void **)((long)param_1 + 0x210));
      *(undefined8 *)((long)param_1 + 0x210) = 0;
    }
    if (*(ulong *)((long)param_1 + 0x218) < uVar2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ctx->pollfds_cnt >= internal_nfds","io.c",0x844,"handle_events");
    }
    puVar8 = calloc(*(ulong *)((long)param_1 + 0x218),8);
    *(undefined4 **)((long)param_1 + 0x210) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      iVar6 = -0xb;
      pthread_mutex_unlock(__mutex);
      goto LAB_00108920;
    }
    lVar10 = *(long *)((long)param_1 + 0x208);
    while (lVar10 != (long)param_1 + 0x200) {
      *puVar8 = *(undefined4 *)(lVar10 + -8);
      puVar1 = (undefined2 *)(lVar10 + -4);
      lVar10 = *(long *)(lVar10 + 8);
      *(undefined2 *)(puVar8 + 1) = *puVar1;
      puVar8 = puVar8 + 2;
    }
    *(uint *)((long)param_1 + 0x1f8) = *(uint *)((long)param_1 + 0x1f8) & 0xfffffffe;
    if (((*(long *)((long)param_1 + 0x1f8) == 0) &&
        (*(long *)((long)param_1 + 0x228) == (long)param_1 + 0x220)) &&
       (*(long *)((long)param_1 + 0x238) == (long)param_1 + 0x230)) {
      FUN_00104eb4(param_1);
    }
  }
  __fds = *(pollfd **)((long)param_1 + 0x210);
  __nfds = *(nfds_t *)((long)param_1 + 0x218);
  pthread_mutex_unlock(__mutex);
  iVar5 = (int)((long)param_2[1] / 1000) + (int)*param_2 * 1000;
  if ((long)param_2[1] % 1000 != 0) {
    iVar5 = iVar5 + 1;
  }
  FUN_0010480c(0,4,"handle_events","poll() %d fds with timeout in %dms",__nfds,iVar5);
  iVar5 = poll(__fds,__nfds,iVar5);
  FUN_0010480c(0,4,"handle_events","poll() returned %d",iVar5);
  if (iVar5 == 0) {
    iVar6 = FUN_001087f4(param_1);
    goto LAB_00108920;
  }
  if (iVar5 == -1) {
    piVar9 = __errno_location();
    if (*piVar9 == 4) {
      iVar6 = -10;
      goto LAB_00108920;
    }
  }
  else if (-1 < iVar5) {
    if (__fds->revents != 0) {
      local_10 = (long *******)&local_10;
      local_8 = (long *******)&local_10;
      FUN_0010480c(0,4,"handle_events","caught a fish on the event pipe");
      pthread_mutex_lock(__mutex);
      if ((*(uint *)((long)param_1 + 0x1f8) & 1) != 0) {
        FUN_0010480c(0,4,"handle_events","someone updated the poll fds");
      }
      if ((*(uint *)((long)param_1 + 0x1f8) >> 1 & 1) != 0) {
        FUN_0010480c(0,4,"handle_events","someone purposely interrupted");
        *(uint *)((long)param_1 + 0x1f8) = *(uint *)((long)param_1 + 0x1f8) & 0xfffffffd;
      }
      bVar4 = (*(uint *)((long)param_1 + 0x1f8) >> 2 & 1) != 0;
      if (bVar4) {
        FUN_0010480c(0,4,"handle_events","someone unregistered a hotplug cb");
        *(uint *)((long)param_1 + 0x1f8) = *(uint *)((long)param_1 + 0x1f8) & 0xfffffffb;
      }
      if (*(int *)((long)param_1 + 0x1fc) != 0) {
        FUN_0010480c(0,4,"handle_events","someone is closing a device");
      }
      ppppppplVar3 = (long *******)((long)param_1 + 0x220);
      if (*(long ********)((long)param_1 + 0x228) != ppppppplVar3) {
        FUN_0010480c(0,4,"handle_events","hotplug message received");
        ppppppplVar11 = *(long ********)((long)param_1 + 0x228);
        if (ppppppplVar3 != ppppppplVar11) {
          *ppppppplVar11 = (long ******)&local_10;
          local_10 = *(long ********)((long)param_1 + 0x220);
          local_10[1] = (long ******)&local_10;
          *(long ********)((long)param_1 + 0x220) = ppppppplVar3;
          *(long ********)((long)param_1 + 0x228) = ppppppplVar3;
          local_8 = ppppppplVar11;
        }
      }
      do {
        lVar10 = *(long *)((long)param_1 + 0x238);
        if (lVar10 == (long)param_1 + 0x230) {
          iVar6 = 0;
          break;
        }
        FUN_00107f7c();
        pthread_mutex_unlock(__mutex);
        iVar6 = (*(code *)0x0)(lVar10 + -0x18);
        if (iVar6 != 0) {
          FUN_0010480c(param_1,1,"handle_events",
                       "backend handle_transfer_completion failed with error %d",iVar6);
        }
        pthread_mutex_lock(__mutex);
      } while (iVar6 == 0);
      if (((*(long *)((long)param_1 + 0x1f8) == 0) &&
          (ppppppplVar3 == *(long ********)((long)param_1 + 0x228))) &&
         (*(long *)((long)param_1 + 0x238) == (long)param_1 + 0x230)) {
        FUN_00104eb4(param_1);
      }
      pthread_mutex_unlock(__mutex);
      if (bVar4) {
        FUN_00107eb0(param_1,0);
      }
      while (ppppppplVar3 = local_8, (long ********)local_8 != &local_10) {
        ppppppplVar11 = local_8 + -2;
        FUN_001079c0(param_1,local_8[-1],*(undefined4 *)(local_8 + -2));
        if (*(int *)(ppppppplVar3 + -2) == 2) {
          libusb_unref_device(ppppppplVar3[-1]);
        }
        FUN_00107f7c(ppppppplVar3);
        free(ppppppplVar11);
      }
      if (iVar6 != 0) goto LAB_00108920;
      iVar5 = iVar5 + -1;
      iVar6 = 0;
      if (iVar5 == 0) goto LAB_00108920;
    }
    if ((-1 < *(int *)((long)param_1 + 0x240)) && (__fds[1].revents != 0)) {
      FUN_0010480c(0,4,"handle_events","timerfd triggered");
      pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0xe8));
      iVar6 = FUN_001086cc(param_1);
      if (-1 < iVar6) {
        iVar6 = FUN_00107f9c(param_1);
      }
      pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0xe8));
      if (iVar6 < 0) goto LAB_00108920;
      iVar5 = iVar5 + -1;
      iVar6 = 0;
      if (iVar5 == 0) goto LAB_00108920;
    }
    iVar6 = FUN_0010e120(param_1,__fds + uVar2,__nfds - uVar2,iVar5);
    if (iVar6 != 0) {
      FUN_0010480c(param_1,1,"handle_events","backend handle_events failed with error %d",iVar6);
    }
    goto LAB_00108920;
  }
  piVar9 = __errno_location();
  iVar6 = -1;
  FUN_0010480c(param_1,1,"handle_events","poll failed %d err=%d",iVar5,*piVar9);
LAB_00108920:
  pthread_setspecific(*(pthread_key_t *)((long)param_1 + 0x164),(void *)0x0);
  return iVar6;
}

