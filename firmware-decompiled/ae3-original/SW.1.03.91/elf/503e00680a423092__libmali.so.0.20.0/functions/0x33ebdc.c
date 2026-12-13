// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033ebdc
// address: 0x33ebdc
// body: available
// range: 0x33ebdc-0x33ebdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033ebdc(undefined8 *param_1,long param_2,long param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lStack_10;
  long lStack_8;
  
  lVar10 = param_1[0xa0];
  if (lVar10 == 0) {
    return 0;
  }
  plVar9 = (long *)*(long *)(lVar10 + 0x40);
joined_r0x0033ec10:
  plVar8 = plVar9;
  if (plVar8 != (long *)0x0) {
    uVar7 = *(uint *)(plVar8 + 2);
    plVar9 = (long *)*plVar8;
    while (uVar7 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
        puVar5 = (undefined8 *)plVar8[(ulong)uVar7 + 3];
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 != 0) break;
        DataMemoryBarrier(3,3);
        (*(code *)*puVar5)();
        if (uVar7 == 0) goto joined_r0x0033ec10;
      }
    }
    goto joined_r0x0033ec10;
  }
  *(undefined8 *)(lVar10 + 0x40) = 0;
  *(undefined8 *)(lVar10 + 0x48) = 0;
  FUN_00351da0(*(undefined8 *)(lVar10 + 0xc0));
  *(undefined8 *)(lVar10 + 0xc0) = 0;
  FUN_003543e0(*(undefined8 *)(lVar10 + 0xa0));
  lVar11 = *(long *)(lVar10 + 0x80);
  *(undefined8 *)(lVar10 + 0xa0) = 0;
  if (lVar11 == 0) {
    return 0;
  }
  uVar6 = FUN_003235a0(*param_1);
  plVar9 = (long *)FUN_003a45c0(uVar6,0x18);
  if (plVar9 == (long *)0x0) {
    return 2;
  }
  *plVar9 = lVar11;
  plVar9[1] = (long)FUN_0033d980;
  plVar8 = plVar9 + 2;
  *(int *)plVar8 = 1;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar3) {
      *(int *)plVar8 = (int)*plVar8 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  FUN_00353800(*(undefined8 *)(lVar10 + 0x80),2);
  lStack_10 = param_2;
  if (param_2 == 0) {
    do {
      iVar4 = (int)*plVar8 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar3) {
        *(int *)plVar8 = iVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    iVar4 = FUN_00353d00(param_2,&LAB_0033d940,plVar9,0);
    if (((iVar4 == 0) || (iVar4 = FUN_00355980(param_1[0x9e]), iVar4 != 0)) ||
       ((FUN_00353ec0(1,&lStack_10), 0 < *(int *)(lStack_10 + 0x10c) &&
        (0 < *(int *)(lStack_10 + 0x108))))) goto LAB_0033ed04;
    do {
      iVar4 = (int)*plVar8 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar3) {
        *(int *)plVar8 = iVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar4 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)plVar9[1])(plVar9 + 1);
  }
LAB_0033ed04:
  lStack_8 = param_3;
  if ((param_3 == 0) ||
     (((iVar4 = FUN_00353d00(param_3,&LAB_0033d940,plVar9,0), iVar4 != 0 &&
       (iVar4 = FUN_00355980(param_1[0x9e]), iVar4 == 0)) &&
      ((FUN_00353ec0(1,&lStack_8), *(int *)(lStack_8 + 0x10c) < 1 ||
       (*(int *)(lStack_8 + 0x108) < 1)))))) {
    do {
      iVar4 = (int)*plVar8 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar3) {
        *(int *)plVar8 = iVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)plVar9[1])(plVar9 + 1);
      *(undefined8 *)(lVar10 + 0x80) = 0;
      return 0;
    }
  }
  *(undefined8 *)(lVar10 + 0x80) = 0;
  return 0;
}

