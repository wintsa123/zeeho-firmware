// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033dac0
// address: 0x33dac0
// body: available
// range: 0x33dac0-0x33dc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033dac0(undefined8 param_1,int param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  
  puVar10 = (undefined8 *)param_3[4];
  plVar9 = (long *)*param_3;
joined_r0x0033dae4:
  do {
    plVar5 = plVar9;
    if (plVar5 == (long *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      if ((param_2 == 0) && (param_3[3] != 0)) {
        if (*(long *)(param_3[3] + -0xb0) == 0) {
          param_2 = 0;
        }
        else {
          uVar6 = FUN_0034fe80();
          param_2 = -(uVar6 & 0xff);
        }
      }
      lVar8 = param_3[2];
      if (lVar8 != 0) {
        FUN_00353800(lVar8,param_2);
        piVar1 = (int *)(lVar8 + 0x28);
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
          (**(code **)(lVar8 + 0x20))(lVar8 + 0x20);
        }
      }
      puVar7 = (undefined8 *)param_3[3];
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
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar7)();
      }
      piVar1 = (int *)(puVar10 + 1);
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
                    /* WARNING: Could not recover jumptable at 0x0033dc14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar10)(puVar10);
        return;
      }
      return;
    }
    uVar6 = *(uint *)(plVar5 + 2);
    plVar9 = (long *)*plVar5;
    while (uVar6 != 0) {
      while( true ) {
        uVar6 = uVar6 - 1;
        puVar7 = (undefined8 *)plVar5[(ulong)uVar6 + 3];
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
        if (uVar6 == 0) goto joined_r0x0033dae4;
      }
    }
  } while( true );
}

