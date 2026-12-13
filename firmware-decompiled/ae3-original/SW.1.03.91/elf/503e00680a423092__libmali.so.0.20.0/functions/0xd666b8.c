// 功能：功能未能确认；函数体调用了 FUN_00d62b34。
// rea decompile_all
// name: FUN_00d666b8
// address: 0xd666b8
// body: available
// range: 0xd666b8-0xd6687f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d666b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  local_40 = *param_2;
  uStack_38 = param_2[1];
  local_60 = *param_3;
  uStack_58 = param_3[1];
  local_30 = param_2[2];
  local_50 = param_3[2];
  cVar3 = FUN_00d62b34(&local_40,&local_60);
  if (cVar3 == '\0') {
    local_60 = *param_2;
    uStack_58 = param_2[1];
    local_40 = *param_4;
    uStack_38 = param_4[1];
    local_50 = param_2[2];
    local_30 = param_4[2];
    cVar3 = FUN_00d62b34(&local_60,&local_40);
    if (cVar3 == '\0') {
      local_50 = param_3[2];
      local_60 = *param_3;
      uStack_58 = param_3[1];
      local_40 = *param_4;
      uStack_38 = param_4[1];
      local_30 = param_4[2];
      cVar3 = FUN_00d62b34(&local_60,&local_40);
      if (cVar3 != '\0') goto LAB_00d6677c;
      goto LAB_00d66818;
    }
  }
  else {
    local_60 = *param_3;
    uStack_58 = param_3[1];
    local_40 = *param_4;
    uStack_38 = param_4[1];
    local_50 = param_3[2];
    local_30 = param_4[2];
    cVar3 = FUN_00d62b34(&local_60,&local_40);
    if (cVar3 != '\0') {
LAB_00d66818:
      uVar4 = param_3[1];
      uVar1 = *param_1;
      uVar2 = param_1[1];
      *param_1 = *param_3;
      param_1[1] = uVar4;
      uVar4 = param_1[2];
      param_1[2] = param_3[2];
      param_3[2] = uVar4;
      *param_3 = uVar1;
      param_3[1] = uVar2;
      return;
    }
    local_50 = param_2[2];
    local_60 = *param_2;
    uStack_58 = param_2[1];
    local_40 = *param_4;
    uStack_38 = param_4[1];
    local_30 = param_4[2];
    cVar3 = FUN_00d62b34(&local_60,&local_40);
    if (cVar3 != '\0') {
LAB_00d6677c:
      uVar4 = param_4[1];
      uVar1 = *param_1;
      uVar2 = param_1[1];
      *param_1 = *param_4;
      param_1[1] = uVar4;
      uVar4 = param_1[2];
      param_1[2] = param_4[2];
      param_4[2] = uVar4;
      *param_4 = uVar1;
      param_4[1] = uVar2;
      return;
    }
  }
  uVar4 = param_2[1];
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  uVar4 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar4;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return;
}

