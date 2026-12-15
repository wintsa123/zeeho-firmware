// 功能：功能未能确认；函数体调用了 FUN_0101f278。
// rea decompile_all
// name: FUN_00f9d080
// address: 0xf9d080
// body: available
// range: 0xf9d080-0xf9d343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9d080(long param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34 [8];
  uint local_14 [5];
  
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x40))(*(long **)(param_1 + 0xd0));
  local_50 = 0xb;
  if (1 < *(int *)(param_1 + 0xd8) - 1U) {
    local_50 = 0xb000000;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_50,4);
  local_4c = 0x50000000;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_4c = 0x50;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_4c,4);
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  local_48 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_48 = param_2;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_48,4);
  uVar1 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  local_44 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_44 = param_3;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_44,4);
  uVar1 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_40 = param_4;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_40,4);
  uVar1 = (param_5 & 0xff00ff00) >> 8 | (param_5 & 0xff00ff) << 8;
  local_3c = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_3c = param_5;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_3c,4);
  uVar1 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
  local_38 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_38 = param_6;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_38,4);
  uVar1 = (param_7 & 0xff00ff00) >> 8 | (param_7 & 0xff00ff) << 8;
  local_34[0] = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_34[0] = param_7;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34,4);
  local_34[1] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 1,4);
  local_34[2] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 2,4);
  local_34[3] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 3,4);
  local_34[4] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 4,4);
  local_34[5] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 5,4);
  local_34[6] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 6,4);
  uVar1 = (param_8 & 0xff00ff00) >> 8 | (param_8 & 0xff00ff) << 8;
  local_34[7] = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_34[7] = param_8;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_34 + 7,4);
  uVar1 = (param_9 & 0xff00ff00) >> 8 | (param_9 & 0xff00ff) << 8;
  local_14[0] = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_14[0] = param_9;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_14,4);
  local_14[1] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_14 + 1,4);
  local_14[2] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_14 + 2,4);
  local_14[3] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_14 + 3,4);
  local_14[4] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_14 + 4,4);
  return;
}

