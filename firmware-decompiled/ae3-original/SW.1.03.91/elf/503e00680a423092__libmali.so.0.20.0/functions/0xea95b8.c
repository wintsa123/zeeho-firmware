// 功能：功能未能确认；函数体调用了 FUN_00ea8000。
// rea decompile_all
// name: FUN_00ea95b8
// address: 0xea95b8
// body: available
// range: 0xea95b8-0xea9743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ea95b8(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined1 local_20;
  undefined1 local_1f [7];
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar8 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
    return 0;
  }
  lVar6 = *param_2;
  puVar7 = (undefined8 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8);
  uVar1 = (int)param_1[2] - 1;
  local_50 = *puVar7;
  local_48 = puVar7[1];
  local_40 = *(undefined8 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x28);
  local_38 = *(undefined8 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x10);
  local_30[0] = *(undefined4 *)(lVar6 + 0x18);
  local_28 = *(undefined8 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x18);
  local_20 = *(undefined1 *)(lVar6 + 0x20);
  local_1f[0] = *(undefined1 *)(lVar6 + 0x21);
  local_18 = *(undefined8 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x30);
  local_10 = *(undefined8 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x38);
  local_8 = *(undefined4 *)(lVar6 + 0x1c);
  uVar2 = FUN_00ea8000(&local_50,&local_48,&local_40,&local_38,local_30,&local_28,&local_20,local_1f
                       ,&local_18);
  uVar2 = uVar1 & uVar2;
  lVar6 = lVar8 + (ulong)uVar2 * 8;
  lVar3 = *(long *)(lVar8 + (ulong)uVar2 * 8);
  if (*param_2 == lVar3) {
LAB_00ea9724:
    *param_3 = lVar6;
    return 1;
  }
  if (lVar3 != -8) {
    iVar5 = 1;
    lVar4 = 0;
    do {
      if ((lVar3 == -0x10) && (lVar4 == 0)) {
        lVar4 = lVar6;
      }
      uVar2 = uVar2 + iVar5;
      iVar5 = iVar5 + 1;
      uVar2 = uVar2 & uVar1;
      lVar6 = lVar8 + (ulong)uVar2 * 8;
      lVar3 = *(long *)(lVar8 + (ulong)uVar2 * 8);
      if (lVar3 == *param_2) goto LAB_00ea9724;
    } while (lVar3 != -8);
    if (lVar4 != 0) goto LAB_00ea9718;
  }
  lVar4 = lVar6;
LAB_00ea9718:
  *param_3 = lVar4;
  return 0;
}

