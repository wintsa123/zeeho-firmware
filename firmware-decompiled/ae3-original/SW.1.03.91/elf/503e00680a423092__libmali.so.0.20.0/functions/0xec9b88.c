// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00ec9b88
// address: 0xec9b88
// body: available
// range: 0xec9b88-0xec9dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ec9b88(long param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5,
                 undefined8 *param_6,undefined1 param_7,long param_8,long param_9,long param_10,
                 long param_11)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar1 = (undefined8 *)FUN_00ec98d0();
  puVar2 = (undefined8 *)FUN_00ec98d0(param_1,param_4);
  local_20 = puVar1;
  local_18 = puVar2;
  local_10 = param_6;
  uVar3 = FUN_00f04f18(*(undefined8 *)(param_1 + 0x18));
  local_8 = FUN_00e9566c(uVar3,param_7,0);
  local_50 = *puVar1;
  local_48 = *puVar2;
  local_40 = *param_6;
  uVar3 = FUN_00ec6cdc(*(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x38) + 0x28),0x8e,
                       &local_50,3);
  local_28 = 1;
  local_27 = 1;
  lVar4 = FUN_00ec96bc(uVar3,&local_20,4,param_1,local_38);
  if (param_3 != 0) {
    local_38[0] = *(undefined8 *)(lVar4 + 0x38);
    uVar3 = FUN_00f0e9b0();
    uVar3 = FUN_00e7bd34(local_38,uVar3,1);
    *(undefined8 *)(lVar4 + 0x38) = uVar3;
    uVar3 = FUN_00f0e9b0(lVar4);
    uVar3 = FUN_00e76888(uVar3,param_3);
    local_38[0] = *(undefined8 *)(lVar4 + 0x38);
    local_58 = 0;
    uVar5 = FUN_00f0e9b0(lVar4);
    local_38[0] = FUN_00e7c718(local_38,uVar5,&local_58,1,uVar3);
    *(undefined8 *)(lVar4 + 0x38) = local_38[0];
  }
  if (param_5 != 0) {
    local_38[0] = *(undefined8 *)(lVar4 + 0x38);
    uVar3 = FUN_00f0e9b0(lVar4);
    uVar3 = FUN_00e7bd34(local_38,uVar3,2,1);
    *(undefined8 *)(lVar4 + 0x38) = uVar3;
    uVar3 = FUN_00f0e9b0(lVar4);
    uVar3 = FUN_00e76888(uVar3,param_5);
    local_38[0] = *(undefined8 *)(lVar4 + 0x38);
    local_54 = 1;
    uVar5 = FUN_00f0e9b0(lVar4);
    local_38[0] = FUN_00e7c718(local_38,uVar5,&local_54,1,uVar3);
    *(undefined8 *)(lVar4 + 0x38) = local_38[0];
  }
  if (param_8 != 0) {
    FUN_00efbf54(lVar4,1,param_8);
  }
  if (param_9 != 0) {
    FUN_00efbf54(lVar4,5,param_9);
  }
  if (param_10 != 0) {
    FUN_00efbf54(lVar4,7,param_10);
  }
  if (param_11 != 0) {
    FUN_00efbf54(lVar4,8,param_11);
  }
  return lVar4;
}

