// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00e082dc
// address: 0xe082dc
// body: available
// range: 0xe082dc-0xe08447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e082dc(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  if ((((uint)param_1[5] >> 2 & 1) == 0) || ((int)param_1[1] == 0)) {
    uVar4 = *(undefined8 *)(param_3 + 0x30);
  }
  else {
    lVar3 = FUN_00db1c5c(param_2);
    if (lVar3 == 0) {
      uVar4 = *(undefined8 *)(param_3 + 0x30);
    }
    else {
      lVar3 = *param_1;
      local_20 = auStack_10;
      lVar1 = lVar3 + (ulong)*(uint *)(param_1 + 1) * 0x18;
      local_18 = 0;
      local_14 = 2;
      if (lVar3 != lVar1) {
        if (param_4 == 0) {
          do {
            local_28 = *(undefined8 *)(lVar3 + 8);
            FUN_00be1d30(&local_20,&local_28);
            if (lVar1 == lVar3 + 0x18) break;
            local_28 = *(undefined8 *)(lVar3 + 0x20);
            lVar3 = lVar3 + 0x30;
            FUN_00be1d30(&local_20,&local_28);
          } while (lVar1 != lVar3);
        }
        else {
          do {
            local_28 = *(undefined8 *)(lVar3 + 8);
            FUN_00be1d30(&local_20,&local_28);
            lVar5 = *(long *)(lVar3 + 0x10);
            if ((lVar5 != 0) &&
               (lVar2 = *(long *)(lVar5 + 0x28) + (ulong)*(uint *)(lVar5 + 0x30) * 8,
               lVar5 = FUN_00de0188(*(long *)(lVar5 + 0x28),lVar2), lVar2 != lVar5)) {
              FUN_00df462c(param_4,*(undefined8 *)(lVar3 + 0x10));
            }
            lVar3 = lVar3 + 0x18;
          } while (lVar1 != lVar3);
        }
      }
      uVar4 = FUN_00e08120(param_3,&local_20);
      if (local_20 != auStack_10) {
        free(local_20);
        return uVar4;
      }
    }
  }
  return uVar4;
}

