// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_002c1ee0
// address: 0x2c1ee0
// body: available
// range: 0x2c1ee0-0x2c2273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002c1ee0(undefined8 *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_1[5] + 0x2320);
  puVar5 = (undefined8 *)FUN_003a4300(lVar8 + 0x10);
  if (puVar5 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  *puVar5 = FUN_002c1bc0;
  piVar1 = (int *)(lVar8 + 8);
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  *(undefined4 *)(puVar5 + 1) = 1;
  puVar5[6] = lVar8;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  *(undefined1 *)(puVar5 + 2) = 0;
  piVar1 = (int *)(puVar5 + 1);
  *(undefined4 *)(puVar5 + 4) = 0;
  *(undefined4 *)((long)puVar5 + 0x24) = param_2;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  lVar8 = param_1[0x1b46];
  puVar5[5] = lVar8;
  piVar7 = (int *)(lVar8 + 8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar3) {
      *piVar7 = *piVar7 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  lVar8 = param_1[0x199];
  if (lVar8 == param_1[0x197]) {
    if (*(char *)((long)param_1 + 0x13a1) != '\0') goto LAB_002c210c;
LAB_002c1fcc:
    if (((*(long *)(param_1[0x1b46] + 0x38) == 0) || (iVar4 = FUN_002c14a0(param_1), iVar4 == 0)) &&
       (iVar4 = FUN_00280460(param_1,1,param_3,0), iVar4 == 0)) {
      if (param_1[0x1b44] == 0) {
        lVar8 = FUN_003530c0(*param_1);
        if (lVar8 == 0) goto LAB_002c2190;
        FUN_00353800(lVar8,0);
        puVar5[3] = lVar8;
      }
      else if (param_1[0x1b44] == 1) {
        lVar8 = *(long *)param_1[0x1b43];
        if (*(int *)((long)puVar5 + 0x24) == 1) {
          iVar4 = *(int *)(lVar8 + 0x10c);
          if (0 < iVar4) {
            iVar4 = *(int *)(lVar8 + 0x108);
          }
          if (iVar4 != 0) {
            iVar4 = FUN_002c1ca0(param_1,param_1 + 0x1b42,puVar5 + 3,1);
            goto LAB_002c2020;
          }
          puVar5[3] = lVar8;
        }
        else {
          puVar5[3] = lVar8;
          if (lVar8 == 0) goto LAB_002c2024;
        }
        piVar7 = (int *)(lVar8 + 0x28);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = *piVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      else {
        iVar4 = FUN_002c1ca0(param_1,param_1 + 0x1b42,puVar5 + 3);
LAB_002c2020:
        if (iVar4 != 0) goto LAB_002c2190;
      }
LAB_002c2024:
      piVar7 = (int *)(puVar5[5] + 0x10);
      do {
        iVar4 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar4 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + 1 == 1) {
        lVar8 = puVar5[5];
        do {
          iVar4 = sem_wait((sem_t *)(lVar8 + 0x18));
          if (iVar4 != -1) break;
          piVar7 = __errno_location();
        } while (*piVar7 == 4);
      }
      iVar4 = FUN_00353d00(puVar5[3],FUN_002c1ae0,puVar5,0);
      if (iVar4 == 0) {
        lVar8 = param_1[0x1b44];
        if (lVar8 != 0) {
          lVar9 = lVar8 * 8;
          do {
            lVar9 = lVar9 + -8;
            lVar8 = lVar8 + -1;
            lVar6 = *(long *)(param_1[0x1b43] + lVar9);
            piVar7 = (int *)(lVar6 + 0x28);
            if (lVar6 != 0) {
              do {
                iVar4 = *piVar7;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                if (bVar3) {
                  *piVar7 = iVar4 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar4 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (**(code **)(lVar6 + 0x20))(lVar6 + 0x20);
              }
            }
          } while (lVar8 != 0);
        }
        param_1[0x1b44] = 0;
        iVar4 = FUN_002c14a0(param_1,puVar5[3]);
        if (iVar4 == 0) {
          if (((param_1[0x197] == 0) || (param_3 == '\0')) || (param_1[0x197] != param_1[0x199])) {
            return puVar5;
          }
          *(undefined1 *)((long)param_1 + 0x13a1) = 0;
          return puVar5;
        }
        goto LAB_002c21bc;
      }
    }
  }
  else {
    if (*(char *)((long)param_1 + 0x13a1) != '\0') {
      *(undefined1 *)(param_1 + 0x1b48) = 1;
    }
    if (*(char *)(lVar8 + 0x220) != '\0') goto LAB_002c1fcc;
LAB_002c210c:
    iVar4 = FUN_002c16a0(param_1,*(undefined8 *)(lVar8 + 0x278));
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x1b48) = 1;
      goto LAB_002c1fcc;
    }
  }
LAB_002c2190:
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar5)(puVar5);
  }
LAB_002c21bc:
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar5)(puVar5);
  }
  return (undefined8 *)0x0;
}

