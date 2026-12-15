// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00346b00
// address: 0x346b00
// body: available
// range: 0x346b00-0x346cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x346c78 to 0x3a4360 FUN_003a4360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x346c98 to 0x3a4360 FUN_003a4360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00346b00(long *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  if (*param_3 == *param_1) {
    *param_1 = 0;
  }
  plVar10 = (long *)((long)param_3 - ((ulong)*(byte *)((long)param_3 + 0x1d) * 0x20 + 0x10));
  uVar2 = 1 << (ulong)(0xf - *(byte *)((long)param_3 + 0x1d) & 0x1f) ^
          (uint)*(ushort *)(plVar10 + 1);
  *(short *)(plVar10 + 1) = (short)uVar2;
  lVar6 = *param_3;
  if (lVar6 != 0) {
    piVar1 = (int *)(lVar6 + 0x28);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar6 + 0x20))(lVar6 + 0x20);
    }
  }
  puVar7 = (undefined8 *)param_3[1];
  if (puVar7 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar7 + 1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar7)();
    }
  }
  if ((uVar2 & 0xffff) == 0xffff) {
    if (*(char *)((long)plVar10 + 10) == '\0') {
      plVar9 = (long *)*param_2;
      if (plVar10 == plVar9) {
        *param_2 = *plVar10;
        FUN_003a4360(plVar10);
        return;
      }
      if (plVar9 != (long *)0x0) {
        plVar8 = (long *)*plVar9;
        if (plVar10 == (long *)*plVar9) {
LAB_00346c80:
          *plVar9 = *plVar10;
          FUN_003a4360(plVar10);
          return;
        }
        for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          plVar9 = plVar8;
          if (plVar10 == (long *)*plVar8) goto LAB_00346c80;
        }
      }
    }
    else {
      plVar9 = (long *)*param_2;
      if (plVar10 != plVar9) {
        if (plVar9 == (long *)0x0) {
          plVar9 = (long *)0x0;
        }
        else {
          plVar8 = (long *)*plVar9;
          if (plVar10 == (long *)*plVar9) {
            plVar8 = plVar9;
LAB_00346ca0:
            *plVar8 = *plVar10;
            plVar9 = (long *)*param_2;
          }
          else {
            for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
              if (plVar10 == (long *)*plVar8) goto LAB_00346ca0;
            }
          }
        }
        *plVar10 = (long)plVar9;
        *param_2 = (long)plVar10;
      }
    }
  }
  return;
}

