// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_003261c0
// address: 0x3261c0
// body: available
// range: 0x3261c0-0x32650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x326410 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003261c0(long *param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  puVar6 = (undefined8 *)param_1[1];
  if (puVar6 != (undefined8 *)0x0) {
    puVar6[2] = 0;
    piVar1 = (int *)(puVar6 + 1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
    }
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_0033f860();
    *param_1 = 0;
  }
  if (param_1[0x5b22] != 0) {
    FUN_0033b300(param_1 + 0x5b22);
  }
  FUN_003a4640(param_1[0x5b1c]);
  param_1[0x5b1c] = 0;
  FUN_003a4640(param_1[0x5b1f]);
  param_1[0x5b1f] = 0;
  if ((*(uint *)(param_1 + 0xd2) >> 4 & 1) != 0) {
    lVar7 = param_1[0x51f8];
    piVar1 = (int *)(lVar7 + 0x18);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar7 + 0x10))(lVar7 + 0x10);
      param_1[0x51f8] = 0;
    }
    else {
      param_1[0x51f8] = 0;
    }
  }
  lVar7 = param_1[4];
  if (lVar7 != 0) {
    piVar1 = (int *)(lVar7 + 0x28);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
    }
  }
  param_1[4] = 0;
  lVar7 = param_1[0x1337];
  if (lVar7 == 0) {
    lVar7 = param_1[3];
    if (lVar7 == 0) goto LAB_003262d4;
    piVar1 = (int *)(lVar7 + 0x28);
    do {
      iVar2 = *piVar1 + -1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    piVar1 = (int *)(lVar7 + 0x28);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
    }
    param_1[0x1337] = 0;
    lVar7 = param_1[3];
    if (lVar7 == 0) goto LAB_003262d4;
    piVar1 = (int *)(lVar7 + 0x28);
    do {
      iVar2 = *piVar1 + -1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (iVar2 == 0) {
    DataMemoryBarrier(3,3);
    (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
  }
  param_1[3] = 0;
LAB_003262d4:
  lVar7 = param_1[5];
  if (lVar7 != 0) {
    piVar1 = (int *)(lVar7 + 0x28);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
    }
    param_1[5] = 0;
  }
  FUN_003a4640(param_1[0x8d]);
  param_1[0x8d] = 0;
  FUN_00335220(param_1 + 0x19);
  plVar9 = (long *)param_1[0x5b40];
  if (plVar9 != (long *)0x0) {
    iVar2 = *(int *)((long)param_1 + 0x2d9fc);
    if (iVar2 != 0) {
      plVar8 = plVar9;
      do {
        if (*plVar8 != 0) {
          FUN_003506c0(0,0,*plVar8);
          *plVar8 = 0;
        }
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar9 + ((ulong)(iVar2 - 1) + 1) * 3);
    }
    FUN_003a4640(plVar9);
    param_1[0x5b40] = 0;
    *(undefined4 *)((long)param_1 + 0x2d9fc) = 0;
  }
  if (param_1[0x9d] == 0) {
    FUN_0033bcc0(param_1 + 0x51f9);
    FUN_003410c0(param_1 + 0x90);
    FUN_00340360(param_1 + 0x12);
    uVar3 = *(uint *)(param_1 + 0xd2);
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1[0x9d] + 0x18);
    pthread_mutex_lock(__mutex);
    FUN_0033bcc0(param_1 + 0x51f9);
    pthread_mutex_unlock(__mutex);
    FUN_003410c0(param_1 + 0x90);
    FUN_00340360(param_1 + 0x12);
    uVar3 = *(uint *)(param_1 + 0xd2);
  }
  if ((uVar3 & 1) != 0) {
    FUN_00331c80(param_1 + 0xd3);
  }
  FUN_0033b660(param_1 + 0x51fc);
  FUN_0033bfe0(param_1 + 0xa25);
  FUN_0034d5c0(param_1 + 7);
  FUN_003a4640(param_1[0x5b41]);
  FUN_003a4640(param_1[0x5b42]);
  FUN_003a4640(param_1[0x5b43]);
  FUN_003a4640(param_1[0x5b44]);
  if (param_1[0x5b47] != 0) {
    FUN_003a4640();
    param_1[0x5b47] = 0;
  }
  FUN_003a4640(param_1);
  return;
}

