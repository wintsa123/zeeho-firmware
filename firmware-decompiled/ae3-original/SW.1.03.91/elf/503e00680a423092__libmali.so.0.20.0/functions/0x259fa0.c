// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00259fa0
// address: 0x259fa0
// body: available
// range: 0x259fa0-0x25a3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x259fec to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a200 to 0x2e5940 FUN_002e5940 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a310 to 0x3614c0 FUN_003614c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00259fa0(long param_1,undefined8 param_2,uint param_3,int param_4,ulong param_5,
                 ulong param_6)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  
  if (((long)param_6 < 0) || ((param_4 != 0 && (param_6 == 0)))) {
    uVar9 = 0xd0;
  }
  else {
    if (-1 < (long)param_5) {
      iVar6 = (int)param_2;
      if (iVar6 == 0x8c8e) {
        uVar9 = 0xe5;
        if (param_3 < 4) {
          if ((param_5 & 3) != 0) goto LAB_0025a204;
          uVar9 = 0xd2;
          if ((param_6 & 3) == 0) {
            cVar4 = FUN_002e5900(param_1,param_2,0xd2);
            if (cVar4 == '\0') {
              lVar11 = 0;
              if (param_4 != 0) {
                lVar11 = FUN_0025d140(param_1,param_4,1,0);
                if (lVar11 == 0) {
                  return;
                }
                FUN_0025d980();
              }
              FUN_0025cc00(param_1,6,lVar11);
              FUN_002e5940(param_1,param_3,lVar11,param_5,param_6,0);
              return;
            }
            uVar9 = 0xd7;
            uVar7 = 3;
            goto LAB_00259fd8;
          }
        }
        goto LAB_00259fd4;
      }
      if (iVar6 == 0x8a11) {
        if (0x47 < param_3) {
LAB_0025a368:
          uVar9 = 0xd3;
          goto LAB_00259fd4;
        }
        if ((param_5 & 0xf) == 0) {
          lVar11 = 0;
          if (param_4 != 0) {
            lVar11 = FUN_0025d140(param_1,param_4,1,0);
            if (lVar11 == 0) {
              return;
            }
            FUN_0025d980();
          }
          uVar10 = (ulong)param_3;
          FUN_0025cc00(param_1,9,lVar11);
          lVar2 = param_1 + (uVar10 + 0x5d5) * 0x20;
          lVar8 = *(long *)(lVar2 + 0xc38);
          if (lVar8 != 0) {
            *(char *)(lVar8 + 0x5e4) = *(char *)(lVar8 + 0x5e4) + -1;
            puVar5 = *(undefined8 **)(lVar2 + 0xc38);
            if (puVar5 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar5 + 1);
              do {
                iVar6 = *piVar1;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar6 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar6 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar5)();
              }
            }
          }
          lVar2 = param_1 + uVar10 * 0x20;
          lVar8 = param_1 + (uVar10 + 0x5d5) * 0x20;
          *(ulong *)(lVar8 + 0xc40) = param_5;
          *(ulong *)(lVar2 + 0xc6e8) = param_6;
          *(long *)(lVar8 + 0xc38) = lVar11;
          *(undefined1 *)(lVar2 + 0xc6f0) = 0;
          if (lVar11 != 0) {
            piVar1 = (int *)(lVar11 + 8);
            do {
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            *(char *)(*(long *)(lVar8 + 0xc38) + 0x5e4) =
                 *(char *)(*(long *)(lVar8 + 0xc38) + 0x5e4) + '\x01';
            if (*(long *)(lVar11 + 0x38) != 0) {
              param_6 = param_6 & 0xffffffff;
              lVar11 = param_5 + *(long *)(*(long *)(lVar11 + 0x38) + 0x50);
              goto LAB_0025a2fc;
            }
          }
          param_6 = 0;
          lVar11 = 0;
LAB_0025a2fc:
          FUN_003614c0(param_1 + 0x667d0,param_3,lVar11,param_6);
          return;
        }
      }
      else if (iVar6 == 0x92c0) {
        if (7 < param_3) goto LAB_0025a368;
        if ((param_5 & 3) == 0) {
          lVar11 = 0;
          if (param_4 != 0) {
            lVar11 = FUN_0025d140(param_1,param_4,1,0);
            if (lVar11 == 0) {
              return;
            }
            FUN_0025d980();
          }
          uVar10 = (ulong)param_3;
          FUN_0025cc00(param_1,10,lVar11);
          puVar5 = *(undefined8 **)(param_1 + (uVar10 + 0x61d) * 0x20 + 0xc38);
          if (puVar5 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar5 + 1);
            do {
              iVar6 = *piVar1;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar5)();
            }
          }
          lVar2 = param_1 + uVar10 * 0x20;
          param_1 = param_1 + (uVar10 + 0x61d) * 0x20;
          *(ulong *)(param_1 + 0xc40) = param_5;
          *(ulong *)(lVar2 + 0xcfe8) = param_6;
          *(long *)(param_1 + 0xc38) = lVar11;
          *(undefined1 *)(lVar2 + 0xcff0) = 0;
          if (lVar11 != 0) {
            piVar1 = (int *)(lVar11 + 8);
            do {
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          return;
        }
      }
      else {
        if (iVar6 != 0x90d2) {
          uVar9 = 0x35;
          uVar7 = 1;
          goto LAB_00259fd8;
        }
        if (0x45 < param_3) goto LAB_0025a368;
        if ((param_5 & 0xf) == 0) {
          lVar11 = 0;
          if (param_4 != 0) {
            lVar11 = FUN_0025d140(param_1,param_4,1,0);
            if (lVar11 == 0) {
              return;
            }
            FUN_0025d980();
          }
          uVar10 = (ulong)param_3;
          FUN_0025cc00(param_1,0xb,lVar11);
          puVar5 = *(undefined8 **)(param_1 + (uVar10 + 0x625) * 0x20 + 0xc38);
          if (puVar5 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar5 + 1);
            do {
              iVar6 = *piVar1;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar5)();
            }
          }
          lVar2 = param_1 + uVar10 * 0x20;
          param_1 = param_1 + (uVar10 + 0x625) * 0x20;
          *(long *)(param_1 + 0xc38) = lVar11;
          *(undefined1 *)(lVar2 + 0xd0f0) = 0;
          if (lVar11 == 0) {
            *(undefined8 *)(param_1 + 0xc40) = 0;
            *(undefined8 *)(lVar2 + 0xd0e8) = 0;
            return;
          }
          *(ulong *)(param_1 + 0xc40) = param_5;
          piVar1 = (int *)(lVar11 + 8);
          *(ulong *)(lVar2 + 0xd0e8) = param_6;
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          return;
        }
      }
    }
LAB_0025a204:
    uVar9 = 0xd1;
  }
LAB_00259fd4:
  uVar7 = 2;
LAB_00259fd8:
  FUN_002b8d80(param_1,uVar7,uVar9);
  return;
}

