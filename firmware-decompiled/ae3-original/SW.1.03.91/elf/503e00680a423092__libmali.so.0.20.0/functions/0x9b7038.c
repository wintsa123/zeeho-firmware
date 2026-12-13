// 功能：功能未能确认；函数体调用了 FUN_00d5b104、FUN_0066f890。
// rea decompile_all
// name: FUN_009b7038
// address: 0x9b7038
// body: available
// range: 0x9b7038-0x9b71db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b7038(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00d5b104(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
  plVar6 = *(long **)(param_1 + 0x20);
  if ((int)plVar6[2] != 0) {
    uVar4 = *(ulong *)(param_1 + 0x18);
    uVar2 = (int)plVar6[2] - 1;
    uVar3 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar2);
    local_38 = 0xfffffffffffffff8;
    local_30 = 0;
    lVar7 = *plVar6 + uVar3 * 0x28;
    local_20 = 2;
    local_18 = 0;
    local_10 = 0xfffffffffffffff0;
    local_8 = 0;
    local_48 = 2;
    local_40 = 0;
    if (uVar4 == *(ulong *)(lVar7 + 0x18)) {
LAB_009b70dc:
      local_28 = &PTR_LAB_01395280;
      FUN_0066f890(&local_20);
      FUN_0066f890(&local_48);
      local_28 = &PTR_LAB_013a5a90;
      local_20 = 2;
      local_18 = 0;
      local_10 = 0xfffffffffffffff0;
      local_8 = 0;
      FUN_00770df4(lVar7 + 8,&local_20);
      *(undefined8 *)(lVar7 + 0x20) = local_8;
      local_28 = &PTR_LAB_01395280;
      FUN_0066f890(&local_20);
      *(int *)(plVar6 + 1) = (int)plVar6[1] + -1;
      *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
      return;
    }
    if (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar1 = (int)uVar3 + iVar5;
        iVar5 = iVar5 + 1;
        uVar3 = (ulong)(uVar1 & uVar2);
        lVar7 = *plVar6 + uVar3 * 0x28;
        if (uVar4 == *(ulong *)(lVar7 + 0x18)) goto LAB_009b70dc;
      } while (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8);
    }
    local_28 = &PTR_LAB_01395280;
    FUN_0066f890(&local_20);
    FUN_0066f890(&local_48);
  }
  return;
}

