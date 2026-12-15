// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0022f4ec
// address: 0x22f4ec
// body: available
// range: 0x22f4ec-0x22f713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022f4ec(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 **ppuVar3;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 *local_40;
  undefined8 local_38;
  void *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined1 **local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_30 = (void *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = (undefined8 *)0x0;
  do {
    if (**(int **)(param_1 + 0x30) != 2) {
      local_18 = (undefined1 **)0x1302cc8;
      local_7 = 1;
      local_8 = 3;
      local_40 = &DAT_0140e830;
      cVar1 = FUN_00f50a64(param_1,0x19,&local_18);
      if (cVar1 == '\0') {
        cVar1 = FUN_00f32804(param_1,&local_40);
        if (cVar1 == '\0') {
          (**(code **)(**(long **)(param_1 + 0xc0) + 0x288))
                    (*(long **)(param_1 + 0xc0),local_30,(long)local_28 - (long)local_30 >> 4,
                     local_40,*(undefined8 *)(local_40 + -0x18));
        }
      }
      if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00f2bf04(local_40 + -0x18,&local_18);
      }
LAB_0022f6e8:
      if (local_30 != (void *)0x0) {
        operator_delete(local_30);
      }
      return cVar1;
    }
    uVar2 = FUN_00f4ff44(param_1 + 0x28);
    local_50 = (undefined1 *)0x0;
    local_48 = 0;
    cVar1 = FUN_00f371ec(param_1,&local_50);
    if (cVar1 != '\0') {
LAB_0022f5b8:
      local_18 = (undefined1 **)0x1302078;
      local_7 = 1;
      local_8 = 3;
      cVar1 = FUN_00f5035c(param_1,uVar2,&local_18,0,0);
      goto LAB_0022f6e8;
    }
    local_8 = 5;
    local_7 = 1;
    local_18 = &local_50;
    ppuVar3 = (undefined1 **)FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),&local_18);
    uVar2 = FUN_00f4ff44(param_1 + 0x28);
    local_40 = (undefined1 *)0x0;
    local_38 = 0;
    cVar1 = FUN_00f371ec(param_1,&local_40);
    if (cVar1 != '\0') goto LAB_0022f5b8;
    local_8 = 5;
    local_7 = 1;
    local_18 = &local_40;
    local_10 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),&local_18);
    local_18 = ppuVar3;
    if (local_28 == local_20) {
      FUN_00f36c5c(&local_30,&local_18);
    }
    else {
      if (local_28 != (undefined8 *)0x0) {
        *local_28 = ppuVar3;
        local_28[1] = local_10;
      }
      local_28 = local_28 + 2;
    }
  } while( true );
}

