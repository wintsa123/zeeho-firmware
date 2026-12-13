// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002f4580
// address: 0x2f4580
// body: available
// range: 0x2f4580-0x2f48eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f4580(long param_1,long param_2)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long local_8;
  
  *(undefined4 *)(param_2 + 0x80) = 1;
  *(code **)(param_2 + 0x78) = FUN_0029ad20;
  uVar10 = 0;
  *(code **)(param_2 + 0x18) = FUN_002f41a0;
  *(undefined4 *)(param_2 + 0x20) = 1;
  if (*(int *)(param_2 + 0x94) != 0) {
    do {
      lVar12 = uVar10 * 0x20;
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      lVar11 = *(long *)(param_2 + 0x88) + lVar12;
      memset(*(void **)(lVar11 + 0x10),0,(ulong)*(uint *)(lVar11 + 0x1c));
      *(undefined4 *)(*(long *)(param_2 + 0x88) + lVar12 + 0x18) = 0;
    } while (uVar1 < *(uint *)(param_2 + 0x94));
  }
  lVar11 = *(long *)(*(long *)(param_1 + 0xcc8) + 0x278);
  lVar12 = *(long *)(*(long *)(param_1 + 0xcb8) + 0x278);
  if (*(char *)(*(long *)(param_1 + 0xcc8) + 0x220) != '\0') {
LAB_002f4620:
    piVar7 = (int *)(param_2 + 0x80);
    do {
      iVar6 = *piVar7;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(param_2 + 0x78))(param_2 + 0x78);
    }
    return 0;
  }
  local_8 = 0;
  iVar6 = FUN_002f4400(lVar11,param_2,1);
  if (iVar6 != 0) goto LAB_002f4620;
  cVar5 = FUN_003286e0(lVar11);
  if (cVar5 != '\0') {
    FUN_00324860(lVar11,1,&local_8);
  }
  if ((local_8 == 0) && (local_8 = FUN_003286a0(lVar11), local_8 == 0)) goto LAB_002f474c;
  piVar7 = (int *)(param_2 + 0x10);
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar4) {
      *piVar7 = *piVar7 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  piVar8 = (int *)(param_2 + 0x80);
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar4) {
      *piVar8 = *piVar8 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar6 = FUN_00353d00(local_8,FUN_002f4300,param_2,0);
  if (iVar6 != 0) {
    if (local_8 != 0) {
      piVar2 = (int *)(local_8 + 0x28);
      do {
        iVar6 = *piVar2;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(local_8 + 0x20))(local_8 + 0x20);
      }
    }
    do {
      iVar6 = *piVar8;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(param_2 + 0x78))(param_2 + 0x78);
    }
    do {
      iVar6 = *piVar7;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(param_2 + 8))(param_2 + 8);
    }
    goto LAB_002f4620;
  }
  bVar4 = lVar11 != lVar12;
  if (bVar4) {
    lVar12 = *(long *)(param_2 + 0x50);
    puVar9 = (undefined8 *)(param_2 + 0x50);
    if (lVar12 == 0) {
      *(undefined8 *)(param_2 + 0x50) = 0;
      *(long *)(param_2 + 0x58) = lVar11;
      FUN_00324860(lVar11,1);
      goto LAB_002f474c;
    }
LAB_002f46f0:
    piVar7 = (int *)(lVar12 + 0x28);
    do {
      iVar6 = *piVar7;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar12 + 0x20))(lVar12 + 0x20);
    }
    *puVar9 = 0;
    puVar9[1] = lVar11;
    FUN_00324860(lVar11,1);
    if (bVar4) goto LAB_002f474c;
  }
  else {
    lVar12 = *(long *)(param_2 + 0x60);
    puVar9 = (undefined8 *)(param_2 + 0x60);
    if (lVar12 != 0) goto LAB_002f46f0;
    *(long *)(param_2 + 0x68) = lVar11;
    FUN_00324860(lVar11,1);
  }
  *(undefined1 *)(param_2 + 0x98) = 1;
LAB_002f474c:
  piVar8 = (int *)(param_2 + 0x80);
  piVar7 = (int *)(param_2 + 0x20);
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar4) {
      *piVar7 = *piVar7 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  do {
    iVar6 = *piVar8;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar4) {
      *piVar8 = iVar6 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar6 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (**(code **)(param_2 + 0x78))(param_2 + 0x78);
    return 1;
  }
  return 1;
}

