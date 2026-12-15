// 功能：功能未能确认；可见对 dbgprintf、strcmp 的调用。
// rea decompile_all
// name: FUN_0044634c
// address: 0x44634c
// body: available
// range: 0x44634c-0x4467fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044634c(undefined8 *param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *pvVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  char *__s1;
  pthread_mutex_t *__mutex;
  
  iVar1 = 0;
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  do {
    if (iVar1 == param_3) {
      if (((*(char *)((long)__mutex + 0x17f) == '\0') || (*(char *)((long)__mutex + 0x17e) != '\0'))
         && (*(long *)((long)__mutex + 0x40) != 0)) {
        iVar1 = (*DAT_004899e8)();
      }
      else {
        iVar1 = 0;
      }
      if ((*(char *)((long)__mutex + 0x4a) != '\0') && (iVar1 == -0x981 || iVar1 == -0x7f8)) {
        iVar1 = 0;
      }
      pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    if (GatherStats != 0) {
      pthread_mutex_lock((pthread_mutex_t *)((long)__mutex + 0x198));
      __mutex[10].__align = __mutex[10].__align + 1;
      pthread_mutex_unlock((pthread_mutex_t *)((long)__mutex + 0x198));
    }
    if (*(char *)((long)__mutex + 0x4a) == '\0') {
      if (*(long *)((long)__mutex + 0x40) == 0) {
        uVar4 = FUN_00445ce4(__mutex,*(undefined8 *)((long)__mutex + 0x30));
        if ((int)uVar4 == 0) {
          if (*(long *)((long)__mutex + 0x40) == 0) {
            (*DAT_00489ac0)(uVar4,0xfffff809,"Could not open output file \'%s\'",
                            *(undefined8 *)((long)__mutex + 0x30));
          }
          goto LAB_004467ec;
        }
        goto LAB_0044671c;
      }
LAB_004467ec:
      *(undefined2 *)((long)__mutex + 0x48) = 0;
LAB_004464c8:
      uVar10 = (uint)*(byte *)((long)__mutex + 0x5c) * iVar1;
      uVar5 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar10 << 4;
      uVar4 = *(undefined8 *)(param_2 + uVar5);
      iVar2 = *(int *)(param_2 + uVar5 + 0xc);
      if (Debug != 0) {
        dbgprintf("omfile: write to stream, pData->pStrm %p, lenBuf %d, strt data %.128s\n",
                  *(undefined8 *)((long)__mutex + 0x40),iVar2,uVar4);
      }
      if (((*(long *)((long)__mutex + 0x40) != 0) &&
          (iVar3 = (*DAT_004899c0)(*(long *)((long)__mutex + 0x40),uVar4,(long)iVar2), iVar3 == 0))
         && (*(char *)((long)__mutex + 0xd0) != '\0')) {
        (**(code **)((long)__mutex + 0xb0))(__mutex[5].__align,uVar4,iVar2);
      }
    }
    else {
      if (Debug != 0) {
        dbgprintf("omfile: file to log to: %s\n",
                  *(undefined8 *)
                   (param_2 + (long)(int)((uint)*(byte *)((long)__mutex + 0x5c) * iVar1) * 0x10 +
                   0x10));
      }
      plVar12 = *(long **)((long)__mutex + 0x158);
      __s1 = *(char **)(param_2 + (long)(int)((uint)*(byte *)((long)__mutex + 0x5c) * iVar1) * 0x10
                       + 0x10);
      if (*(int *)((long)__mutex + 0x14c) != -1) {
        puVar13 = (undefined8 *)plVar12[*(int *)((long)__mutex + 0x14c)];
        iVar2 = strcmp(__s1,(char *)*puVar13);
        if (iVar2 != 0) goto LAB_00446540;
        uVar4 = FUN_00446300();
        puVar13[3] = uVar4;
        if (GatherStats != 0) {
          pthread_mutex_lock((pthread_mutex_t *)((long)__mutex + 0x1d0));
          *(long *)((long)__mutex + 0x1c8) = *(long *)((long)__mutex + 0x1c8) + 1;
          pthread_mutex_unlock((pthread_mutex_t *)((long)__mutex + 0x1d0));
        }
LAB_004464bc:
        *(undefined2 *)(plVar12[*(int *)((long)__mutex + 0x14c)] + 0x20) = 0;
        goto LAB_004464c8;
      }
LAB_00446540:
      *(undefined4 *)((long)__mutex + 0x14c) = 0xffffffff;
      uVar5 = FUN_00446300();
      iVar2 = *(int *)((long)__mutex + 0x150);
      uVar9 = 0xffffffff;
      uVar14 = 0;
      plVar11 = plVar12;
      for (uVar10 = 0; (int)uVar10 < iVar2; uVar10 = uVar10 + 1) {
        puVar13 = (undefined8 *)*plVar11;
        if ((puVar13 == (undefined8 *)0x0) || ((char *)*puVar13 == (char *)0x0)) {
          if (uVar9 == 0xffffffff) {
            uVar9 = uVar10;
          }
        }
        else {
          iVar3 = strcmp(__s1,(char *)*puVar13);
          if (iVar3 == 0) {
            *(undefined8 *)((long)__mutex + 0x40) = puVar13[1];
            if (*(char *)((long)__mutex + 0xd0) != '\0') {
              __mutex[5].__align = *(long *)(*plVar11 + 0x10);
            }
            *(uint *)((long)__mutex + 0x14c) = uVar10;
            lVar8 = *plVar11;
            uVar4 = FUN_00446300();
            *(undefined8 *)(lVar8 + 0x18) = uVar4;
            goto LAB_004464bc;
          }
          if ((ulong)puVar13[3] < uVar5) {
            uVar14 = (ulong)uVar10;
            uVar5 = puVar13[3];
          }
        }
        plVar11 = plVar11 + 1;
      }
      if (GatherStats != 0) {
        pthread_mutex_lock((pthread_mutex_t *)((long)__mutex + 0x240));
        *(long *)((long)__mutex + 0x238) = *(long *)((long)__mutex + 0x238) + 1;
        pthread_mutex_unlock((pthread_mutex_t *)((long)__mutex + 0x240));
      }
      *(undefined8 *)((long)__mutex + 0x40) = 0;
      __mutex[5].__align = 0;
      iVar2 = GatherStats;
      if (uVar9 == 0xffffffff) {
        uVar9 = *(uint *)((long)__mutex + 0x150);
        if ((int)uVar9 < *(int *)((long)__mutex + 0x154)) {
          uVar10 = uVar9 + 1;
          *(uint *)((long)__mutex + 0x150) = uVar10;
          if ((iVar2 != 0) && (*(ulong *)((long)__mutex + 0x270) < (ulong)uVar10)) {
            *(ulong *)((long)__mutex + 0x270) = (ulong)uVar10;
          }
          if (uVar9 != 0xffffffff) goto LAB_00446708;
        }
        FUN_004451d8(__mutex,uVar14,0);
        if (GatherStats != 0) {
          pthread_mutex_lock(__mutex + 0xd);
          *(long *)((long)__mutex + 0x200) = *(long *)((long)__mutex + 0x200) + 1;
          pthread_mutex_unlock(__mutex + 0xd);
        }
      }
      else {
LAB_00446708:
        uVar14 = (ulong)uVar9;
        pvVar6 = calloc(1,0x28);
        plVar12[(int)uVar9] = (long)pvVar6;
        if (pvVar6 == (void *)0x0) goto LAB_0044671c;
      }
      iVar2 = FUN_00445ce4(__mutex,__s1);
      if (iVar2 == 0) {
        uVar5 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
        puVar13 = *(undefined8 **)((long)plVar12 + uVar5);
        pcVar7 = strdup(__s1);
        *puVar13 = pcVar7;
        if (pcVar7 != (char *)0x0) {
          *(undefined8 *)(*(long *)((long)plVar12 + uVar5) + 8) =
               *(undefined8 *)((long)__mutex + 0x40);
          if (*(char *)((long)__mutex + 0xd0) != '\0') {
            *(long *)(*(long *)((long)plVar12 + uVar5) + 0x10) = __mutex[5].__align;
          }
          lVar8 = *(long *)((long)plVar12 + uVar5);
          uVar4 = FUN_00446300();
          *(undefined8 *)(lVar8 + 0x18) = uVar4;
          iVar2 = Debug;
          *(int *)((long)__mutex + 0x14c) = (int)uVar14;
          if (iVar2 != 0) {
            dbgprintf("Added new entry %d for file cache, file \'%s\'.\n",uVar14,__s1);
          }
          goto LAB_004464bc;
        }
        FUN_00444cfc(__mutex);
      }
      else {
        (*DAT_00489ac0)(0,iVar2,"Could not open dynamic file \'%s\' [state %d] - discarding message"
                        ,__s1,iVar2);
      }
    }
LAB_0044671c:
    iVar1 = iVar1 + 1;
  } while( true );
}

