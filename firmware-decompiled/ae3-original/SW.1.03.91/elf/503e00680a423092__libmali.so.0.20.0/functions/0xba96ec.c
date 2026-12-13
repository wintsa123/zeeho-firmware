// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ba96ec
// address: 0xba96ec
// body: available
// range: 0xba96ec-0xba98ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba96ec(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint5 local_20;
  undefined3 uStack_1b;
  undefined8 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  puVar2 = *(undefined8 **)(param_2 + 0x28);
  uVar1 = FUN_00f04e94(*puVar2);
  _local_20 = FUN_00f09308(*(undefined8 *)(param_1 + 0x38),0);
  local_c = 1;
  local_10 = 1;
  local_18 = &local_8;
  local_8 = _local_20;
  uVar1 = FUN_00f07558(uVar1,&local_8,1,0);
  local_20 = (uint5)(uint)local_20;
  uVar1 = FUN_00efd52c(puVar2,"_Unwind_SjLj_Register",0x15,uVar1,0,&local_20);
  if (local_18 != &local_8) {
    free(local_18);
  }
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  uVar1 = FUN_00f04e94(*puVar2);
  _local_20 = FUN_00f09308(*(undefined8 *)(param_1 + 0x38),0);
  local_c = 1;
  local_10 = 1;
  local_18 = &local_8;
  local_8 = _local_20;
  uVar1 = FUN_00f07558(uVar1,&local_8,1,0);
  local_20 = (uint5)(uint)local_20;
  uVar1 = FUN_00efd52c(puVar2,"_Unwind_SjLj_Unregister",0x17,uVar1,0,&local_20);
  if (local_18 != &local_8) {
    free(local_18);
  }
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0x6c,0,0);
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0xd1,0,0);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0xd0,0,0);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0x33,0,0);
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0x31,0,0);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0x2e,0,0);
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  uVar1 = FUN_00ec6cdc(puVar2,0x2f,0,0);
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  FUN_00ba6da4(param_1,param_2);
  return;
}

