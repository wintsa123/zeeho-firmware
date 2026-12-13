// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00ef4498。
// rea decompile_all
// name: FUN_00d327cc
// address: 0xd327cc
// body: available
// range: 0xd327cc-0xd3291f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d327cc(long *param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  undefined8 uVar2;
  long local_60 [3];
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = FUN_00f0e9b0(param_4);
  local_40 = *(undefined8 *)(param_4 + 0x28);
  local_38 = param_4 + 0x18;
  local_60[0] = *(long *)(param_4 + 0x30);
  local_48 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_60[0] == 0) {
    local_48 = 0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != 0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  uVar1 = (uint)*(byte *)(*param_1 + 8);
  if (((uVar1 != 0xf) || (*(char *)(param_3 + 8) != '\x0f')) ||
     (*(uint *)(*param_1 + 8) >> 8 != *(uint *)(param_3 + 8) >> 8)) {
                    /* WARNING: Could not recover jumptable at 0x00d328a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)((long)(char)(&DAT_012a9d64)[uVar1 - 1] * 4 + 0xd328a8))();
    return uVar2;
  }
  uVar2 = FUN_00d2f564(param_1,param_3,&local_48,param_5);
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return uVar2;
}

