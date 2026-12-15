// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033f440
// address: 0x33f440
// body: available
// range: 0x33f440-0x33f84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033f440(undefined8 *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long local_8;
  
  puVar10 = (undefined8 *)param_1[0xa0];
  if (puVar10 == (undefined8 *)0x0) {
    if ((*(uint *)((long)param_1 + 0x554) & 1) == 0) {
      FUN_00323ba0(*param_1,0);
      FUN_00323c20(*param_1,0);
    }
  }
  else {
    lVar11 = puVar10[0x1d];
    if (puVar10[0xe] != 0) {
      lVar7 = *(long *)(puVar10[0xe] + 0x10);
      if (lVar7 != 0) {
        piVar1 = (int *)(lVar7 + 0x28);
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
          (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
        }
      }
      if (lVar11 != 0) {
        piVar1 = (int *)(lVar11 + 0x28);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      *(long *)(puVar10[0xe] + 0x10) = lVar11;
    }
    FUN_00355980(param_1[0x9e]);
    lVar12 = param_1[0xa0];
    *(undefined8 *)(lVar12 + 8) = 0;
    *(undefined8 *)(lVar12 + 0x10) = 0;
    *(undefined8 *)(lVar12 + 0x18) = 0;
    *(undefined8 *)(lVar12 + 0x20) = 0;
    lVar7 = FUN_003a47e0(param_1 + 0x29);
    if (lVar7 != 0) {
      *(undefined8 *)(lVar12 + 0x20) = param_1[0xa5];
      param_1[0xa5] = lVar7;
      lVar7 = FUN_003a60e0(param_1 + 2);
      if (lVar7 != 0) {
        *(undefined8 *)(lVar12 + 8) = param_1[0xa2];
        param_1[0xa2] = lVar7;
        lVar7 = FUN_003a60e0(param_1 + 0x50);
        if (lVar7 != 0) {
          *(undefined8 *)(lVar12 + 0x10) = param_1[0xa3];
          param_1[0xa3] = lVar7;
          lVar7 = FUN_003a60e0(param_1 + 0x77);
          if (lVar7 != 0) {
            *(undefined8 *)(lVar12 + 0x18) = param_1[0xa4];
            param_1[0xa4] = lVar7;
          }
        }
      }
    }
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    puVar8 = puVar10 + 0x17;
    do {
      puVar2 = puVar8 + 1;
      FUN_00351da0(*puVar8);
      *puVar8 = 0;
      FUN_003543e0(puVar8[-4]);
      puVar8[-4] = 0;
      puVar8 = puVar2;
    } while (puVar2 != puVar10 + 0x1b);
    plVar13 = puVar10 + 0xf;
    do {
      lVar7 = *plVar13;
      if (lVar7 != 0) {
        FUN_00353800(lVar7,0);
        piVar1 = (int *)(lVar7 + 0x28);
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
          (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
        }
        *plVar13 = 0;
      }
      plVar13 = plVar13 + 1;
    } while (plVar13 != puVar10 + 0x12);
    FUN_00353800(puVar10[0x12],2);
    plVar13 = (long *)puVar10[6];
joined_r0x0033f5d4:
    plVar5 = plVar13;
    if (plVar5 != (long *)0x0) {
      uVar9 = *(uint *)(plVar5 + 2);
      plVar13 = (long *)*plVar5;
      while (uVar9 != 0) {
        while( true ) {
          uVar9 = uVar9 - 1;
          puVar8 = (undefined8 *)plVar5[(ulong)uVar9 + 3];
          piVar1 = (int *)(puVar8 + 1);
          do {
            iVar6 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 != 0) break;
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
          if (uVar9 == 0) goto joined_r0x0033f5d4;
        }
      }
      goto joined_r0x0033f5d4;
    }
    puVar10[6] = 0;
    puVar10[7] = 0;
    plVar13 = (long *)puVar10[8];
joined_r0x0033f634:
    plVar5 = plVar13;
    if (plVar5 != (long *)0x0) {
      uVar9 = *(uint *)(plVar5 + 2);
      plVar13 = (long *)*plVar5;
      while (uVar9 != 0) {
        while( true ) {
          uVar9 = uVar9 - 1;
          puVar8 = (undefined8 *)plVar5[(ulong)uVar9 + 3];
          piVar1 = (int *)(puVar8 + 1);
          do {
            iVar6 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 != 0) break;
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
          if (uVar9 == 0) goto joined_r0x0033f634;
        }
      }
      goto joined_r0x0033f634;
    }
    puVar10[8] = 0;
    puVar10[9] = 0;
    lVar7 = param_1[0xa1];
    if (lVar7 != 0) {
      piVar1 = (int *)(lVar7 + 0x28);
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
        (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
      }
    }
    lVar7 = puVar10[0x12];
    param_1[0xa1] = lVar7;
    if (lVar7 != 0) {
      piVar1 = (int *)(lVar7 + 0x28);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    if (lVar11 == 0) {
      if (((*(uint *)((long)param_1 + 0x554) & 1) == 0) && (*(char *)(puVar10 + 0x1f) == '\0')) {
        FUN_00323ba0(*puVar10,puVar10[5] != 0);
        local_8 = 0;
        FUN_0033e000(0,0,puVar10);
      }
      else {
        local_8 = 0;
        FUN_0033e000(0,0,puVar10);
      }
    }
    else {
      FUN_003531c0(param_1[0xa1],lVar11);
      if (((*(uint *)((long)param_1 + 0x554) & 1) == 0) && (*(char *)(puVar10 + 0x1f) == '\0')) {
        FUN_00323ba0(*puVar10,puVar10[5] != 0);
      }
      local_8 = lVar11;
      iVar6 = FUN_00353d00(lVar11,FUN_0033e000,puVar10,0);
      if ((iVar6 != 0) && (iVar6 = FUN_00355980(param_1[0x9e]), iVar6 == 0)) {
        FUN_00353ec0(1,&local_8);
        iVar6 = *(int *)(local_8 + 0x10c);
        if (0 < iVar6) {
          iVar6 = *(int *)(local_8 + 0x108);
        }
        FUN_0033e000(local_8,iVar6,puVar10);
      }
    }
  }
  param_1[0xa0] = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)((long)param_1 + 0x661) = 1;
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  return;
}

