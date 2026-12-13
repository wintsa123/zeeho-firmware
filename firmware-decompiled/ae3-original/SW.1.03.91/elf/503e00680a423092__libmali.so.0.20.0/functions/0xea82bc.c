// 功能：功能未能确认；函数体调用了 FUN_00ea7684。
// rea decompile_all
// name: FUN_00ea82bc
// address: 0xea82bc
// body: available
// range: 0xea82bc-0xea83df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ea82bc(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  undefined4 local_10;
  uint local_c;
  undefined8 local_8;
  
  lVar7 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
    return 0;
  }
  lVar4 = *param_2;
  local_28 = 0;
  local_30 = 0;
  uVar1 = (int)param_1[2] - 1;
  local_20 = lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8 + 8;
  local_18 = lVar4 - local_20 >> 3;
  local_34 = *(undefined4 *)(lVar4 + 4);
  local_c = (uint)*(ushort *)(lVar4 + 2);
  local_8 = *(undefined8 *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8);
  local_10 = local_34;
  uVar2 = FUN_00ea7684(&local_34,&local_c,&local_8);
  uVar2 = uVar1 & uVar2;
  lVar4 = lVar7 + (ulong)uVar2 * 8;
  lVar3 = *(long *)(lVar7 + (ulong)uVar2 * 8);
  if (*param_2 == lVar3) {
LAB_00ea83c0:
    *param_3 = lVar4;
    return 1;
  }
  if (lVar3 != -8) {
    iVar6 = 1;
    lVar5 = 0;
    do {
      if ((lVar3 == -0x10) && (lVar5 == 0)) {
        lVar5 = lVar4;
      }
      uVar2 = uVar2 + iVar6;
      iVar6 = iVar6 + 1;
      uVar2 = uVar2 & uVar1;
      lVar4 = lVar7 + (ulong)uVar2 * 8;
      lVar3 = *(long *)(lVar7 + (ulong)uVar2 * 8);
      if (lVar3 == *param_2) goto LAB_00ea83c0;
    } while (lVar3 != -8);
    if (lVar5 != 0) goto LAB_00ea83b4;
  }
  lVar5 = lVar4;
LAB_00ea83b4:
  *param_3 = lVar5;
  return 0;
}

