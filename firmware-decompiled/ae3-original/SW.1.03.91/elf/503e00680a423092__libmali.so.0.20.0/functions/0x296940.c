// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00296940
// address: 0x296940
// body: available
// range: 0x296940-0x296c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00296940(long param_1,int param_2,int param_3)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_8;
  
  puVar8 = (undefined8 *)0x0;
  if (param_3 == 0) {
    if (param_2 == 0) goto LAB_00296b40;
LAB_00296964:
    iVar4 = FUN_0053bac0(param_1 + 0x10280,param_2,&local_8);
    if ((iVar4 != 0) || (puVar7 = local_8, local_8 == (undefined8 *)0x0)) goto LAB_00296b40;
LAB_00296984:
    puVar5 = (undefined8 *)puVar7[4];
    if (puVar8 != puVar5) {
      if (puVar5 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar5)();
        }
      }
      puVar5 = (undefined8 *)puVar7[0xb];
      if (puVar5 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar5)();
        }
      }
      if (puVar8 == (undefined8 *)0x0) {
        puVar7[4] = 0;
        puVar7[0xb] = 0;
        *(undefined4 *)(puVar7 + 0x12) = 0;
      }
      else {
        puVar7[4] = puVar8;
        piVar1 = (int *)(puVar8 + 1);
        puVar7[0xb] = puVar8[7];
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        piVar1 = (int *)(puVar8[7] + 8);
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        *(undefined4 *)(puVar7 + 0x12) = *(undefined4 *)(puVar8 + 2);
      }
      lVar6 = puVar7[0x16];
      *(undefined1 *)(puVar7 + 0x18) = 0;
      *(undefined1 *)((long)puVar7 + 0xc1) = 1;
      *(int *)((long)puVar7 + 0x14) = *(int *)((long)puVar7 + 0x14) + 1;
      if (lVar6 != 0) {
        piVar1 = (int *)(lVar6 + 0x48);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar6 + 0x40))(lVar6 + 0x40);
        }
        puVar7[0x16] = 0;
      }
      lVar6 = puVar7[0x17];
      if (lVar6 != 0) {
        piVar1 = (int *)(lVar6 + 0x48);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar6 + 0x40))(lVar6 + 0x40);
        }
        puVar7[0x17] = 0;
      }
    }
  }
  else {
    puVar8 = (undefined8 *)FUN_00295600(param_1,param_3,1);
    if (puVar8 == (undefined8 *)0x0) {
      return;
    }
    lVar6 = puVar8[4];
    __mutex = (pthread_mutex_t *)(lVar6 + 0x18);
    pthread_mutex_lock(__mutex);
    if (*(long *)(lVar6 + 0x710) == 0) {
      FUN_002b8d80(param_1,3,8);
      pthread_mutex_unlock(__mutex);
      piVar1 = (int *)(puVar8 + 1);
      do {
        iVar4 = *piVar1 + -1;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar4;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      goto joined_r0x00296c64;
    }
    if (*(int *)(puVar8 + 2) != *(int *)(puVar8[4] + 0x10)) {
      FUN_00295420(puVar8);
    }
    pthread_mutex_unlock(__mutex);
    if (param_2 != 0) goto LAB_00296964;
LAB_00296b40:
    cVar3 = FUN_00284f20(param_1 + 0xfc48,param_2);
    if (cVar3 == '\0') {
      FUN_002b8d80(param_1,3,0x10b);
    }
    else {
      puVar7 = (undefined8 *)FUN_002901e0(param_1,param_2);
      if (puVar7 != (undefined8 *)0x0) {
        cVar3 = FUN_00284e80(param_1 + 0xfc48,param_2,puVar7);
        if (cVar3 != '\0') goto LAB_00296984;
        piVar1 = (int *)(puVar7 + 1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar7)(puVar7);
        }
      }
      FUN_002b8d80(param_1,6,1);
    }
  }
  if (puVar8 == (undefined8 *)0x0) {
    return;
  }
  piVar1 = (int *)(puVar8 + 1);
  do {
    iVar4 = *piVar1 + -1;
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar4;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
joined_r0x00296c64:
  if (iVar4 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar8)(puVar8);
  }
  return;
}

