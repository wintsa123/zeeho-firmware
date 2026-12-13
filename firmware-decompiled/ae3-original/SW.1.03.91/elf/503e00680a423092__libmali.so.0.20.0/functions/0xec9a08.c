// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00ec9a08
// address: 0xec9a08
// body: available
// range: 0xec9a08-0xec9b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ec9a08(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,int param_5
                 ,undefined1 param_6,long param_7,long param_8,long param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar1 = (undefined8 *)FUN_00ec98d0();
  local_20 = puVar1;
  local_18 = param_3;
  local_10 = param_4;
  uVar2 = FUN_00f04f18(*(undefined8 *)(param_1 + 0x18));
  local_8 = FUN_00e9566c(uVar2,param_6,0);
  local_48 = *puVar1;
  local_40 = *param_4;
  uVar2 = FUN_00ec6cdc(*(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x38) + 0x28),0x92,
                       &local_48,2);
  local_28 = 1;
  local_27 = 1;
  lVar3 = FUN_00ec96bc(uVar2,&local_20,4,param_1,local_38);
  if (param_5 != 0) {
    local_38[0] = *(undefined8 *)(lVar3 + 0x38);
    uVar2 = FUN_00f0e9b0();
    uVar2 = FUN_00e7bd34(local_38,uVar2,1);
    *(undefined8 *)(lVar3 + 0x38) = uVar2;
    uVar2 = FUN_00f0e9b0(lVar3);
    uVar2 = FUN_00e76888(uVar2,param_5);
    local_38[0] = *(undefined8 *)(lVar3 + 0x38);
    local_4c = 0;
    uVar4 = FUN_00f0e9b0(lVar3);
    local_38[0] = FUN_00e7c718(local_38,uVar4,&local_4c,1,uVar2);
    *(undefined8 *)(lVar3 + 0x38) = local_38[0];
  }
  if (param_7 != 0) {
    FUN_00efbf54(lVar3,1,param_7);
  }
  if (param_8 != 0) {
    FUN_00efbf54(lVar3,7,param_8);
  }
  if (param_9 != 0) {
    FUN_00efbf54(lVar3,8,param_9);
  }
  return lVar3;
}

