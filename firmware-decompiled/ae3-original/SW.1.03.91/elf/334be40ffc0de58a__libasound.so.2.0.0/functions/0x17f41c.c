// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: snd_pcm_share_open
// address: 0x17f41c
// body: available
// range: 0x17f41c-0x17f9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f478 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_share_open(long *param_1,undefined8 param_2,char *param_3,undefined4 param_4,
                      undefined4 param_5,uint param_6,int param_7,int param_8,uint param_9,
                      void *param_10,int param_11,undefined4 param_12)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *__ptr;
  void *__dest;
  int *piVar5;
  ssize_t sVar6;
  undefined **ppuVar7;
  undefined **__arg;
  undefined8 *puVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  long local_38;
  int local_30;
  int local_2c;
  pollfd local_28;
  char local_20 [32];
  
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[0x18] = '\0';
  local_20[0x19] = '\0';
  local_20[0x1a] = '\0';
  local_20[0x1b] = '\0';
  local_20[0x1c] = '\0';
  local_20[0x1d] = '\0';
  local_20[0x1e] = '\0';
  local_20[0x1f] = '\0';
  if (param_1 == (long *)0x0) {
    pcVar3 = "pcmp";
    uVar11 = 0x56a;
  }
  else if ((param_9 == 0 || param_3 == (char *)0x0) || (lVar4 = 0, param_10 == (void *)0x0)) {
    pcVar3 = "channels > 0 && sname && channels_map";
    uVar11 = 0x56b;
  }
  else {
    do {
      if (param_9 <= (uint)lVar4) {
        __ptr = calloc(1,0x70);
        if (__ptr != (undefined8 *)0x0) {
          *(uint *)(__ptr + 4) = param_9;
          __dest = calloc((ulong)param_9,4);
          __ptr[5] = __dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,param_10,(ulong)param_9 << 2);
            iVar2 = snd1_pcm_new(&local_38,0xf,param_2,param_11,param_12);
            if (iVar2 < 0) goto LAB_0017f614;
            iVar2 = socketpair(1,1,0,&local_30);
            if (iVar2 < 0) {
              snd1_pcm_free(local_38);
              free((void *)__ptr[5]);
              free(__ptr);
              piVar5 = __errno_location();
              return -*piVar5;
            }
            if (param_11 != 0) goto LAB_0017f728;
            local_3c = 1;
            iVar2 = setsockopt(local_30,1,7,&local_3c,4);
            if (iVar2 < 0) goto LAB_0017f700;
            local_28.fd = local_30;
            local_28.events = 4;
            goto LAB_0017f6a4;
          }
          free(__ptr);
        }
        return -0xc;
      }
      uVar11 = *(uint *)((long)param_10 + lVar4 * 4);
      if (0x1f < uVar11) {
        pcVar3 = "Invalid slave channel (%d) in binding";
        uVar10 = 0x56f;
LAB_0017f54c:
        (*(code *)snd_lib_error)("pcm_share.c",uVar10,"snd_pcm_share_open",0,pcVar3);
        return -0x16;
      }
      if (local_20[uVar11] != '\0') {
        pcVar3 = "Repeated slave channel (%d) in binding";
        uVar10 = 0x573;
        goto LAB_0017f54c;
      }
      local_20[uVar11] = '\x01';
      lVar4 = lVar4 + 1;
    } while (uVar11 < param_6);
    pcVar3 = "(unsigned)channels_map[k] < schannels";
    uVar11 = 0x577;
  }
LAB_0017f478:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"pcm_share.c",uVar11,"snd_pcm_share_open");
  while( true ) {
    sVar6 = write(local_30,auStack_40,1);
    iVar2 = (int)sVar6;
    if (iVar2 == 0) {
      pcVar3 = "err != 0";
      uVar11 = 0x59e;
      goto LAB_0017f478;
    }
    if (iVar2 != 1) break;
LAB_0017f6a4:
    iVar2 = poll(&local_28,1,0);
    if (iVar2 != 1) break;
  }
  if (iVar2 < 0) {
LAB_0017f700:
    piVar5 = __errno_location();
    iVar2 = -*piVar5;
  }
  else {
LAB_0017f728:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001dcff8);
    for (ppuVar12 = (undefined **)PTR_LOOP_001dce88; ppuVar12 != &PTR_LOOP_001dce88;
        ppuVar12 = (undefined **)*ppuVar12) {
      __arg = ppuVar12 + -2;
      if ((*(char **)(ppuVar12[2] + 8) != (char *)0x0) &&
         (iVar2 = strcmp(*(char **)(ppuVar12[2] + 8),param_3), iVar2 == 0)) {
        if (__arg != (undefined **)0x0) {
          pthread_mutex_lock((pthread_mutex_t *)(ppuVar12 + 0x20));
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001dcff8);
          for (ppuVar7 = (undefined **)*__arg; ppuVar7 != __arg; ppuVar7 = (undefined **)*ppuVar7) {
            lVar4 = 0;
            while ((uint)lVar4 < *(uint *)(ppuVar7 + 4)) {
              lVar1 = lVar4 * 4;
              lVar4 = lVar4 + 1;
              if (local_20[*(uint *)(ppuVar7[5] + lVar1)] != '\0') {
                (*(code *)snd_lib_error)
                          ("pcm_share.c",0x5e4,"snd_pcm_share_open",0,
                           "Slave channel %d is already in use");
                pthread_mutex_unlock((pthread_mutex_t *)(ppuVar12 + 0x20));
                close(local_30);
                close(local_2c);
                snd1_pcm_free(local_38);
                free((void *)__ptr[5]);
                free(__ptr);
                return -0x10;
              }
            }
          }
          goto LAB_0017f8b8;
        }
        break;
      }
    }
    iVar2 = snd_pcm_open(&local_28,param_3,param_11,param_12);
    if (iVar2 < 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001dcff8);
    }
    else {
      __arg = calloc(1,0xb80);
      if (__arg != (undefined **)0x0) {
        __arg[4] = (undefined *)CONCAT26(local_28.revents,CONCAT24(local_28.events,local_28.fd));
        *(undefined4 *)(__arg + 5) = param_4;
        *(undefined4 *)((long)__arg + 0x2c) = param_5;
        *__arg = (undefined *)__arg;
        __arg[1] = (undefined *)__arg;
        *(uint *)(__arg + 6) = param_6;
        __arg[7] = (undefined *)(long)param_7;
        __arg[8] = (undefined *)(long)param_8;
        pthread_mutex_init((pthread_mutex_t *)(__arg + 0x22),(pthread_mutexattr_t *)0x0);
        pthread_cond_init((pthread_cond_t *)(__arg + 0x28),(pthread_condattr_t *)0x0);
        *(undefined ***)PTR_LOOP_001dce90 = __arg + 2;
        __arg[2] = (undefined *)&PTR_LOOP_001dce88;
        __arg[3] = PTR_LOOP_001dce90;
        PTR_LOOP_001dce90 = (undefined *)(__arg + 2);
        pthread_mutex_lock((pthread_mutex_t *)(__arg + 0x22));
        iVar2 = pthread_create((pthread_t *)(__arg + 0x21),(pthread_attr_t *)0x0,FUN_0017ee9c,__arg)
        ;
        if (iVar2 == 0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001dcff8);
LAB_0017f8b8:
          __ptr[2] = local_38;
          __ptr[3] = __arg;
          *(int *)((long)__ptr + 100) = local_30;
          *(int *)(__ptr + 0xd) = local_2c;
          *(int *)(local_38 + 0x2c) = local_30;
          *(undefined8 **)(local_38 + 0x1b0) = __ptr;
          *(byte *)(local_38 + 0x170) = *(byte *)(local_38 + 0x170) | 1;
          *(undefined ***)(local_38 + 400) = &PTR_FUN_001d8520;
          *(undefined ***)(local_38 + 0x198) = &PTR_FUN_001d9fa0;
          uVar9 = 4;
          if (param_11 != 0) {
            uVar9 = 1;
          }
          *(undefined2 *)(local_38 + 0x30) = uVar9;
          *(undefined4 *)(local_38 + 100) = *(undefined4 *)(__arg[4] + 100);
          snd1_pcm_set_hw_ptr(local_38,__ptr + 10,0xffffffff,0);
          snd1_pcm_set_appl_ptr(local_38,__ptr + 0xb,0xffffffff,0);
          *(int *)(__arg + 9) = *(int *)(__arg + 9) + 1;
          puVar8 = (undefined8 *)__arg[1];
          *puVar8 = __ptr;
          *__ptr = __arg;
          __ptr[1] = puVar8;
          __arg[1] = (undefined *)__ptr;
          pthread_mutex_unlock((pthread_mutex_t *)(__arg + 0x22));
          *param_1 = local_38;
          return 0;
        }
        pcVar3 = "err == 0";
        uVar11 = 0x5db;
        goto LAB_0017f478;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001dcff8);
      snd_pcm_close(CONCAT26(local_28.revents,CONCAT24(local_28.events,local_28.fd)));
    }
  }
  close(local_30);
  close(local_2c);
  snd1_pcm_free(local_38);
LAB_0017f614:
  free((void *)__ptr[5]);
  free(__ptr);
  return iVar2;
}

