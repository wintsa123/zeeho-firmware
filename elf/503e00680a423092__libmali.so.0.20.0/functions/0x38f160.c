// 功能：功能未能确认；可见执行内存屏障、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0038f160
// address: 0x38f160
// body: available
// range: 0x38f160-0x38fa3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038f160(long *param_1,uint *param_2,code *param_3)

{
  bool bVar1;
  pthread_mutex_t *ppVar2;
  int *piVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  void *__ptr;
  long lVar12;
  void *__ptr_00;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  void *__ptr_01;
  uint uVar18;
  long lVar19;
  undefined4 local_9c;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  void *local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if ((char)param_1[0x2a] == '\0') {
    if (*(char *)((long)param_1 + 0x14a) != '\0') {
      if ((((*(uint *)(param_1 + 1) < 5) && ((*(byte *)((long)param_1 + 0xd) & 3) == 0)) &&
          (1 < *(uint *)(param_1 + 1) - 3)) &&
         ((((&DAT_011a17b0)[*(byte *)((long)param_1 + 0xc) >> 2] == '\0' &&
           (*(uint *)(param_1 + 2) < 5)) &&
          (((*(byte *)((long)param_1 + 0x15) & 3) == 0 && (1 < *(uint *)(param_1 + 2) - 3)))))) {
        cVar6 = (&DAT_011a17b0)[*(byte *)((long)param_1 + 0x14) >> 2];
        goto joined_r0x0038f480;
      }
      goto LAB_0038f484;
    }
  }
  else {
    cVar6 = (&DAT_011a17a0)[*(uint *)((long)param_1 + 0x1c)];
joined_r0x0038f480:
    if (cVar6 != '\0') {
LAB_0038f484:
      *(undefined1 *)((long)param_1 + 0x7d) = 1;
    }
  }
  uVar14 = *param_2;
  uStack_38 = 0xffffffffffffffff;
  local_40 = (undefined8 *)0xffffffffffffffff;
  bVar1 = 4 < (uVar14 >> 8 & 0x1f);
  if ((uVar14 >> 6 & 1) == 0) {
    local_40 = (undefined8 *)0xffffffff000000ff;
  }
  else if (bVar1) {
    local_40 = (undefined8 *)0xffffffff00001fff;
  }
  uVar5 = param_2[1];
  if ((uVar5 & 1) == 0) {
    local_40 = (undefined8 *)CONCAT44(0xffffffe1,(uint)local_40);
  }
  *(undefined8 **)(param_2 + 8) = local_40;
  uVar15 = ((ulong)(uVar14 & (uint)local_40) ^ 0x811d69050c5d1f) * 0x1000193 ^
           (ulong)(uVar5 & local_40._4_4_);
  *(ulong *)(param_2 + 0xc) = uVar15;
  if (((uVar14 >> 6 & 1) == 0) || (bVar1)) {
LAB_0038f25c:
    *(undefined1 *)((long)param_2 + 0x29) = 0;
    bVar7 = false;
    *(undefined1 *)((long)param_2 + 0x2a) = 0;
    bVar1 = false;
  }
  else {
    uVar17 = uVar14 >> 0xe & 7;
    if ((uVar17 == 5) || (uVar18 = uVar14 >> 0x12 & 7, uVar18 == 5)) {
      bVar7 = true;
      bVar1 = true;
      *(undefined1 *)((long)param_2 + 0x29) = 1;
      *(undefined1 *)((long)param_2 + 0x2a) = 1;
      *(ulong *)(param_2 + 0xc) =
           (((uVar15 * 0x1000193 ^ (ulong)param_2[4]) * 0x1000193 ^ (ulong)param_2[5]) * 0x1000193 ^
           (ulong)param_2[6]) * 0x1000193 ^ (ulong)param_2[7];
    }
    else {
      if ((((uVar17 != 6) && (uVar18 != 6)) && (1 < (uVar14 >> 0x19 & 7) - 5)) &&
         (1 < (uVar14 >> 0x1d) - 5)) goto LAB_0038f25c;
      *(undefined1 *)((long)param_2 + 0x29) = 0;
      bVar7 = true;
      *(undefined1 *)((long)param_2 + 0x2a) = 1;
      bVar1 = false;
      *(ulong *)(param_2 + 0xc) = uVar15 * 0x1000193 ^ (ulong)param_2[7];
    }
  }
  lVar16 = param_1[0xc];
  if (((((lVar16 != 0) && (((uVar14 ^ *(uint *)(lVar16 + 0x20)) & param_2[8]) == 0)) &&
       (((uVar5 ^ *(uint *)(lVar16 + 0x24)) & param_2[9]) == 0)) &&
      ((!bVar1 ||
       ((((float)param_2[4] == *(float *)(lVar16 + 0x30) &&
         ((float)param_2[5] == *(float *)(lVar16 + 0x34))) &&
        ((float)param_2[6] == *(float *)(lVar16 + 0x38))))))) &&
     ((!bVar7 || ((float)param_2[7] == *(float *)(lVar16 + 0x3c))))) {
    iVar9 = 0;
    goto LAB_0038f4c8;
  }
  lVar16 = *param_1;
  ppVar2 = (pthread_mutex_t *)(lVar16 + 0x87830);
  pthread_mutex_lock(ppVar2);
  iVar9 = FUN_0053bac0(lVar16 + 0x878d8,*(undefined8 *)(param_2 + 0xc),&local_40);
  puVar13 = local_40;
  if ((((iVar9 == 0) &&
       ((((*(uint *)(local_40 + 4) ^ *param_2) & param_2[8]) == 0 &&
        (((*(uint *)((long)local_40 + 0x24) ^ param_2[1]) & param_2[9]) == 0)))) &&
      ((*(char *)((long)param_2 + 0x29) == '\0' ||
       ((((float)param_2[4] == *(float *)(local_40 + 6) &&
         ((float)param_2[5] == *(float *)((long)local_40 + 0x34))) &&
        ((float)param_2[6] == *(float *)(local_40 + 7))))))) &&
     ((*(char *)((long)param_2 + 0x2a) == '\0' ||
      ((float)param_2[7] == *(float *)((long)local_40 + 0x3c))))) {
    piVar3 = (int *)(local_40 + 1);
    do {
      cVar6 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar1) {
        *piVar3 = *piVar3 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    puVar11 = local_40 + 2;
    FUN_0053b0e0(lVar16 + 0x87918,puVar11);
    FUN_0053b240(lVar16 + 0x87918,puVar11);
    pthread_mutex_unlock(ppVar2);
LAB_0038f38c:
    lVar16 = param_1[0xc];
    if (lVar16 != 0) {
      uVar14 = *(uint *)(param_1 + 0x28);
      uVar15 = (ulong)uVar14;
      puVar11 = (undefined8 *)param_1[uVar15 + 0x10];
      if (puVar11 != (undefined8 *)0x0) {
        piVar3 = (int *)(puVar11 + 1);
        do {
          iVar9 = *piVar3;
          cVar6 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar1) {
            *piVar3 = iVar9 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
        uVar14 = *(uint *)(param_1 + 0x28);
        lVar16 = param_1[0xc];
        uVar15 = (ulong)uVar14;
      }
      iVar9 = uVar14 + 1;
      if (iVar9 == 0x18) {
        iVar9 = 0;
      }
      param_1[uVar15 + 0x10] = lVar16;
      param_1[0xc] = 0;
      *(int *)(param_1 + 0x28) = iVar9;
    }
    param_1[0xc] = (long)puVar13;
    iVar9 = 0;
  }
  else {
    pthread_mutex_unlock(ppVar2);
    lVar16 = *param_1;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = (void *)0x0;
    local_90 = 0;
    uStack_88 = 0;
    __ptr = (void *)(*param_3)(param_2,&local_9c,0,&LAB_0038ef60,&LAB_0038f020);
    if (__ptr == (void *)0x0) {
      iVar9 = 2;
      goto LAB_0038f4c8;
    }
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = (void *)0x0;
    iVar9 = FUN_003a2f00(&local_60,lVar16 + 0x804e8,8,0x20);
    if (iVar9 == 0) {
      local_98 = 0;
      local_40 = (undefined8 *)0x0;
      uStack_38 = 0;
      local_30 = 0;
      local_28 = (undefined8 *)0x0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      FUN_0054a300(&local_40,FUN_0038efa0,0,&DAT_0038ef40,__ptr,local_9c);
      local_28 = &local_60;
      iVar9 = FUN_0054a340(&local_40,&local_98);
      if ((iVar9 == 0) && (lVar12 = *(long *)(local_98 + 0x10), lVar12 != 0)) {
        __ptr_01 = *(void **)(lVar12 + 0xa0);
        uVar14 = *(uint *)(lVar12 + 0x98);
        local_78 = CONCAT44(*(undefined4 *)(lVar12 + 0x54),
                            (int)CONCAT71(local_78._1_7_,(char)(*(uint *)(lVar12 + 100) >> 1))) &
                   0xffffffffffffff01;
        local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(lVar12 + 0x58));
        local_80 = CONCAT44(*(undefined4 *)(lVar12 + 0x5c),uVar14);
        local_68 = __ptr_01;
      }
      else {
        uVar14 = 0;
        __ptr_01 = (void *)0x0;
      }
      while (local_50 != 0) {
        local_50 = local_50 + -1;
        __ptr_00 = *(void **)(local_58 + local_50 * 8);
        if (__ptr_01 != __ptr_00) {
          free(__ptr_00);
        }
      }
      FUN_003a2f80(&local_60);
      if (iVar9 == 0) {
        if (__ptr_01 == (void *)0x0) {
          iVar9 = 3;
        }
        else {
          iVar9 = FUN_003a3620(lVar16 + 0x888d0,&local_90,(ulong)uVar14,7);
          if (iVar9 == 0) {
            iVar9 = FUN_003a3900(&local_90,&local_40);
            if (iVar9 == 0) {
              ppVar2 = (pthread_mutex_t *)(lVar16 + 0x87830);
              lVar12 = lVar16 + 0x878d8;
              memcpy(local_40,__ptr_01,(ulong)uVar14);
              FUN_003a5320(&local_40);
              FUN_003a52c0(&local_40);
              FUN_0038fae0(&local_60,__ptr_01);
              local_60 = local_90;
              pthread_mutex_lock(ppVar2);
              iVar10 = FUN_0053bac0(lVar12,*(undefined8 *)(param_2 + 0xc),&local_40);
              puVar13 = local_40;
              iVar9 = 0;
              if (iVar10 == 0) {
                if ((((((*(uint *)(local_40 + 4) ^ *param_2) & param_2[8]) != 0) ||
                     (((*(uint *)((long)local_40 + 0x24) ^ param_2[1]) & param_2[9]) != 0)) ||
                    ((*(char *)((long)param_2 + 0x29) != '\0' &&
                     ((((float)param_2[4] != *(float *)(local_40 + 6) ||
                       ((float)param_2[5] != *(float *)((long)local_40 + 0x34))) ||
                      ((float)param_2[6] != *(float *)(local_40 + 7))))))) ||
                   ((*(char *)((long)param_2 + 0x2a) != '\0' &&
                    ((float)param_2[7] != *(float *)((long)local_40 + 0x3c))))) {
                  FUN_0053c080(lVar12,*(undefined8 *)(param_2 + 0xc),0);
                  *(undefined1 *)((long)puVar13 + 0x6b) = 0;
                  goto LAB_0038f834;
                }
                piVar3 = (int *)(local_40 + 1);
                do {
                  cVar6 = '\x01';
                  bVar1 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar1) {
                    *piVar3 = *piVar3 + 1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                puVar11 = local_40 + 2;
                FUN_0053b0e0(lVar16 + 0x87918,puVar11);
                FUN_0053b240(lVar16 + 0x87918,puVar11);
                pthread_mutex_unlock(ppVar2);
                FUN_003a37a0(&local_90);
              }
              else {
LAB_0038f834:
                if (*(uint *)(lVar16 + 0x87928) < 0x80) {
LAB_0038f854:
                  puVar13 = (undefined8 *)FUN_003a4300(lVar16 + 0x87860);
                  if (puVar13 == (undefined8 *)0x0) {
                    puVar13 = (undefined8 *)0x0;
                    iVar9 = 2;
                    pthread_mutex_unlock(ppVar2);
                    FUN_003a37a0(&local_90);
                    goto LAB_0038f93c;
                  }
                  *puVar13 = 0;
                  puVar13[1] = 0;
                  puVar13[2] = 0;
                  puVar13[3] = 0;
                  puVar13[4] = 0;
                  puVar13[5] = 0;
                  puVar13[6] = 0;
                  puVar13[7] = 0;
                  puVar13[8] = 0;
                  puVar13[9] = 0;
                  puVar13[10] = 0;
                  puVar13[0xb] = 0;
                  puVar13[0xc] = 0;
                  puVar13[0xd] = 0;
                  *(undefined4 *)(puVar13 + 1) = 1;
                  *puVar13 = FUN_0038ef80;
                  *(int *)(lVar16 + 0x87928) = *(int *)(lVar16 + 0x87928) + 1;
                }
                else {
                  lVar19 = *(long *)(lVar16 + 0x87918);
                  if (lVar19 == 0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0x38f9cc);
                    (*pcVar8)();
                  }
                  if (1 < *(uint *)(lVar19 + -8)) goto LAB_0038f854;
                  puVar13 = (undefined8 *)(lVar19 + -0x10);
                  FUN_0053b0e0(lVar16 + 0x87918,lVar19);
                  if (*(char *)(lVar19 + 0x5b) != '\0') {
                    FUN_0053c080(lVar12,*(undefined8 *)(lVar19 + 0x48),0);
                    *(undefined1 *)(lVar19 + 0x5b) = 0;
                  }
                  FUN_003a37a0(lVar19 + 0x30);
                }
                uVar4 = *(undefined8 *)(param_2 + 2);
                puVar13[4] = *(undefined8 *)param_2;
                puVar13[5] = uVar4;
                uVar4 = *(undefined8 *)(param_2 + 6);
                puVar13[6] = *(undefined8 *)(param_2 + 4);
                puVar13[7] = uVar4;
                puVar13[8] = local_90;
                puVar13[9] = uStack_88;
                puVar13[10] = local_60;
                *(short *)(puVar13 + 0xd) = (short)((ulong)local_80 >> 0x20);
                *(undefined4 *)(puVar13 + 0xc) = local_78._4_4_;
                *(undefined4 *)((long)puVar13 + 100) = (undefined4)local_70;
                *(undefined1 *)((long)puVar13 + 0x6a) = (undefined1)local_78;
                puVar13[0xb] = *(undefined8 *)(param_2 + 0xc);
                iVar10 = FUN_0053bd20(lVar12,*(undefined8 *)(param_2 + 0xc),puVar13);
                *(bool *)((long)puVar13 + 0x6b) = iVar10 == 0;
                FUN_0053b240(lVar16 + 0x87918,puVar13 + 2);
                piVar3 = (int *)(puVar13 + 1);
                do {
                  cVar6 = '\x01';
                  bVar1 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar1) {
                    *piVar3 = *piVar3 + 1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                pthread_mutex_unlock(ppVar2);
              }
LAB_0038f93c:
              free(local_68);
              free(__ptr);
              if (iVar9 != 0) {
                return iVar9;
              }
              goto LAB_0038f38c;
            }
            FUN_003a37a0(&local_90);
          }
        }
      }
    }
    else {
      __ptr_01 = (void *)0x0;
    }
    free(__ptr_01);
    free(__ptr);
  }
LAB_0038f4c8:
  return iVar9;
}

