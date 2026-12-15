// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033ea60
// address: 0x33ea60
// body: available
// range: 0x33ea60-0x33ebdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ea60(long param_1,ulong param_2,long param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long local_8;
  
  lVar10 = *(long *)(param_1 + 0x500);
  if (lVar10 == 0) {
    return;
  }
  lVar8 = lVar10 + (param_2 & 0xffffffff) * 0x10;
  plVar9 = (long *)*(long *)(lVar8 + 0x30);
joined_r0x0033ea94:
  plVar4 = plVar9;
  if (plVar4 != (long *)0x0) {
    uVar7 = *(uint *)(plVar4 + 2);
    plVar9 = (long *)*plVar4;
    while (uVar7 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
        puVar6 = (undefined8 *)plVar4[(ulong)uVar7 + 3];
        piVar1 = (int *)(puVar6 + 1);
        do {
          iVar5 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 + -1 != 0) break;
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
        if (uVar7 == 0) goto joined_r0x0033ea94;
      }
    }
    goto joined_r0x0033ea94;
  }
  lVar10 = lVar10 + (param_2 & 0xffffffff) * 8;
  *(undefined8 *)(lVar8 + 0x30) = 0;
  *(undefined8 *)(lVar8 + 0x38) = 0;
  FUN_00351da0(*(undefined8 *)(lVar10 + 0xb8));
  *(undefined8 *)(lVar10 + 0xb8) = 0;
  FUN_003543e0(*(undefined8 *)(lVar10 + 0x98));
  *(undefined8 *)(lVar10 + 0x98) = 0;
  if (*(long *)(lVar10 + 0x78) == 0) {
    return;
  }
  FUN_00353800(*(long *)(lVar10 + 0x78),2);
  lVar8 = *(long *)(lVar10 + 0x78);
  local_8 = param_3;
  if (param_3 == 0) {
    FUN_00353800(lVar8,0);
  }
  else {
    iVar5 = FUN_00353d00(param_3,FUN_0033d8e0,lVar8,0);
    if ((iVar5 == 0) || (iVar5 = FUN_00355980(*(undefined8 *)(param_1 + 0x4f0)), iVar5 != 0))
    goto LAB_0033eb40;
    FUN_00353ec0(1,&local_8);
    iVar5 = *(int *)(local_8 + 0x10c);
    if (0 < iVar5) {
      iVar5 = *(int *)(local_8 + 0x108);
    }
    FUN_00353800(lVar8,iVar5);
  }
  if (lVar8 != 0) {
    piVar1 = (int *)(lVar8 + 0x28);
    do {
      iVar5 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar8 + 0x20))(lVar8 + 0x20);
    }
  }
LAB_0033eb40:
  *(undefined8 *)(lVar10 + 0x78) = 0;
  return;
}

