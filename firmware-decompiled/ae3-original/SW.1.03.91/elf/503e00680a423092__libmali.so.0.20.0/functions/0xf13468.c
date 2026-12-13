// 功能：功能未能确认；函数体调用了 FUN_00f12934、FUN_00f1304c。
// rea decompile_all
// name: FUN_00f13468
// address: 0xf13468
// body: available
// range: 0xf13468-0xf1363f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f13468(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    if (*(byte *)(param_2 + 0x10) != 0) {
      return 1;
    }
    plVar2 = (long *)param_1[1];
    lVar4 = *(long *)(param_2 + 0x28);
    if (lVar4 == plVar2[1]) {
      return 0;
    }
    local_7 = 1;
    local_18[0] = "Global is used by function in a different module";
    local_8 = 3;
    lVar1 = *param_1;
    lVar5 = plVar2[1];
    FUN_00f12934(*plVar2,plVar2 + 9,local_18);
    lVar3 = *plVar2;
    if (lVar3 == 0) {
      return 0;
    }
    if (lVar1 != 0) {
      FUN_00f1304c(plVar2,lVar1);
      lVar3 = *plVar2;
    }
    FUN_00f12a24(lVar3,lVar5);
  }
  else {
    if ((*(long *)(param_2 + 0x28) == 0) ||
       (lVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0x38), lVar3 == 0)) {
      plVar2 = (long *)param_1[1];
      local_18[0] = "Global is referenced by parentless instruction!";
      local_7 = 1;
      local_8 = 3;
      lVar3 = *param_1;
      lVar1 = plVar2[1];
      FUN_00f12934(*plVar2,plVar2 + 9,local_18);
      lVar4 = *plVar2;
      if (lVar4 == 0) {
        return 0;
      }
      if (lVar3 != 0) {
        FUN_00f1304c(plVar2,lVar3);
        lVar4 = *plVar2;
      }
      FUN_00f12a24(lVar4,lVar1);
      FUN_00f1304c(plVar2,param_2);
      return 0;
    }
    plVar2 = (long *)param_1[1];
    lVar4 = *(long *)(lVar3 + 0x28);
    if (lVar4 == plVar2[1]) {
      return 0;
    }
    local_7 = 1;
    local_18[0] = "Global is referenced in a different module!";
    local_8 = 3;
    lVar5 = *param_1;
    lVar6 = plVar2[1];
    FUN_00f12934(*plVar2,plVar2 + 9,local_18);
    lVar1 = *plVar2;
    if (lVar1 == 0) {
      return 0;
    }
    if (lVar5 != 0) {
      FUN_00f1304c(plVar2,lVar5);
      lVar1 = *plVar2;
    }
    FUN_00f12a24(lVar1,lVar6);
    FUN_00f1304c(plVar2,param_2);
    param_2 = lVar3;
  }
  FUN_00f1304c(plVar2,param_2);
  FUN_00f12a24(*plVar2,lVar4);
  return 0;
}

