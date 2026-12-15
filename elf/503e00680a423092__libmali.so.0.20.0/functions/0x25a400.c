// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0025a400
// address: 0x25a400
// body: available
// range: 0x25a400-0x25a7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a544 to 0x2e5940 FUN_002e5940 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a634 to 0x3614c0 FUN_003614c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a6ec to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a704 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a71c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a400(long param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  
  uVar11 = (ulong)param_3;
  if (param_2 == 0x8c8e) {
    if (3 < param_3) {
      FUN_002b8d80(param_1,2,0xe5);
      return;
    }
    cVar5 = FUN_002e5900();
    if (cVar5 == '\0') {
      lVar12 = 0;
      if (param_4 != 0) {
        lVar12 = FUN_0025d140(param_1,param_4,1,0);
        if (lVar12 == 0) {
          return;
        }
        FUN_0025d980();
      }
      FUN_0025cc00(param_1,6,lVar12);
      FUN_002e5940(param_1,uVar11,lVar12,0,0,1);
      return;
    }
    uVar9 = 0xd7;
    uVar8 = 3;
  }
  else {
    if (param_2 == 0x8a11) {
      if (param_3 < 0x48) {
        lVar12 = 0;
        if (param_4 != 0) {
          lVar12 = FUN_0025d140(param_1,param_4,1,0);
          if (lVar12 == 0) {
            return;
          }
          FUN_0025d980();
        }
        FUN_0025cc00(param_1,9,lVar12);
        lVar2 = param_1 + (uVar11 + 0x5d5) * 0x20;
        lVar7 = *(long *)(lVar2 + 0xc38);
        if (lVar7 != 0) {
          *(char *)(lVar7 + 0x5e4) = *(char *)(lVar7 + 0x5e4) + -1;
          puVar6 = *(undefined8 **)(lVar2 + 0xc38);
          if (puVar6 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar6 + 1);
            do {
              iVar3 = *piVar1;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar3 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar3 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
        }
        lVar2 = param_1 + uVar11 * 0x20;
        lVar7 = param_1 + (uVar11 + 0x5d5) * 0x20;
        *(undefined8 *)(lVar7 + 0xc40) = 0;
        *(undefined8 *)(lVar2 + 0xc6e8) = 0;
        *(long *)(lVar7 + 0xc38) = lVar12;
        *(undefined1 *)(lVar2 + 0xc6f0) = 1;
        if (lVar12 != 0) {
          piVar1 = (int *)(lVar12 + 8);
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          *(char *)(*(long *)(lVar7 + 0xc38) + 0x5e4) =
               *(char *)(*(long *)(lVar7 + 0xc38) + 0x5e4) + '\x01';
          if (*(long *)(lVar12 + 0x38) != 0) {
            uVar10 = *(undefined4 *)(lVar12 + 0x5e8);
            uVar8 = *(undefined8 *)(*(long *)(lVar12 + 0x38) + 0x50);
            goto LAB_0025a620;
          }
        }
        uVar10 = 0;
        uVar8 = 0;
LAB_0025a620:
        FUN_003614c0(param_1 + 0x667d0,uVar11,uVar8,uVar10);
        return;
      }
    }
    else if (param_2 == 0x92c0) {
      if (param_3 < 8) {
        lVar12 = 0;
        if (param_4 != 0) {
          lVar12 = FUN_0025d140(param_1,param_4,1,0);
          if (lVar12 == 0) {
            return;
          }
          FUN_0025d980();
        }
        FUN_0025cc00(param_1,10,lVar12);
        puVar6 = *(undefined8 **)(param_1 + (uVar11 + 0x61d) * 0x20 + 0xc38);
        if (puVar6 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar6 + 1);
          do {
            iVar3 = *piVar1;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        lVar2 = param_1 + uVar11 * 0x20;
        param_1 = param_1 + (uVar11 + 0x61d) * 0x20;
        *(undefined8 *)(param_1 + 0xc40) = 0;
        *(undefined8 *)(lVar2 + 0xcfe8) = 0;
        *(long *)(param_1 + 0xc38) = lVar12;
        *(undefined1 *)(lVar2 + 0xcff0) = 1;
        if (lVar12 == 0) {
          return;
        }
        piVar1 = (int *)(lVar12 + 8);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        return;
      }
    }
    else {
      if (param_2 != 0x90d2) {
        FUN_002b8d80(param_1,1,0x35);
        return;
      }
      if (param_3 < 0x46) {
        lVar12 = 0;
        if (param_4 != 0) {
          lVar12 = FUN_0025d140(param_1,param_4,1,0);
          if (lVar12 == 0) {
            return;
          }
          FUN_0025d980();
        }
        FUN_0025cc00(param_1,0xb,lVar12);
        puVar6 = *(undefined8 **)(param_1 + (uVar11 + 0x625) * 0x20 + 0xc38);
        if (puVar6 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar6 + 1);
          do {
            iVar3 = *piVar1;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        lVar2 = param_1 + uVar11 * 0x20;
        param_1 = param_1 + (uVar11 + 0x625) * 0x20;
        *(long *)(param_1 + 0xc38) = lVar12;
        *(undefined1 *)(lVar2 + 0xd0f0) = 1;
        *(undefined8 *)(param_1 + 0xc40) = 0;
        if (lVar12 == 0) {
          *(undefined8 *)(lVar2 + 0xd0e8) = 0;
        }
        else {
          piVar1 = (int *)(lVar12 + 8);
          *(undefined8 *)(lVar2 + 0xd0e8) = 0;
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        return;
      }
    }
    uVar9 = 0xd3;
    uVar8 = 2;
  }
  FUN_002b8d80(param_1,uVar8,uVar9);
  return;
}

