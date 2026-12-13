// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00345bc0
// address: 0x345bc0
// body: available
// range: 0x345bc0-0x345e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00345bc0(long param_1,long param_2,long param_3,undefined8 *param_4,long param_5,
                long *param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  plVar6 = (long *)FUN_003a45c0(param_1 + 0x85bb0,0x50);
  if (plVar6 == (long *)0x0) {
    return 2;
  }
  if (param_6 == (long *)0x0) {
    plVar6[7] = 0;
  }
  else {
    lVar7 = param_6[1];
    plVar6[4] = *param_6;
    plVar6[5] = lVar7;
    plVar6[6] = param_6[2];
    plVar6[7] = (long)(plVar6 + 4);
  }
  lVar7 = FUN_003530c0(param_1);
  plVar6[3] = lVar7;
  if (lVar7 == 0) {
LAB_00345e48:
    FUN_003a4640(plVar6);
    return 2;
  }
  lVar7 = FUN_003541e0(param_1);
  plVar6[2] = lVar7;
  if (lVar7 == 0) {
    lVar7 = plVar6[3];
    if (lVar7 != 0) {
      piVar1 = (int *)(lVar7 + 0x28);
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
        (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
      }
    }
    goto LAB_00345e48;
  }
  *plVar6 = param_2;
  piVar1 = (int *)(param_2 + 8);
  plVar6[1] = param_3;
  uVar10 = 1;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  piVar1 = (int *)(param_3 + 8);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (param_5 == 0) {
    uVar10 = 0;
  }
  else {
    iVar5 = FUN_00344d80(param_5,plVar6[2],plVar6[3]);
    if (iVar5 != 0) goto LAB_00345d54;
  }
  if (param_4 == (undefined8 *)0x0) {
    param_4 = (undefined8 *)(param_1 + 0x86230);
  }
  iVar5 = thunk_FUN_00356d80(*param_4,*(undefined8 *)(param_1 + 0x86238),plVar6,plVar6[2],0,0,0);
  if (iVar5 == 0) {
    if (param_5 == 0) {
      FUN_00353800(plVar6[3],2);
      FUN_00355980(*param_4);
      return 0;
    }
    iVar5 = FUN_00344f40(param_5,plVar6[3]);
    FUN_00353800(plVar6[3],2);
    FUN_00355980(*param_4);
    if (iVar5 == 0) {
      return 0;
    }
  }
  else if (param_5 != 0) {
    FUN_003450e0(param_5,uVar10);
  }
LAB_00345d54:
  uVar9 = 0xfffffffe;
  if (iVar5 != 1) {
    uVar9 = 0xffffffff;
  }
  FUN_00353800(plVar6[3],uVar9);
  puVar8 = (undefined8 *)*plVar6;
  if (puVar8 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar8 + 1);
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
      (*(code *)*puVar8)();
    }
  }
  puVar8 = (undefined8 *)plVar6[1];
  if (puVar8 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar8 + 1);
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
      (*(code *)*puVar8)();
    }
  }
  lVar7 = plVar6[3];
  if (lVar7 != 0) {
    piVar1 = (int *)(lVar7 + 0x28);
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
      (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
    }
  }
  FUN_003543e0(plVar6[2]);
  FUN_003a4640(plVar6);
  return iVar5;
}

