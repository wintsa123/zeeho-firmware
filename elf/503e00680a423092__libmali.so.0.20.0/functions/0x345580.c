// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00345580
// address: 0x345580
// body: available
// range: 0x345580-0x34571f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00345580(long param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char local_9;
  undefined8 *local_8;
  
  *param_3 = 0;
  local_9 = '\x01';
  if (*(long *)(param_2 + 0x58) == 0) {
LAB_003455f8:
    uVar7 = FUN_0039f400(param_2);
    *param_3 = uVar7;
    return 0;
  }
  if ((((*(ulong *)(param_1 + 0x20) & 0xffff0000ffff) != 0) || (*(long *)(param_1 + 0x18) != 0)) &&
     (iVar6 = FUN_003486c0(param_1,&LAB_00343440,&local_9), iVar6 != 0)) {
    return iVar6;
  }
  if (*(int *)(param_1 + 0x14) == 1) {
    FUN_00348da0(param_1,2);
  }
  else if (local_9 != '\0') goto LAB_003455f8;
  puVar8 = (undefined8 *)FUN_0039f400(param_2);
  local_8 = (undefined8 *)0x0;
  iVar6 = FUN_0039f2e0(param_2);
  puVar5 = local_8;
  if (iVar6 == 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x4b0);
    uVar7 = FUN_00345ea0(uVar9);
    iVar6 = FUN_00345bc0(uVar9,puVar8,puVar5,uVar7,param_1,param_4);
    if (iVar6 != 0) {
      if (local_8 != (undefined8 *)0x0) {
        piVar1 = (int *)(local_8 + 1);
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
          (*(code *)*local_8)();
        }
      }
      goto LAB_00345718;
    }
    if (puVar8 == (undefined8 *)0x0) goto LAB_003456ac;
  }
  else {
LAB_00345718:
    if (puVar8 == (undefined8 *)0x0) {
      return iVar6;
    }
  }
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
    (*(code *)*puVar8)(puVar8);
  }
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_003456ac:
  *param_3 = local_8;
  return 0;
}

