// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029b760
// address: 0x29b760
// body: available
// range: 0x29b760-0x29b893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0029b760(long param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  char cVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)0x0;
  uVar5 = *param_2;
  switch(param_3) {
  case 0:
  case 1:
    puVar8 = (undefined4 *)FUN_0029c120(param_1,param_3,uVar5);
    break;
  case 2:
    puVar8 = (undefined4 *)FUN_0029c520(param_1,uVar5);
    break;
  case 3:
    puVar8 = (undefined4 *)FUN_0029c320(param_1,uVar5);
    break;
  case 4:
  case 5:
    puVar8 = (undefined4 *)FUN_0029aba0(param_1,uVar5);
    break;
  default:
    goto switchD_0029b798_default;
  }
  if (puVar8 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  cVar7 = FUN_00284e80(param_1 + 0x30,*puVar8,puVar8);
  if (cVar7 == '\0') {
    piVar2 = puVar8 + 4;
    do {
      iVar4 = *piVar2;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar4 + -1 != 0) {
      return (undefined4 *)0x0;
    }
    DataMemoryBarrier(3,3);
    puVar1 = (undefined8 *)(puVar8 + 2);
    puVar3 = puVar8 + 2;
    puVar8 = (undefined4 *)0x0;
    (*(code *)*puVar1)(puVar3);
  }
  else {
    piVar2 = param_2 + 4;
    do {
      iVar4 = *piVar2;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(param_2 + 2))(param_2 + 2);
    }
  }
switchD_0029b798_default:
  return puVar8;
}

