// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002f4900
// address: 0x2f4900
// body: available
// range: 0x2f4900-0x2f4b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002f4900(long param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  undefined8 uVar10;
  long local_8;
  
  lVar9 = *(long *)(param_1 + 0xcc8);
  if (*(char *)(lVar9 + 0x220) == '\0') {
    uVar10 = *(undefined8 *)(lVar9 + 0x278);
    local_8 = 0;
    iVar6 = FUN_00330f40(uVar10,0,*param_2,0);
    cVar8 = '\0';
    if (iVar6 == 0) {
      FUN_00324860(uVar10,1,&local_8);
      if (local_8 != 0) {
        piVar1 = param_2 + 4;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        piVar2 = param_2 + 8;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar6 = FUN_00353d00(local_8,FUN_0029bac0,param_2,0);
        if (iVar6 == 0) {
          lVar7 = *(long *)(param_2 + 0x14);
          if (lVar7 != 0) {
            piVar3 = (int *)(lVar7 + 0x28);
            do {
              iVar6 = *piVar3;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar5) {
                *piVar3 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
            }
          }
          *(undefined8 *)(param_2 + 0x14) = 0;
          *(undefined8 *)(param_2 + 0x16) = uVar10;
          FUN_00324860(uVar10,1,param_2 + 0x14);
          lVar7 = *(long *)(*(long *)(param_1 + 0xcb8) + 0x278);
          if (((lVar7 == 0) || (lVar7 == *(long *)(lVar9 + 0x278))) ||
             (cVar4 = *(char *)(param_2 + 0x26), cVar4 == '\0')) {
            return '\x01';
          }
          local_8 = 0;
          FUN_00324860(lVar7,1,&local_8);
          if (local_8 != 0) {
            do {
              cVar8 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            do {
              cVar8 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = *piVar2 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            iVar6 = FUN_00353d00(local_8,FUN_0029bac0,param_2,0);
            cVar8 = '\0';
            if (iVar6 == 0) {
              cVar8 = cVar4;
            }
          }
        }
        else {
          if (local_8 != 0) {
            piVar3 = (int *)(local_8 + 0x28);
            do {
              iVar6 = *piVar3;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar5) {
                *piVar3 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(local_8 + 0x20))(local_8 + 0x20);
            }
          }
          do {
            iVar6 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 6))(param_2 + 6);
          }
          do {
            iVar6 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 2))(param_2 + 2);
          }
        }
      }
    }
  }
  else {
    cVar8 = '\0';
  }
  return cVar8;
}

