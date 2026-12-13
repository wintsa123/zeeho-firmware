// 功能：功能未能确认；函数体调用了 FUN_00340900。
// rea decompile_all
// name: FUN_00334e40
// address: 0x334e40
// body: available
// range: 0x334e40-0x334f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00334e40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_60 = *(undefined8 *)(param_1 + 0x44);
  uStack_58 = *(undefined8 *)(param_1 + 0x46);
  local_70 = *(undefined8 *)(param_1 + 0x40);
  uStack_68 = *(undefined8 *)(param_1 + 0x42);
  local_50 = *(undefined8 *)(param_1 + 0x48);
  uStack_48 = *(undefined8 *)(param_1 + 0x4a);
  local_40 = *(undefined8 *)(param_1 + 0x54);
  uStack_38 = *(undefined8 *)(param_1 + 0x56);
  local_30 = *(undefined8 *)(param_1 + 0x58);
  uStack_28 = *(undefined8 *)(param_1 + 0x5a);
  local_20 = *(undefined8 *)(param_1 + 0x5c);
  uStack_18 = *(undefined8 *)(param_1 + 0x5e);
  local_10 = *(undefined8 *)(param_1 + 0x60);
  uStack_8 = *(undefined8 *)(param_1 + 0x62);
  local_b0 = *(undefined8 *)(param_1 + 0x28);
  uStack_a8 = *(undefined8 *)(param_1 + 0x2a);
  local_e0 = *(undefined8 *)(param_1 + 0x14);
  uStack_d8 = *(undefined8 *)(param_1 + 0x16);
  local_a0 = *(undefined8 *)(param_1 + 0x2c);
  uStack_98 = *(undefined8 *)(param_1 + 0x2e);
  local_90 = *(undefined8 *)(param_1 + 0x30);
  uStack_88 = *(undefined8 *)(param_1 + 0x32);
  local_f0 = *(undefined8 *)(param_1 + 0x10);
  uStack_e8 = *(undefined8 *)(param_1 + 0x12);
  local_100 = *(undefined8 *)(param_1 + 0xc);
  uStack_f8 = *(undefined8 *)(param_1 + 0xe);
  local_d0 = *(undefined8 *)(param_1 + 0x18);
  uStack_c8 = *(undefined8 *)(param_1 + 0x1a);
  local_c0 = *(undefined8 *)(param_1 + 0x24);
  uStack_b8 = *(undefined8 *)(param_1 + 0x26);
  local_80 = *(undefined8 *)(param_1 + 0x3c);
  uStack_78 = *(undefined8 *)(param_1 + 0x3e);
  uVar1 = FUN_00340900(&local_100,param_1[4],*param_1,param_1[200],param_1 + 0xe2);
  param_1[0xe1] = uVar1;
  return;
}

