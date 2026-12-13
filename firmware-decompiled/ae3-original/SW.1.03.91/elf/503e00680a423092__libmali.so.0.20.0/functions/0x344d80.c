// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x538 处的操作。
// rea decompile_all
// name: FUN_00344d80
// address: 0x344d80
// body: available
// range: 0x344d80-0x344f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00344d80(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined8 local_28;
  long local_20 [4];
  
  lVar1 = param_1 + 0x4b8;
  lVar2 = param_1 + 0x4f8;
  FUN_0053ba80(lVar1,*(long *)(param_1 + 0x4b0) + 0x85bb0,&LAB_00343600,FUN_003a4640);
  FUN_0053ba80(lVar2,*(long *)(param_1 + 0x4b0) + 0x85bb0,&LAB_00343600,FUN_003a4640);
  *(undefined8 *)(param_1 + 0x538) = 0;
  iVar5 = thunk_FUN_00348ae0(param_1,FUN_00343500,lVar1);
  if (iVar5 == 0) {
    cVar4 = '\0';
    if (*(short *)(param_1 + 0x4c0) != 0) {
      iVar5 = 2;
      cVar4 = FUN_00343620(lVar1,lVar2);
      if (cVar4 == '\0') goto LAB_00344e84;
    }
    local_20[1] = 0;
    local_20[2] = param_2;
    local_20[3] = param_3;
    iVar5 = thunk_FUN_00348ae0(param_1,&LAB_00343480,local_20 + 1);
    if (iVar5 == 0) goto LAB_00344e48;
  }
  else {
LAB_00344e84:
    cVar4 = '\0';
  }
  plVar7 = local_20 + 1;
  local_28 = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  FUN_0053c2a0(plVar7,lVar2);
  iVar6 = FUN_0053c2e0(plVar7,local_20,&local_28);
  if ((iVar6 == 0) && (local_20[0] != 0)) {
    if (cVar4 == '\0') {
      do {
        thunk_FUN_003a4640(local_28);
        iVar6 = FUN_0053c2e0(plVar7,local_20,&local_28);
        if (iVar6 != 0) break;
      } while (local_20[0] != 0);
    }
    else {
      do {
        uVar3 = local_28;
        FUN_00329e00(local_28);
        thunk_FUN_003a4640(uVar3);
        iVar6 = FUN_0053c2e0(plVar7,local_20,&local_28);
        if (iVar6 != 0) break;
      } while (local_20[0] != 0);
    }
  }
  FUN_0053baa0(lVar2);
LAB_00344e48:
  FUN_0053baa0(lVar1);
  return iVar5;
}

