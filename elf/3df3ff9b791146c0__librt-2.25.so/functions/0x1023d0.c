// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_001023d0
// address: 0x1023d0
// body: available
// range: 0x1023d0-0x102873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x102830 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102850 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102870 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001023d0(int *param_1)

{
  int __fd;
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  pthread_t __target_thread;
  long lVar6;
  int *piVar7;
  sched_param local_58;
  int local_54;
  pthread_t local_50;
  long lStack_48;
  pthread_attr_t local_40;
  
  puVar3 = PTR_00115fb0;
  lVar2 = tpidr_el0;
  __target_thread = pthread_self();
  pthread_getschedparam(__target_thread,&local_54,&local_58);
  if (param_1 == (int *)0x0) goto LAB_0010255c;
LAB_00102420:
  if (*param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == allocated","../sysdeps/pthread/aio_misc.c",0x1ff,
                  "handle_fildes_io");
  }
  piVar7 = *(int **)(param_1 + 10);
  iVar5 = piVar7[0x1b];
  __fd = *piVar7;
  if ((piVar7[0x1a] != local_58.__sched_priority) || (local_54 != iVar5)) {
    local_58.__sched_priority = piVar7[0x1a];
    local_54 = iVar5;
    pthread_setschedparam(__target_thread,iVar5,&local_58);
  }
  uVar1 = piVar7[1];
  if ((uVar1 & 0x7f) == 0) {
    do {
      lVar6 = __libc_pread(__fd,*(undefined8 *)(piVar7 + 4),*(undefined8 *)(piVar7 + 6),
                           *(undefined8 *)(piVar7 + 0x20));
      if (lVar6 != -1) goto LAB_00102678;
      iVar5 = *(int *)(puVar3 + lVar2);
    } while (iVar5 == 4);
    piVar7[0x1e] = -1;
    piVar7[0x1f] = -1;
    if (iVar5 != 0x1d) {
LAB_00102494:
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
      lVar6 = *(long *)(piVar7 + 0x1e);
      goto joined_r0x00102690;
    }
    lVar6 = read(__fd,*(void **)(piVar7 + 4),*(size_t *)(piVar7 + 6));
    if (lVar6 != -1) goto LAB_00102678;
    do {
      if (*(int *)(puVar3 + lVar2) != 4) goto LAB_00102678;
      lVar6 = read(__fd,*(void **)(piVar7 + 4),*(size_t *)(piVar7 + 6));
    } while (lVar6 == -1);
    *(long *)(piVar7 + 0x1e) = lVar6;
  }
  else {
    if ((uVar1 & 0x7f) == 1) {
      do {
        lVar6 = __libc_pwrite(__fd,*(undefined8 *)(piVar7 + 4),*(undefined8 *)(piVar7 + 6),
                              *(undefined8 *)(piVar7 + 0x20));
        if (lVar6 != -1) goto LAB_00102678;
        iVar5 = *(int *)(puVar3 + lVar2);
      } while (iVar5 == 4);
      piVar7[0x1e] = -1;
      piVar7[0x1f] = -1;
      if (iVar5 != 0x1d) goto LAB_00102494;
      lVar6 = write(__fd,*(void **)(piVar7 + 4),*(size_t *)(piVar7 + 6));
      if (lVar6 == -1) {
        do {
          if (*(int *)(puVar3 + lVar2) != 4) goto LAB_00102678;
          lVar6 = write(__fd,*(void **)(piVar7 + 4),*(size_t *)(piVar7 + 6));
        } while (lVar6 == -1);
        *(long *)(piVar7 + 0x1e) = lVar6;
        goto LAB_0010267c;
      }
    }
    else if (uVar1 == 3) {
      do {
        iVar5 = fdatasync(__fd);
        if ((long)iVar5 != -1) {
          *(long *)(piVar7 + 0x1e) = (long)iVar5;
          goto LAB_0010267c;
        }
        lVar6 = -1;
      } while (*(int *)(puVar3 + lVar2) == 4);
    }
    else {
      if (uVar1 != 4) {
        piVar7[0x1e] = -1;
        piVar7[0x1f] = -1;
        *(undefined4 *)(puVar3 + lVar2) = 0x16;
        goto LAB_00102494;
      }
      do {
        iVar5 = fsync(__fd);
        if ((long)iVar5 != -1) {
          *(long *)(piVar7 + 0x1e) = (long)iVar5;
          goto LAB_0010267c;
        }
        lVar6 = -1;
      } while (*(int *)(puVar3 + lVar2) == 4);
    }
LAB_00102678:
    *(long *)(piVar7 + 0x1e) = lVar6;
  }
LAB_0010267c:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
  lVar6 = *(long *)(piVar7 + 0x1e);
joined_r0x00102690:
  if (lVar6 == -1) {
    piVar7[0x1c] = *(int *)(puVar3 + lVar2);
  }
  else {
    piVar7[0x1c] = 0;
  }
  FUN_00103750(param_1);
  if (*param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == allocated","../sysdeps/pthread/aio_misc.c",0x260,
                  "handle_fildes_io");
  }
  *param_1 = 4;
  FUN_001022b8(0,param_1,0);
  if (*(long *)(param_1 + 6) != 0) {
    FUN_00102190();
  }
  *param_1 = 0;
  *(int **)(param_1 + 6) = DAT_00116238;
  DAT_00116238 = param_1;
  do {
    if (DAT_00116220 == (int *)0x0) {
      if (DAT_00116200 < 0) {
LAB_00102614:
        DAT_00116248 = DAT_00116248 + -1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
        return 0;
      }
      DAT_0011624c = DAT_0011624c + 1;
      __gettimeofday(&local_50,0);
      local_40.__align = (long)DAT_00116200 + local_50;
      local_40.__size._8_8_ = lStack_48 * 1000;
      if (999999999 < local_40._8_8_) {
        local_40.__align = local_40.__align + 1;
        local_40.__size._8_8_ = local_40.__size._8_8_ + -1000000000;
      }
      pthread_cond_timedwait
                ((pthread_cond_t *)&DAT_00116258,(pthread_mutex_t *)&DAT_001161b8,
                 (timespec *)&local_40);
      DAT_0011624c = DAT_0011624c + -1;
      if (DAT_00116220 == (int *)0x0) goto LAB_00102614;
    }
    param_1 = DAT_00116220;
    if (*DAT_00116220 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("runp->running == yes","../sysdeps/pthread/aio_misc.c",0x289,"handle_fildes_io")
      ;
    }
    piVar7 = DAT_00116220 + 8;
    piVar4 = *(int **)piVar7;
    *DAT_00116220 = 3;
    DAT_00116220 = piVar4;
    if (*(int **)piVar7 != (int *)0x0) {
      if (DAT_0011624c < 1) {
        if (DAT_00116248 < DAT_001161e8) {
          pthread_attr_init(&local_40);
          pthread_attr_setdetachstate(&local_40,1);
          iVar5 = pthread_create(&local_50,&local_40,FUN_001023d0,(void *)0x0);
          if (iVar5 == 0) {
            DAT_00116248 = DAT_00116248 + 1;
          }
        }
      }
      else {
        pthread_cond_signal((pthread_cond_t *)&DAT_00116258);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
    if (param_1 != (int *)0x0) goto LAB_00102420;
LAB_0010255c:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
  } while( true );
}

