// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_007718dc
// address: 0x7718dc
// body: available
// range: 0x7718dc-0x771aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007718dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 6) == '\0') {
    uVar2 = *(uint *)(param_1 + 2);
    goto joined_r0x00771974;
  }
  if (*(uint *)(param_1 + 5) == 0) {
LAB_00771964:
    plVar7 = (long *)param_1[3];
  }
  else {
    plVar5 = (long *)param_1[3];
    plVar7 = plVar5 + (ulong)*(uint *)(param_1 + 5) * 2;
    if (plVar5 != plVar7) {
      do {
        if (((*plVar5 != -4) && (*plVar5 != -8)) && (plVar5[1] != 0)) {
          FUN_00ef1b74(plVar5 + 1,plVar5[1]);
        }
        plVar5 = plVar5 + 2;
      } while (plVar7 != plVar5);
      goto LAB_00771964;
    }
  }
  operator_delete(plVar7);
  uVar2 = *(uint *)(param_1 + 2);
joined_r0x00771974:
  if (uVar2 == 0) {
    operator_delete((void *)*param_1);
    return;
  }
  puVar6 = (undefined8 *)*param_1;
  puVar1 = puVar6 + (ulong)uVar2 * 8;
  local_48 = 2;
  local_40 = 0;
  local_38 = -8;
  local_30 = 0;
  local_20 = 2;
  local_18 = 0;
  local_10 = -0x10;
  local_28 = &PTR_LAB_0139fd10;
  local_8 = 0;
  for (; puVar6 != puVar1; puVar6 = puVar6 + 8) {
    lVar4 = puVar6[3];
    lVar3 = local_38;
    if ((lVar4 != local_38) && (lVar3 = local_10, lVar4 != local_10)) {
      lVar3 = puVar6[7];
      if ((lVar3 == 0 || lVar3 == -8) || (lVar3 == -0x10)) {
        lVar3 = lVar4;
      }
      else {
        FUN_00f0f6e0(puVar6 + 5);
        lVar3 = puVar6[3];
      }
    }
    *puVar6 = &PTR_LAB_01395280;
    if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
      FUN_00f0f6e0(puVar6 + 1);
    }
  }
  local_28 = &PTR_LAB_01395280;
  FUN_0066f890(&local_20);
  FUN_0066f890(&local_48);
  operator_delete((void *)*param_1);
  return;
}

