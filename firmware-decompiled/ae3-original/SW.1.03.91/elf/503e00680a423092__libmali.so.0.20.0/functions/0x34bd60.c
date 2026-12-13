// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0034bd60
// address: 0x34bd60
// body: available
// range: 0x34bd60-0x34bf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034bd60(long param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  
  iVar6 = 1;
  plVar9 = (long *)(param_1 + 0x4b20);
  lVar8 = *plVar9;
  if (lVar8 == 0) goto LAB_0034be18;
  while( true ) {
    iVar5 = FUN_00324580(param_2,1,0,lVar8,0,0);
    puVar7 = (undefined8 *)*plVar9;
    piVar1 = (int *)(puVar7 + 1);
    if (puVar7 != (undefined8 *)0x0) {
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
        (*(code *)*puVar7)();
      }
    }
    *plVar9 = 0;
    if (iVar6 == 6) break;
    if (iVar5 != 0) {
      return iVar5;
    }
    while( true ) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
      iVar6 = iVar6 + 1;
      if (lVar8 != 0) break;
LAB_0034be18:
      if (iVar6 == 6) goto LAB_0034be20;
    }
  }
  if (iVar5 == 0) {
LAB_0034be20:
    if (*(long *)(param_1 + 0x4b50) != 0) {
      iVar6 = FUN_0033f1a0(*param_2,*(long *)(param_1 + 0x4b50) + 0x40,3);
      lVar8 = *(long *)(param_1 + 0x4b50);
      if (lVar8 != 0) {
        piVar1 = (int *)(lVar8 + 0x48);
        do {
          iVar5 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
        }
      }
      *(undefined8 *)(param_1 + 0x4b50) = 0;
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    if (*(long *)(param_1 + 0x4b58) != 0) {
      iVar6 = FUN_0033f1a0(*param_2,*(long *)(param_1 + 0x4b58) + 0x40,3);
      lVar8 = *(long *)(param_1 + 0x4b58);
      if (lVar8 != 0) {
        piVar1 = (int *)(lVar8 + 0x48);
        do {
          iVar5 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
        }
      }
      *(undefined8 *)(param_1 + 0x4b58) = 0;
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    iVar5 = 0;
    if (*(long *)(param_1 + 0x4b60) != 0) {
      iVar5 = FUN_0033f1a0(*param_2,*(long *)(param_1 + 0x4b60) + 0x40,3);
      lVar8 = *(long *)(param_1 + 0x4b60);
      if (lVar8 != 0) {
        piVar1 = (int *)(lVar8 + 0x48);
        do {
          iVar6 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
        }
      }
      *(undefined8 *)(param_1 + 0x4b60) = 0;
    }
  }
  return iVar5;
}

