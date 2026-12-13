// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002bc55c
// address: 0x2bc55c
// body: available
// range: 0x2bc55c-0x2bc55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bc55c(long param_1,undefined8 *param_2,undefined8 param_3,int param_4,int param_5,
                undefined8 *param_6,undefined8 param_7,int param_8,int param_9,int param_10,
                int param_11,undefined4 param_12,undefined4 *param_13,undefined8 param_14,
                long *param_15)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  long lVar15;
  undefined8 uVar16;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [32];
  
  lVar15 = *(long *)(param_1 + 0x50);
  uStack_58 = 1;
  iStack_4c = param_9;
  uStack_48 = 1;
  iStack_60 = param_4;
  iStack_5c = param_5;
  iStack_50 = param_8;
  puVar11 = (undefined8 *)FUN_002bc3e0(*(undefined8 *)(lVar15 + 0x10));
  if (puVar11 != (undefined8 *)0x0) {
    uStack_30 = param_2[10];
    FUN_00395a20(&uStack_30,0,auStack_20);
    FUN_00390400(&iStack_60,auStack_20,&iStack_60,0);
    piVar1 = (int *)(param_2 + 1);
    do {
      iVar9 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*param_2)(param_2);
    }
    param_2 = (undefined8 *)FUN_0039f400(puVar11);
  }
  puVar12 = (undefined8 *)FUN_002bc3e0(*(undefined8 *)(lVar15 + 0x10),param_6);
  if (puVar12 != (undefined8 *)0x0) {
    uStack_30 = param_6[10];
    FUN_00395a20(&uStack_30,0,auStack_20);
    FUN_00390400(&iStack_50,auStack_20,&iStack_50,0);
    piVar1 = (int *)(param_6 + 1);
    do {
      iVar9 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*param_6)(param_6);
      param_6 = (undefined8 *)FUN_0039f400(puVar12);
    }
    else {
      param_6 = (undefined8 *)FUN_0039f400(puVar12);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
  iVar5 = iStack_4c;
  iVar4 = iStack_50;
  iVar10 = iStack_5c;
  iVar9 = iStack_60;
  puVar13 = (undefined8 *)FUN_003940c0(*(undefined8 *)(lVar15 + 0x10),param_6);
  if (puVar13 == (undefined8 *)0x0) {
    iVar8 = 2;
    goto LAB_002bc880;
  }
  if ((((param_10 == *(int *)(param_2 + 0xb)) && (param_11 == *(int *)((long)param_2 + 0x5c))) &&
      (*(int *)(param_2 + 0xb) == *(int *)(param_6 + 0xb) &&
       *(int *)((long)param_2 + 0x5c) == *(int *)((long)param_6 + 0x5c))) &&
     (param_13 == (undefined4 *)0x0)) {
    iVar8 = FUN_002bb800(lVar15,puVar13,1,param_7,param_12,param_14);
    if (iVar8 == 0) {
      uVar16 = param_2[10];
      bVar6 = FUN_002fa080(uVar16);
      bVar7 = FUN_002fa0a0(uVar16);
      if (bVar6 < (bVar7 ^ 1)) {
        iVar8 = FUN_00336580(lVar15,2,0,0,param_2,param_3);
      }
      else {
        if ((bVar6 != 0) && (iVar8 = FUN_00336580(lVar15,1,0,0,param_2,param_3), iVar8 != 0))
        goto LAB_002bc7d0;
        if (bVar7 == 0) goto LAB_002bc7b8;
        iVar8 = FUN_00336580(lVar15,0,0,0,param_2,param_3);
      }
      goto joined_r0x002bcbb8;
    }
  }
  else {
    iVar8 = FUN_002bb800(lVar15,puVar13,0,param_7,param_12,param_14);
    if (iVar8 == 0) {
      iStack_28 = param_10 + iVar4;
      uStack_30 = CONCAT44(iVar5,iVar4);
      iStack_24 = param_11 + iVar5;
      uVar16 = param_2[10];
      iStack_40 = iVar9;
      iStack_38 = param_10 + iVar9;
      iStack_3c = iVar10;
      iStack_34 = param_11 + iVar10;
      bVar6 = FUN_002fa080(uVar16);
      bVar7 = FUN_002fa0a0(uVar16);
      FUN_003291a0(auStack_20,&iStack_40);
      if (param_13 == (undefined4 *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *param_13;
      }
      if (bVar6 < (bVar7 ^ 1)) {
        iVar8 = FUN_0032f180(lVar15,param_2,2,param_3,&uStack_30,auStack_20,uVar14);
joined_r0x002bcbb8:
        if (iVar8 != 0) goto LAB_002bc7d0;
      }
      else {
        if ((bVar6 != 0) &&
           (iVar8 = FUN_0032f180(lVar15,param_2,1,param_3,&uStack_30,auStack_20,uVar14), iVar8 != 0)
           ) goto joined_r0x002bcbb8;
        if (bVar7 != 0) {
          iVar8 = FUN_0032f180(lVar15,param_2,0,param_3,&uStack_30,auStack_20,uVar14);
          goto joined_r0x002bcbb8;
        }
      }
LAB_002bc7b8:
      iVar8 = FUN_0032fa00(lVar15,param_15,1);
    }
  }
LAB_002bc7d0:
  iVar9 = FUN_00337100(lVar15,2,0,0,0,0,0,0);
  iVar10 = FUN_00337100(lVar15,1,0,0,0,0,0,0);
  if (iVar10 != 0) {
    iVar9 = iVar10;
  }
  iVar10 = FUN_00337100(lVar15,0,0,0,0,0,0,0);
  if (iVar10 == 0) {
    if (iVar8 == 0) {
      iVar8 = iVar9;
      iVar10 = iVar9;
      if (iVar9 != 0) goto LAB_002bca98;
    }
  }
  else if (iVar8 == 0) {
LAB_002bca98:
    iVar8 = iVar10;
    if (param_15 != (long *)0x0) {
      FUN_00353ec0(1,param_15);
      lVar15 = *param_15;
      if (lVar15 != 0) {
        piVar1 = (int *)(lVar15 + 0x28);
        do {
          iVar9 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar15 + 0x20))(lVar15 + 0x20);
        }
      }
      *param_15 = 0;
    }
  }
  piVar1 = (int *)(puVar13 + 1);
  do {
    iVar9 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar9 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar9 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar13)(puVar13);
  }
LAB_002bc880:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
  if (param_2 != (undefined8 *)0x0) {
    piVar1 = (int *)(param_2 + 1);
    do {
      iVar9 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*param_2)(param_2);
    }
  }
  if (param_6 != (undefined8 *)0x0) {
    piVar1 = (int *)(param_6 + 1);
    do {
      iVar9 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*param_6)(param_6);
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar11 + 1);
    do {
      iVar9 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar11)(puVar11);
    }
  }
  if (puVar12 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar12 + 1);
    do {
      iVar9 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar12)(puVar12);
      return iVar8;
    }
  }
  return iVar8;
}

