// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002e63c0
// address: 0x2e63c0
// body: available
// range: 0x2e63c0-0x2e689b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e63c0(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long alStack_80 [7];
  undefined8 auStack_48 [9];
  
  if (*(char *)(param_2 + 0xc1) == '\0') {
    lVar14 = 0;
    FUN_0028f7c0(param_1,alStack_80);
    if (*(long *)(param_1 + 0xdc28) == 0) {
      lVar14 = *(long *)(param_1 + 0x10310);
    }
    if (alStack_80[1] == 0) {
      FUN_002b8d80(param_1,3,0xe8);
    }
    else {
      if (alStack_80[4] == 0) {
        if (alStack_80[3] == 0) {
          uVar5 = 2;
          if (alStack_80[2] == 0) {
            uVar5 = 1;
          }
        }
        else {
          uVar5 = 3;
        }
      }
      else {
        uVar5 = 4;
      }
      lVar15 = alStack_80[uVar5];
      uVar5 = FUN_00289980(auStack_48[uVar5]);
      if (uVar5 == 0) goto LAB_002e6534;
      plVar10 = (long *)(param_2 + 0x28);
      plVar11 = (long *)(param_2 + 200);
      uVar16 = 0;
      do {
        lVar12 = 0;
        lVar9 = *plVar10;
        if ((plVar10[-2] != 0) && (lVar9 != 0)) {
          iVar7 = *(int *)(*(long *)(plVar10[-2] + 0x20) + 0x10);
          cVar4 = FUN_0025e740();
          if ((cVar4 == '\0') || (iVar6 = FUN_0025e9e0(plVar10[-2]), iVar6 != 0)) {
            if (uVar16 == 0) {
              return;
            }
            lVar14 = param_2 + (ulong)(uVar16 - 1) * 8;
            puVar8 = *(undefined8 **)(lVar14 + 200);
            if (puVar8 != (undefined8 *)0x0) {
              piVar2 = (int *)(puVar8 + 1);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar3) {
                  *piVar2 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar8)();
              }
            }
            *(undefined8 *)(lVar14 + 200) = 0;
            if (uVar16 - 1 == 0) {
              return;
            }
            lVar14 = param_2 + (ulong)(uVar16 - 2) * 8;
            puVar8 = *(undefined8 **)(lVar14 + 200);
            if (puVar8 != (undefined8 *)0x0) {
              piVar2 = (int *)(puVar8 + 1);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar3) {
                  *piVar2 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar8)();
              }
            }
            *(undefined8 *)(lVar14 + 200) = 0;
            if (uVar16 - 2 == 0) {
              return;
            }
            lVar14 = param_2 + (ulong)(uVar16 - 3) * 8;
            puVar8 = *(undefined8 **)(lVar14 + 200);
            if (puVar8 != (undefined8 *)0x0) {
              piVar2 = (int *)(puVar8 + 1);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar3) {
                  *piVar2 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar8)();
              }
            }
            *(undefined8 *)(lVar14 + 200) = 0;
            if (uVar16 - 3 == 0) {
              return;
            }
            param_2 = param_2 + (ulong)(uVar16 - 4) * 8;
            puVar8 = *(undefined8 **)(param_2 + 200);
            if (puVar8 != (undefined8 *)0x0) {
              piVar2 = (int *)(puVar8 + 1);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar3) {
                  *piVar2 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar8)();
                *(undefined8 *)(param_2 + 200) = 0;
                return;
              }
            }
            *(undefined8 *)(param_2 + 200) = 0;
            return;
          }
          lVar9 = 0;
          if (*plVar10 != 0) {
            lVar12 = *(long *)(plVar10[-2] + 0x20);
            lVar13 = *(long *)(plVar10[-2] + 0x38);
            if (iVar7 == *(int *)(lVar12 + 0x10)) {
              pthread_mutex_lock((pthread_mutex_t *)(lVar12 + 0x18));
              lVar9 = *plVar10;
              *(long *)(lVar12 + 0xd8) = plVar10[-1];
              piVar2 = (int *)(*(long *)(lVar12 + 0x70) + 0x780);
              *(long *)(lVar12 + 0xe0) = lVar9;
              *(undefined4 *)(lVar12 + 0xe8) = *(undefined4 *)(lVar12 + 0x10);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar3) {
                  *piVar2 = iVar7 + 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              *(int *)(lVar12 + 0x10) = iVar7 + 1;
              pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
            }
            *plVar11 = lVar13;
            piVar2 = (int *)(lVar13 + 8);
            do {
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar3) {
                *piVar2 = *piVar2 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            lVar9 = *plVar10;
            lVar12 = plVar10[-1] + *(long *)(lVar13 + 0x50);
          }
        }
        uVar1 = uVar16 + 1;
        plVar10 = plVar10 + 4;
        plVar11 = plVar11 + 1;
        FUN_00301560(param_2,uVar16,lVar12,lVar9);
        uVar16 = uVar1;
      } while (uVar1 != uVar5);
      for (; uVar5 < 4; uVar5 = uVar5 + 1) {
LAB_002e6534:
        FUN_00301560(param_2,uVar5,0,0);
      }
      *(undefined4 *)(param_2 + 0xc4) = param_3;
      iVar7 = FUN_00301580(param_1,param_2);
      if (iVar7 == 0) {
        piVar2 = (int *)(lVar15 + 8);
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = *piVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        *(long *)(param_2 + 0x98) = lVar15;
        *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(lVar15 + 0x10);
        if (lVar14 != 0) {
          piVar2 = (int *)(lVar14 + 8);
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar3) {
              *piVar2 = *piVar2 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          *(long *)(param_2 + 0xa8) = lVar14;
          *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(lVar14 + 0x14);
        }
        FUN_0028e920(lVar15);
        *(undefined1 *)(param_2 + 0xc1) = 1;
        *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 2;
        return;
      }
      puVar8 = *(undefined8 **)(param_2 + 200);
      if (puVar8 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar8 + 1);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      puVar8 = *(undefined8 **)(param_2 + 0xd0);
      *(undefined8 *)(param_2 + 200) = 0;
      if (puVar8 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar8 + 1);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      puVar8 = *(undefined8 **)(param_2 + 0xd8);
      *(undefined8 *)(param_2 + 0xd0) = 0;
      if (puVar8 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar8 + 1);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      puVar8 = *(undefined8 **)(param_2 + 0xe0);
      *(undefined8 *)(param_2 + 0xd8) = 0;
      if (puVar8 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar8 + 1);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      *(undefined8 *)(param_2 + 0xe0) = 0;
      FUN_002b8dc0(param_1,iVar7);
    }
  }
  else {
    FUN_002b8d80(param_1,3,0xde);
  }
  return;
}

