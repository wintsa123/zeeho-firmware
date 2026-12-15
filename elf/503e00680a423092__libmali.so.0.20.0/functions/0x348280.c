// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00348280
// address: 0x348280
// body: available
// range: 0x348280-0x34847f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00348280(long param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  char cVar8;
  bool bVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined4 local_4;
  
  sVar4 = *(short *)(param_1 + 0x24);
  sVar5 = *(short *)(param_1 + 0x20);
  sVar6 = *(short *)(param_1 + 0x26);
  sVar7 = *(short *)(param_1 + 0x22);
  for (lVar11 = *(long *)(param_1 + 0x18); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x18)) {
    *(short *)(lVar11 + 0x24) = *(short *)(lVar11 + 0x24) - (sVar4 + sVar5);
    *(short *)(lVar11 + 0x26) = *(short *)(lVar11 + 0x26) - (sVar6 + sVar7);
  }
  *(undefined2 *)(param_1 + 0x28) = 100;
  local_4 = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  FUN_00347960(param_1,param_1 + 0x70,&local_4);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  local_4 = 0;
  FUN_00347960(param_1,param_1 + 0x288,&local_4);
  FUN_00347da0(param_1);
  lVar11 = *(long *)(param_1 + 0x18);
  if (lVar11 != 0) {
    plVar13 = *(long **)(lVar11 + 0x4a8);
    plVar1 = (long *)(param_1 + 0x4a0);
    if (plVar1 == plVar13) {
      *(undefined8 *)(lVar11 + 0x4a8) = *(undefined8 *)(param_1 + 0x4a0);
      *(undefined8 *)(param_1 + 0x4a0) = 0;
    }
    else if (plVar13 != (long *)0x0) {
      plVar10 = (long *)*plVar13;
      if (plVar1 != (long *)*plVar13) {
        do {
          plVar13 = plVar10;
          if (plVar13 == (long *)0x0) goto LAB_00348360;
          plVar10 = (long *)*plVar13;
        } while (plVar1 != (long *)*plVar13);
      }
      *plVar13 = *(long *)(param_1 + 0x4a0);
      *(undefined8 *)(param_1 + 0x4a0) = 0;
    }
  }
LAB_00348360:
  lVar11 = *(long *)(param_1 + 0x30);
  if (lVar11 != 0) {
    piVar2 = (int *)(lVar11 + 0x28);
    do {
      iVar3 = *piVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar11 + 0x20))(lVar11 + 0x20);
    }
  }
  puVar12 = *(undefined8 **)(param_1 + 0x38);
  if (puVar12 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar12 + 1);
    do {
      iVar3 = *piVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar12)();
    }
  }
  lVar11 = *(long *)(param_1 + 0x50);
  if (lVar11 != 0) {
    piVar2 = (int *)(lVar11 + 0x28);
    do {
      iVar3 = *piVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar11 + 0x20))(lVar11 + 0x20);
    }
  }
  puVar12 = *(undefined8 **)(param_1 + 0x58);
  if (puVar12 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar12 + 1);
    do {
      iVar3 = *piVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar12)();
      return;
    }
  }
  return;
}

