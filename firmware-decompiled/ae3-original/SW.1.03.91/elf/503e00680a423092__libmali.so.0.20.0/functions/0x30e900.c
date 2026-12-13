// 功能：功能未能确认；可见对 osup_mutex_static_get、osup_register_unload_callback 的调用。
// rea decompile_all
// name: eglInitialize
// address: 0x30e900
// body: available
// range: 0x30e900-0x30f093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglInitialize(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *ppVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined4 *puVar18;
  ulong uVar19;
  code *pcVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  uint uVar24;
  undefined4 local_4;
  
  lVar11 = FUN_00316b80();
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(9);
  local_4 = 0;
  if (lVar11 == 0) {
    return 0;
  }
  *(undefined4 *)(lVar11 + 0x18) = 0x3000;
  ppVar12 = (pthread_mutex_t *)osup_mutex_static_get(8);
  pthread_mutex_lock(ppVar12);
  if (DAT_013bd588 == '\0') {
    lVar13 = FUN_00322120();
    if (lVar13 != 0) {
      FUN_00321b20();
      osup_register_unload_callback(FUN_0030f200,0);
      DAT_013bd588 = '\x01';
      goto LAB_0030e988;
    }
    bVar6 = false;
    bVar7 = false;
    bVar4 = false;
    pthread_mutex_unlock(ppVar12);
    bVar3 = false;
    bVar2 = false;
    *(undefined4 *)(lVar11 + 0x18) = 0x3001;
    bVar5 = false;
LAB_0030eae4:
    lVar11 = *(long *)(param_1 + 0xa8);
    plVar22 = (long *)0x0;
    bVar8 = bVar7;
    if (lVar11 != 0) {
LAB_0030eaf0:
      bVar7 = bVar8;
      FUN_003a4640(*(undefined8 *)(lVar11 + 0x88));
      FUN_003a4640(*(undefined8 *)(param_1 + 0xa8));
      *(undefined8 *)(param_1 + 0xa8) = 0;
      if (plVar22 != (long *)0x0) {
LAB_0030eb08:
        FUN_003a4640(*plVar22);
        FUN_003a4640(plVar22);
      }
    }
    if (bVar2) goto LAB_0030eb20;
  }
  else {
LAB_0030e988:
    pthread_mutex_unlock(ppVar12);
    ppVar12 = (pthread_mutex_t *)osup_mutex_static_get(9);
    pthread_mutex_lock(ppVar12);
    if ((param_1 == 0) || (cVar9 = FUN_0053b020(&DAT_013bd578,param_1), cVar9 == '\0')) {
      pthread_mutex_unlock(ppVar12);
      *(undefined4 *)(lVar11 + 0x18) = 0x3008;
      return 0;
    }
    pthread_mutex_unlock(ppVar12);
    pthread_mutex_lock(__mutex);
    if (param_1 == DAT_013bd580) {
      lVar13 = FUN_00322120();
    }
    else {
      lVar13 = FUN_00322100();
    }
    pthread_mutex_unlock(__mutex);
    if (lVar13 == 0) {
      bVar6 = false;
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      bVar5 = false;
      bVar7 = false;
      goto LAB_0030eae4;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0x1e0) != '\0') {
      FUN_00321b20(lVar13);
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      goto LAB_0030eb80;
    }
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_00321b20(lVar13);
      goto LAB_0030ec48;
    }
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    if (*(int *)(param_1 + 0x10) == 2) {
      FUN_00321b20(lVar13);
      *(undefined4 *)(param_1 + 0x10) = 1;
      goto LAB_0030ec48;
    }
    *(long *)(param_1 + 0xa0) = lVar13;
    FUN_00351f40(lVar13,1,1,&LAB_00314c80);
    lVar13 = (**(code **)(*(long *)(param_1 + 0x58) + 8))
                       (*(undefined8 *)(param_1 + 0xb8),param_1,*(undefined8 *)(param_1 + 0x1d8));
    *(long *)(param_1 + 0x50) = lVar13;
    if (lVar13 == 0) {
LAB_0030ebf4:
      bVar6 = true;
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar7 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      bVar5 = false;
      goto LAB_0030eae4;
    }
    *(undefined1 **)(param_1 + 200) = &LAB_0030e260;
    *(undefined4 *)(param_1 + 0xd0) = 1;
    iVar10 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xf8),(pthread_mutexattr_t *)0x0);
    if (iVar10 != 0) goto LAB_0030ebf4;
    iVar10 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x128),(pthread_mutexattr_t *)0x0);
    if (iVar10 != 0) {
      bVar6 = true;
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar7 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = true;
      bVar5 = false;
      goto LAB_0030eae4;
    }
    iVar10 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x158),(pthread_mutexattr_t *)0x0);
    if (iVar10 != 0) {
      bVar6 = true;
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar7 = false;
      bVar4 = false;
      bVar3 = true;
      bVar2 = true;
      bVar5 = false;
      goto LAB_0030eae4;
    }
    iVar10 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x188),(pthread_mutexattr_t *)0x0);
    if (iVar10 != 0) {
      bVar7 = false;
LAB_0030ecc4:
      bVar6 = true;
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      bVar5 = false;
      goto LAB_0030eae4;
    }
    iVar10 = sem_init((sem_t *)(param_1 + 0xd8),0,0);
    if (iVar10 != 0) {
      bVar7 = true;
      goto LAB_0030ecc4;
    }
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    lVar13 = *(long *)(param_1 + 0xa0);
    iVar10 = FUN_0031bca0(0,&local_4,param_1);
    if (iVar10 != 0x3000) {
LAB_0030ed28:
      bVar6 = true;
      bVar7 = true;
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      bVar5 = true;
      goto LAB_0030eae4;
    }
    lVar13 = lVar13 + 0x804e8;
    lVar14 = FUN_003a45c0(lVar13,local_4);
    if (lVar14 == 0) goto LAB_0030ed28;
    *(long *)(param_1 + 0x48) = lVar14;
    iVar10 = FUN_0031bca0(lVar14,&local_4,param_1);
    if (iVar10 == 0x3000) {
      pcVar20 = *(code **)(*(long *)(param_1 + 0x58) + 0x10);
      if (pcVar20 != (code *)0x0) {
        (*pcVar20)(*(undefined8 *)(param_1 + 0x50),param_1 + 0x1c0,param_1 + 0x1b8);
      }
      pvVar15 = (void *)FUN_003a45c0(lVar13,0xed8);
      *(void **)(param_1 + 0xa8) = pvVar15;
      if (pvVar15 == (void *)0x0) goto LAB_0030ed80;
      memcpy(pvVar15,&DAT_01142f00,0xed8);
      *(undefined4 *)(param_1 + 0xb0) = 0x19;
      if (*(int *)(param_1 + 0x1b8) == 0) {
        uVar24 = 1;
      }
      else {
        lVar23 = *(long *)(param_1 + 0xa8);
        uVar24 = *(int *)(param_1 + 0x1b8) * 2 + 1;
        uVar16 = FUN_003a45c0(lVar13,(ulong)(uVar24 * 0x19) << 2);
        *(undefined8 *)(lVar23 + 0x88) = uVar16;
        if (*(long *)(*(long *)(param_1 + 0xa8) + 0x88) == 0) goto LAB_0030ed80;
        for (uVar19 = 1; uVar17 = (ulong)*(uint *)(param_1 + 0xb0), uVar19 < uVar17;
            uVar19 = uVar19 + 1) {
          lVar23 = *(long *)(param_1 + 0xa8) + uVar19 * 0x98;
          *(ulong *)(lVar23 + 0x88) = *(long *)(lVar23 + -0x10) + (ulong)uVar24 * 4;
        }
        for (uVar19 = 0; uVar19 < uVar17; uVar19 = uVar19 + 1) {
          lVar23 = 0;
          puVar18 = *(undefined4 **)(*(long *)(param_1 + 0xa8) + uVar19 * 0x98 + 0x88);
          while( true ) {
            lVar21 = lVar23 * 0x18;
            iVar10 = (int)lVar23;
            lVar23 = lVar23 + 1;
            if (*(int *)(param_1 + 0x1b8) <= iVar10) break;
            *puVar18 = *(undefined4 *)(*(long *)(param_1 + 0x1c0) + lVar21);
            puVar18[1] = *(undefined4 *)(*(long *)(param_1 + 0x1c0) + lVar21 + 4);
            puVar18 = puVar18 + 2;
          }
          *puVar18 = 0x3038;
          uVar17 = (ulong)*(uint *)(param_1 + 0xb0);
        }
      }
      plVar22 = (long *)FUN_003a45c0(lVar13,(ulong)*(uint *)(param_1 + 0xb0) << 3);
      if (plVar22 == (long *)0x0) {
        *(undefined4 *)(lVar11 + 0x18) = 0x3001;
        goto LAB_0030ed8c;
      }
      lVar13 = FUN_003a45c0(lVar13,(ulong)((uVar24 + 0x28) * *(int *)(param_1 + 0xb0)) << 2);
      *plVar22 = lVar13;
      if (lVar13 != 0) {
        for (uVar19 = 1; uVar19 < *(uint *)(param_1 + 0xb0); uVar19 = uVar19 + 1) {
          plVar22[uVar19] = plVar22[uVar19 - 1] + (ulong)(uVar24 + 0x28) * 4;
        }
        uVar19 = 0;
        while( true ) {
          if (*(uint *)(param_1 + 0xb0) <= uVar19) break;
          memcpy((void *)plVar22[uVar19],&DAT_01142e60,0xa0);
          *(undefined4 *)(plVar22[uVar19] + 0xa0) = 0x3038;
          FUN_0030c1c0(*(long *)(param_1 + 0xa8) + uVar19 * 0x98,plVar22[uVar19]);
          pvVar15 = *(void **)(*(long *)(param_1 + 0xa8) + uVar19 * 0x98 + 0x88);
          if (pvVar15 != (void *)0x0) {
            uVar24 = *(int *)(param_1 + 0x1b8) * 2 + 1;
            memcpy((void *)(plVar22[uVar19] + 0xa0),pvVar15,
                   -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2);
          }
          uVar19 = uVar19 + 1;
        }
        lVar13 = 0;
        uVar19 = 0;
        (**(code **)(*(long *)(param_1 + 0x58) + 0x20))
                  (*(undefined8 *)(param_1 + 0x50),plVar22,(ulong)*(uint *)(param_1 + 0xb0));
        uVar17 = (ulong)*(uint *)(param_1 + 0xb0);
        while (uVar19 < uVar17) {
          plVar1 = plVar22 + uVar19;
          uVar19 = uVar19 + 1;
          if ((*(uint *)(*plVar1 + 0x54) & 7) != 0) {
            lVar14 = lVar13 * 0x98;
            lVar13 = lVar13 + 1;
            eglp_config_set_attributes(*(long *)(param_1 + 0xa8) + lVar14,*plVar1 + 0x40);
            uVar17 = (ulong)*(uint *)(param_1 + 0xb0);
          }
        }
        *(int *)(param_1 + 0xb0) = (int)lVar13;
        FUN_003a4640(*plVar22);
        FUN_003a4640(plVar22);
        FUN_00311460();
        *(undefined4 *)(param_1 + 0x10) = 1;
LAB_0030ec48:
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 1;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 4;
        }
        *(undefined4 *)(lVar11 + 0x18) = 0x3000;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
        return 1;
      }
      *(undefined4 *)(lVar11 + 0x18) = 0x3001;
      bVar7 = true;
      bVar4 = true;
      bVar3 = true;
      FUN_003a4640(lVar14);
      *(undefined8 *)(param_1 + 0x48) = 0;
      lVar11 = *(long *)(param_1 + 0xa8);
      bVar6 = true;
      bVar2 = true;
      bVar5 = true;
      bVar8 = true;
      if (lVar11 != 0) goto LAB_0030eaf0;
      goto LAB_0030eb08;
    }
LAB_0030ed80:
    plVar22 = (long *)0x0;
    *(undefined4 *)(lVar11 + 0x18) = 0x3001;
LAB_0030ed8c:
    bVar7 = true;
    bVar4 = true;
    bVar3 = true;
    FUN_003a4640(lVar14);
    *(undefined8 *)(param_1 + 0x48) = 0;
    lVar11 = *(long *)(param_1 + 0xa8);
    bVar6 = true;
    bVar5 = true;
    if (lVar11 != 0) {
      bVar2 = true;
      bVar5 = true;
      bVar8 = true;
      goto LAB_0030eaf0;
    }
LAB_0030eb20:
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xf8));
  }
  if (bVar3) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x128));
  }
  if (bVar4) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x158));
  }
  if (bVar7) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x188));
  }
  if (bVar5) {
    sem_destroy((sem_t *)(param_1 + 0xd8));
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    FUN_00321b20();
    *(undefined8 *)(param_1 + 0xa0) = 0;
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    (**(code **)(*(long *)(param_1 + 0x58) + 0x18))();
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  if (!bVar6) {
    return 0;
  }
LAB_0030eb80:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  return 0;
}

