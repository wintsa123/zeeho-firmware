// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0034dac0
// address: 0x34dac0
// body: available
// range: 0x34dac0-0x34e02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034dac0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 *local_30 [6];
  
  puVar11 = (undefined8 *)*param_3;
  __mutex = (pthread_mutex_t *)(puVar11 + 3);
  pthread_mutex_lock(__mutex);
  lVar6 = param_3[7];
  if (lVar6 == 0) {
LAB_0034dfa0:
    uVar9 = 0;
  }
  else {
    puVar8 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 0x18) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    param_3[7] = 0;
    if (puVar8 == (undefined8 *)0x0) goto LAB_0034dfa0;
    uVar9 = 1;
    local_30[0] = puVar8;
  }
  lVar6 = param_3[9];
  uVar10 = uVar9;
  if (lVar6 != 0) {
    puVar8 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 0x18) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    param_3[9] = 0;
    if (puVar8 != (undefined8 *)0x0) {
      uVar10 = (ulong)((int)uVar9 + 1);
      local_30[uVar9] = puVar8;
    }
  }
  lVar6 = param_3[0xb];
  uVar9 = uVar10;
  if (lVar6 != 0) {
    puVar8 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 0x18) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    param_3[0xb] = 0;
    if (puVar8 != (undefined8 *)0x0) {
      uVar9 = (ulong)((int)uVar10 + 1);
      local_30[uVar10] = puVar8;
    }
  }
  lVar6 = param_3[0xd];
  uVar10 = uVar9;
  if (lVar6 != 0) {
    puVar8 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 0x18) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    param_3[0xd] = 0;
    if (puVar8 != (undefined8 *)0x0) {
      uVar10 = (ulong)((int)uVar9 + 1);
      local_30[uVar9] = puVar8;
    }
  }
  lVar6 = param_3[0xf];
  uVar9 = uVar10;
  if (lVar6 != 0) {
    puVar8 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 0x18) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    param_3[0xf] = 0;
    if (puVar8 != (undefined8 *)0x0) {
      uVar9 = (ulong)((int)uVar10 + 1);
      local_30[uVar10] = puVar8;
    }
  }
  lVar6 = param_3[0x11];
  uVar12 = (uint)uVar9;
  if (lVar6 == 0) {
LAB_0034df7c:
    plVar7 = (long *)param_3[5];
    if (plVar7 != (long *)0x0) {
      if (*plVar7 == param_3[1]) {
LAB_0034df98:
        *plVar7 = 0;
      }
LAB_0034dc04:
      plVar7[4] = 0;
    }
    uVar9 = (ulong)(uVar12 - 1);
    pthread_mutex_unlock(__mutex);
    if (uVar12 == 0) goto LAB_0034dd58;
    uVar12 = uVar12 - 1;
  }
  else {
    puVar8 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 0x18) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    param_3[0x11] = 0;
    if (puVar8 == (undefined8 *)0x0) goto LAB_0034df7c;
    plVar7 = (long *)param_3[5];
    uVar1 = uVar12 + 1;
    local_30[uVar9] = puVar8;
    if (plVar7 != (long *)0x0) {
      uVar12 = uVar1;
      if (*plVar7 == param_3[1]) goto LAB_0034df98;
      goto LAB_0034dc04;
    }
    pthread_mutex_unlock(__mutex);
  }
  puVar8 = local_30[uVar9];
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
    }
  }
  if (uVar12 != 0) {
    puVar8 = local_30[uVar12 - 1];
    if (puVar8 != (undefined8 *)0x0) {
      piVar2 = (int *)(puVar8 + 1);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)();
      }
    }
    if (uVar12 - 1 != 0) {
      puVar8 = local_30[uVar12 - 2];
      if (puVar8 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar8 + 1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      if (uVar12 - 2 != 0) {
        puVar8 = local_30[uVar12 - 3];
        if (puVar8 != (undefined8 *)0x0) {
          piVar2 = (int *)(puVar8 + 1);
          do {
            iVar3 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar8)();
          }
        }
        if (uVar12 - 3 != 0) {
          puVar8 = local_30[uVar12 - 4];
          if (puVar8 != (undefined8 *)0x0) {
            piVar2 = (int *)(puVar8 + 1);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar8)();
            }
          }
          if ((uVar12 - 4 != 0) && (local_30[0] != (undefined8 *)0x0)) {
            piVar2 = (int *)(local_30[0] + 1);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*local_30[0])();
            }
          }
        }
      }
    }
  }
LAB_0034dd58:
  puVar8 = (undefined8 *)param_3[6];
  if (param_3[7] != 0) {
    *(undefined8 *)(param_3[7] + 0x18) = 0;
    param_3[7] = 0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
      param_3[6] = 0;
    }
    else {
      param_3[6] = 0;
    }
  }
  puVar8 = (undefined8 *)param_3[8];
  if (param_3[9] != 0) {
    *(undefined8 *)(param_3[9] + 0x18) = 0;
    param_3[9] = 0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
      param_3[8] = 0;
    }
    else {
      param_3[8] = 0;
    }
  }
  puVar8 = (undefined8 *)param_3[10];
  if (param_3[0xb] != 0) {
    *(undefined8 *)(param_3[0xb] + 0x18) = 0;
    param_3[0xb] = 0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
      param_3[10] = 0;
    }
    else {
      param_3[10] = 0;
    }
  }
  puVar8 = (undefined8 *)param_3[0xc];
  if (param_3[0xd] != 0) {
    *(undefined8 *)(param_3[0xd] + 0x18) = 0;
    param_3[0xd] = 0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
      param_3[0xc] = 0;
    }
    else {
      param_3[0xc] = 0;
    }
  }
  puVar8 = (undefined8 *)param_3[0xe];
  if (param_3[0xf] != 0) {
    *(undefined8 *)(param_3[0xf] + 0x18) = 0;
    param_3[0xf] = 0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
      param_3[0xe] = 0;
    }
    else {
      param_3[0xe] = 0;
    }
  }
  puVar8 = (undefined8 *)param_3[0x10];
  if (param_3[0x11] != 0) {
    *(undefined8 *)(param_3[0x11] + 0x18) = 0;
    param_3[0x11] = 0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
      param_3[0x10] = 0;
    }
    else {
      param_3[0x10] = 0;
    }
  }
  FUN_003a5b80(param_3 + 1);
  piVar2 = (int *)(puVar11 + 1);
  do {
    iVar3 = *piVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 + -1 == 0) {
    DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x0034df78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar11)(puVar11);
    return;
  }
  return;
}

