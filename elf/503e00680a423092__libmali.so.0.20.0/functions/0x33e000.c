// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0033e000
// address: 0x33e000
// body: available
// range: 0x33e000-0x33e353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e000(undefined8 param_1,undefined4 param_2,undefined8 *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  pthread_mutex_t *ppVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  
  lVar13 = param_3[0x12];
  puVar14 = (undefined8 *)param_3[0x1e];
  plVar15 = param_3 + 6;
  do {
    plVar10 = (long *)*plVar15;
joined_r0x0033e038:
    plVar5 = plVar10;
    if (plVar5 != (long *)0x0) {
      uVar9 = *(uint *)(plVar5 + 2);
      plVar10 = (long *)*plVar5;
      while (uVar9 != 0) {
        while( true ) {
          uVar9 = uVar9 - 1;
          puVar7 = (undefined8 *)plVar5[(ulong)uVar9 + 3];
          piVar1 = (int *)(puVar7 + 1);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 != 0) break;
          DataMemoryBarrier(3,3);
          (*(code *)*puVar7)();
          if (uVar9 == 0) goto joined_r0x0033e038;
        }
      }
      goto joined_r0x0033e038;
    }
    *plVar15 = 0;
    plVar10 = plVar15 + 2;
    plVar15[1] = 0;
    plVar15 = plVar10;
  } while (plVar10 != param_3 + 0xe);
  puVar7 = (undefined8 *)param_3[0xe];
  if (puVar7 == (undefined8 *)0x0) goto LAB_0033e1e0;
  uVar8 = 0;
  if (*(int *)(puVar7 + 3) == 0) {
    lVar11 = puVar7[4];
    if (lVar11 != 0) goto LAB_0033e0e0;
LAB_0033e0f8:
    uVar9 = 0;
    if (*(int *)(puVar7 + 3) != 0) {
      do {
        while( true ) {
          uVar8 = (ulong)uVar9;
          ppVar12 = (pthread_mutex_t *)(puVar7 + uVar8 * 9 + 6);
          pthread_mutex_lock(ppVar12);
          iVar2 = *(int *)(puVar7 + uVar8 * 9 + 0xc) + -1;
          if ((*(int *)(puVar7 + uVar8 * 9 + 0xc) != 0) &&
             (*(int *)(puVar7 + uVar8 * 9 + 0xc) = iVar2, iVar2 == 0)) break;
          pthread_mutex_unlock(ppVar12);
          uVar9 = uVar9 + 1;
          if (*(uint *)(puVar7 + 3) <= uVar9) goto LAB_0033e17c;
        }
        lVar11 = puVar7[uVar8 * 9 + 0xd];
        puVar7[uVar8 * 9 + 0xd] = 0;
        pthread_mutex_unlock(ppVar12);
        if (lVar11 != 0) {
          FUN_00323880(lVar11);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(puVar7 + 3));
    }
LAB_0033e17c:
    ppVar12 = (pthread_mutex_t *)puVar7[4];
    if (ppVar12 == (pthread_mutex_t *)0x0) {
LAB_0033e1bc:
      piVar1 = (int *)(puVar7 + 1);
      do {
        iVar2 = *piVar1 + -1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    else {
      pthread_mutex_lock(ppVar12);
      if ((*(int *)((long)ppVar12 + 0x30) != 0) &&
         (iVar2 = *(int *)((long)ppVar12 + 0x30) + -1, *(int *)((long)ppVar12 + 0x30) = iVar2,
         iVar2 == 0)) {
        lVar11 = *(long *)((long)ppVar12 + 0x38);
        *(undefined8 *)((long)ppVar12 + 0x38) = 0;
        pthread_mutex_unlock(ppVar12);
        if (lVar11 != 0) {
          FUN_00323880(lVar11);
        }
        goto LAB_0033e1bc;
      }
      pthread_mutex_unlock(ppVar12);
      piVar1 = (int *)(puVar7 + 1);
      do {
        iVar2 = *piVar1 + -1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    if (iVar2 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar7)(puVar7);
      param_3[0xe] = 0;
      goto LAB_0033e1e0;
    }
  }
  else {
    do {
      uVar9 = (int)uVar8 + 1;
      uVar6 = FUN_003236a0(puVar7[uVar8 * 9 + 0xd]);
      *(undefined4 *)(puVar7 + uVar8 * 9 + 0xe) = uVar6;
      uVar8 = (ulong)uVar9;
    } while (uVar9 < *(uint *)(puVar7 + 3));
    lVar11 = puVar7[4];
    if (lVar11 != 0) {
LAB_0033e0e0:
      if (*(long *)(lVar11 + 0x38) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_003236a0();
      }
      *(undefined4 *)(lVar11 + 0x40) = uVar6;
    }
    puVar7 = (undefined8 *)param_3[0xe];
    if (puVar7 != (undefined8 *)0x0) goto LAB_0033e0f8;
  }
  param_3[0xe] = 0;
LAB_0033e1e0:
  FUN_00353800(lVar13,param_2);
  if (((*(uint *)((long)puVar14 + -0xc) & 1) == 0) && (*(char *)(param_3 + 0x1f) == '\0')) {
    FUN_00323c20(*param_3,param_3[5] != 0);
    piVar1 = (int *)(param_3 + 0x1c);
    do {
      iVar2 = *piVar1 + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    piVar1 = (int *)(param_3 + 0x1c);
    do {
      iVar2 = *piVar1 + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar2 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)param_3[0x1b])(param_3 + 0x1b);
  }
  if (lVar13 != 0) {
    piVar1 = (int *)(lVar13 + 0x28);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar13 + 0x20))(lVar13 + 0x20);
    }
  }
  piVar1 = (int *)(puVar14 + 1);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 + -1 == 0) {
    DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x0033e2c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar14)(puVar14);
    return;
  }
  return;
}

