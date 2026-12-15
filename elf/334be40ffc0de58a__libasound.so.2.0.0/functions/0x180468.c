// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_00180468
// address: 0x180468
// body: available
// range: 0x180468-0x1807af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x180510 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00180468(long param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  char *__assertion;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  char *__function;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  int local_98 [10];
  long local_70;
  long local_60;
  
  plVar12 = *(long **)(param_1 + 0x1b0);
  lVar16 = *plVar12;
  plVar15 = plVar12 + 7;
  for (plVar13 = (long *)*plVar15; plVar15 != plVar13; plVar13 = (long *)*plVar13) {
    if ((int)plVar13[-4] != 0) {
      __assertion = "!scope->enabled";
      __function = "snd_pcm_scope_enable";
      uVar5 = 0xa9;
      goto LAB_00180510;
    }
    uVar5 = (**(code **)plVar13[-2])(plVar13 + -4);
    *(uint *)(plVar13 + -4) = ~uVar5 >> 0x1f;
  }
  __mutex = (pthread_mutex_t *)(plVar12 + 0x12);
  plVar13 = plVar12 + 10;
  while( true ) {
    if ((int)plVar12[9] != 0) {
      for (plVar12 = (long *)plVar12[7]; plVar15 != plVar12; plVar12 = (long *)*plVar12) {
        if (*(int *)(plVar12 + -4) != 0) {
          (**(code **)(plVar12[-2] + 8))(plVar12 + -4);
          *(undefined4 *)(plVar12 + -4) = 0;
        }
      }
      return 0;
    }
    pthread_mutex_lock(__mutex);
    iVar6 = snd_pcm_status(lVar16,local_98);
    if (iVar6 < 0) break;
    if ((local_98[0] == 3) || ((local_98[0] == 5 && (*(int *)(lVar16 + 0x14) == 0)))) {
      pthread_mutex_unlock(__mutex);
      iVar6 = *(int *)(param_1 + 0x14);
      if (iVar6 == 0) {
        uVar7 = local_70 - local_60;
        if ((long)uVar7 < 0) {
          uVar7 = uVar7 + *(long *)(param_1 + 0xa0);
        }
      }
      else {
        uVar2 = local_70 + local_60;
        uVar7 = uVar2 - *(ulong *)(param_1 + 0xa0);
        if (uVar2 < *(ulong *)(param_1 + 0xa0)) {
          uVar7 = uVar2;
        }
      }
      plVar12[5] = uVar7;
      bVar4 = false;
      if (iVar6 == 1) {
        lVar11 = *(long *)(param_1 + 0x1b0);
        pthread_mutex_lock((pthread_mutex_t *)(lVar11 + 0x60));
        uVar8 = FUN_0017ff58(param_1);
        piVar1 = (int *)(lVar11 + 0x50);
        bVar4 = false;
        while( true ) {
          lVar9 = *(long *)(lVar11 + 0x10);
          lVar10 = **(long **)(param_1 + 0x130);
          if (*piVar1 == 0) break;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          bVar4 = true;
        }
        *(long *)(lVar11 + 0x10) = lVar10;
        uVar7 = lVar10 - lVar9;
        if ((long)uVar7 < 0) {
          uVar7 = uVar7 + *(long *)(param_1 + 0xa0);
        }
        if (0 < (long)uVar7) {
          if (*(ulong *)(param_1 + 200) < uVar7) {
            __assertion = "(snd_pcm_uframes_t) frames <= pcm->buffer_size";
            __function = "snd_pcm_meter_update_scope";
            uVar5 = 0x95;
            goto LAB_00180510;
          }
          FUN_00180004(param_1,uVar8);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x60));
      }
      else {
        while ((int)*plVar13 != 0) {
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
            if (bVar4) {
              *(int *)plVar13 = (int)*plVar13 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          bVar4 = true;
        }
      }
      plVar14 = (long *)plVar12[7];
      if (bVar4) {
        for (; plVar15 != plVar14; plVar14 = (long *)*plVar14) {
          if ((int)plVar14[-4] != 0) {
            (**(code **)(plVar14[-2] + 0x28))(plVar14 + -4);
          }
        }
      }
      else {
        if (*(int *)((long)plVar12 + 0x4c) == 0) {
          for (; plVar15 != plVar14; plVar14 = (long *)*plVar14) {
            if ((int)plVar14[-4] != 0) {
              (**(code **)(plVar14[-2] + 0x10))(plVar14 + -4);
            }
          }
          *(undefined4 *)((long)plVar12 + 0x4c) = 1;
        }
        for (plVar14 = (long *)plVar12[7]; plVar15 != plVar14; plVar14 = (long *)*plVar14) {
          if ((int)plVar14[-4] != 0) {
            (**(code **)(plVar14[-2] + 0x20))(plVar14 + -4);
          }
        }
        nanosleep((timespec *)(plVar12 + 0x1e),(timespec *)0x0);
      }
    }
    else {
      if (*(int *)((long)plVar12 + 0x4c) != 0) {
        for (plVar14 = (long *)plVar12[7]; plVar15 != plVar14; plVar14 = (long *)*plVar14) {
          (**(code **)(plVar14[-2] + 0x18))(plVar14 + -4);
        }
        *(undefined4 *)((long)plVar12 + 0x4c) = 0;
      }
      pthread_cond_wait((pthread_cond_t *)(plVar12 + 0x18),__mutex);
      pthread_mutex_unlock(__mutex);
    }
  }
  __assertion = "err >= 0";
  __function = "snd_pcm_meter_thread";
  uVar5 = 0xc9;
LAB_00180510:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm_meter.c",uVar5,__function);
}

