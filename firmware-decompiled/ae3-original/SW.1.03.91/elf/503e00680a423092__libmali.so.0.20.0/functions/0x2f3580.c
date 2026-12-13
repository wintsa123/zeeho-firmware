// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002f3580
// address: 0x2f3580
// body: available
// range: 0x2f3580-0x2f38db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002f3580(long param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long local_10;
  long local_8;
  
  *(byte *)(param_1 + 0x13ba0) = *(byte *)(param_1 + 0x13ba0) & 0xe7;
  FUN_00360fc0(param_1 + 0x667d0,param_1 + 0x13ba0);
  FUN_00361040(param_1 + 0x667d0,0);
  cVar4 = *(char *)(*(long *)(param_1 + 0xcc8) + 0x220);
  if (cVar4 == '\0') {
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 0xcc8) + 0x278);
    FUN_00324860(uVar9,3,&local_10);
    if (local_10 != 0) {
      FUN_00324860(uVar9,1,&local_8);
      if (local_8 == 0) {
        if (local_10 != 0) {
          piVar1 = (int *)(local_10 + 0x28);
          do {
            iVar7 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(local_10 + 0x20))(local_10 + 0x20);
          }
        }
      }
      else {
        piVar1 = (int *)(param_2 + 0x10);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        piVar2 = (int *)(param_2 + 0x20);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = *piVar2 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar7 = FUN_00353d00(local_10,FUN_0029ba40,param_2,0);
        if (iVar7 == 0) {
          iVar7 = FUN_00353d00(local_8,FUN_0029bac0,param_2,0);
          if (iVar7 == 0) {
            lVar8 = *(long *)(param_2 + 0x50);
            if (lVar8 != 0) {
              piVar1 = (int *)(lVar8 + 0x28);
              do {
                iVar7 = *piVar1;
                cVar4 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar6) {
                  *piVar1 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (**(code **)(lVar8 + 0x20))(lVar8 + 0x20);
              }
            }
            *(undefined8 *)(param_2 + 0x58) = uVar9;
            *(undefined8 *)(param_2 + 0x50) = 0;
            FUN_00324860(uVar9,1,param_2 + 0x50);
            return '\x01';
          }
          if (local_8 != 0) {
            piVar3 = (int *)(local_8 + 0x28);
            do {
              iVar7 = *piVar3;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar6) {
                *piVar3 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(local_8 + 0x20))(local_8 + 0x20);
            }
          }
          do {
            iVar7 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 0x18))(param_2 + 0x18);
          }
          else if (param_2 == 0) {
            return '\0';
          }
          do {
            iVar7 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 8))(param_2 + 8);
          }
        }
        else {
          if (local_10 != 0) {
            piVar3 = (int *)(local_10 + 0x28);
            do {
              iVar7 = *piVar3;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar6) {
                *piVar3 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(local_10 + 0x20))(local_10 + 0x20);
            }
          }
          if (local_8 != 0) {
            piVar3 = (int *)(local_8 + 0x28);
            do {
              iVar7 = *piVar3;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar6) {
                *piVar3 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(local_8 + 0x20))(local_8 + 0x20);
            }
          }
          do {
            iVar7 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 0x18))(param_2 + 0x18);
          }
          else if (param_2 == 0) {
            return '\0';
          }
          do {
            iVar7 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 8))(param_2 + 8);
          }
          do {
            iVar7 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(param_2 + 8))(param_2 + 8);
          }
        }
      }
    }
  }
  return cVar4;
}

