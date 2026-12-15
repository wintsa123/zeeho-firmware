// 功能：功能未能确认；函数体调用了 FUN_00c15e98、FUN_00fd8bd8。
// rea decompile_all
// name: FUN_00c594d0
// address: 0xc594d0
// body: available
// range: 0xc594d0-0xc596bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c594d0(undefined8 param_1,long param_2,long param_3,undefined8 *param_4)

{
  ushort uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  undefined8 local_38;
  uint local_30;
  undefined8 uStack_28;
  uint local_20;
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = &local_50;
  cVar2 = FUN_00c15e98(local_18,*(undefined8 *)(param_3 + -0x30));
  if (cVar2 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_3 + -0x18);
  uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  if (uVar1 == 0x22) {
    local_40 = *(uint *)(param_4 + 1);
    uVar4 = *puVar5;
    if (local_40 < 0x41) {
      local_48 = *param_4;
    }
    else {
      FUN_00fd8bd8(&local_48,param_4);
    }
    puVar6 = &local_48;
    FUN_00fd902c(puVar6,1);
    local_30 = local_40;
    local_38 = local_48;
    local_40 = 0;
    FUN_00fdad98(&uStack_28,local_50,&local_38);
    uVar3 = FUN_00e9919c(uVar4,&uStack_28);
    local_8 = 1;
    local_7 = 1;
    uVar4 = FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(uVar4,0x25,puVar5,uVar3,local_18);
    if (0x40 < local_20) {
      FUN_00c572f0(&uStack_28);
    }
    local_20 = local_40;
    if (0x40 < local_30) {
      FUN_00c572f0(&local_38);
      local_20 = local_40;
    }
  }
  else {
    if (uVar1 != 0x24) {
      return 0;
    }
    puVar6 = &uStack_28;
    uVar4 = *puVar5;
    FUN_00fdad98(puVar6,local_50,param_4);
    uVar3 = FUN_00e9919c(uVar4,puVar6);
    local_8 = 1;
    local_7 = 1;
    uVar4 = FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(uVar4,0x22,puVar5,uVar3,local_18);
  }
  if (0x40 < local_20) {
    FUN_00c572f0(puVar6);
  }
  return uVar4;
}

