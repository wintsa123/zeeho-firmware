// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002bb140
// address: 0x2bb140
// body: available
// range: 0x2bb140-0x2bb3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002bb140(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4,undefined8 param_5,
            undefined4 param_6,long *param_7)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long lVar8;
  char local_1;
  
  local_1 = '\0';
  if (param_7 != (long *)0x0) {
    *param_7 = 0;
  }
  lVar5 = FUN_00262ac0(param_1,0x78,&LAB_002ba840,0);
  if (lVar5 == 0) {
    FUN_002b8d80(param_1,6,1);
    return 0;
  }
  lVar8 = param_3[1];
  *(long *)(lVar5 + 0x28) = *param_3;
  *(long *)(lVar5 + 0x30) = lVar8;
  lVar8 = param_3[3];
  *(long *)(lVar5 + 0x38) = param_3[2];
  *(long *)(lVar5 + 0x40) = lVar8;
  lVar8 = param_4[1];
  *(long *)(lVar5 + 0x48) = *param_4;
  *(long *)(lVar5 + 0x50) = lVar8;
  lVar8 = param_4[3];
  *(long *)(lVar5 + 0x58) = param_4[2];
  *(long *)(lVar5 + 0x60) = lVar8;
  *(undefined8 *)(lVar5 + 0x68) = param_1;
  *(undefined4 *)(lVar5 + 0x70) = *(undefined4 *)(*param_3 + 0x18);
  *(undefined4 *)(lVar5 + 0x74) = param_6;
  piVar1 = (int *)(*param_4 + 8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  iVar4 = FUN_00262c40(param_2,param_5,lVar5);
  if (iVar4 == 0) {
    pcVar7 = *(code **)(*param_4 + 0x28);
    if (pcVar7 == (code *)0x0) {
      FUN_00391e80(*param_4,0,0);
    }
    else {
      (*pcVar7)();
    }
    if (param_7 == (long *)0x0) {
      iVar4 = FUN_00262d60(param_1,lVar5,&local_1);
      if (iVar4 == 0) {
        return 1;
      }
      FUN_002b8dc0(param_1,iVar4);
      if (local_1 != '\0') {
        return 1;
      }
      puVar6 = (undefined8 *)*param_4;
      local_1 = '\0';
      goto joined_r0x002bb38c;
    }
    lVar8 = *(long *)(lVar5 + 0x10);
    if (lVar8 != 0) {
      piVar1 = (int *)(lVar8 + 0x28);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    iVar4 = FUN_00262d60(param_1,lVar5,&local_1);
    if ((iVar4 == 0) || (FUN_002b8dc0(param_1,iVar4), local_1 != '\0')) {
      *param_7 = lVar8;
      return 1;
    }
    puVar6 = (undefined8 *)*param_4;
    if (puVar6 != (undefined8 *)0x0) goto LAB_002bb29c;
  }
  else {
    FUN_002b8dc0(param_1,iVar4);
    puVar6 = (undefined8 *)*param_4;
joined_r0x002bb38c:
    lVar8 = 0;
    if (puVar6 == (undefined8 *)0x0) goto LAB_002bb2f0;
LAB_002bb29c:
    piVar1 = (int *)(puVar6 + 1);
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
      (*(code *)*puVar6)();
    }
  }
  if (lVar8 != 0) {
    piVar1 = (int *)(lVar8 + 0x28);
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
      (**(code **)(lVar8 + 0x20))(lVar8 + 0x20);
    }
  }
LAB_002bb2f0:
  FUN_00262ba0(lVar5);
  return 0;
}

