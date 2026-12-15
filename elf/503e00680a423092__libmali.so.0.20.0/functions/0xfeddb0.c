// 功能：功能未能确认；函数体调用了 FUN_00fed968、FUN_00fedc80。
// rea decompile_all
// name: FUN_00feddb0
// address: 0xfeddb0
// body: available
// range: 0xfeddb0-0xfedeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00feddb0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong *puVar1;
  long lVar2;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  ulong uStack_18;
  undefined8 local_10;
  long local_8;
  
  local_90 = local_90 & 0xffffffff00000000;
  local_88 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = CONCAT44(local_68._4_4_,2);
  local_60 = 0;
  local_58 = 0;
  while (param_3 != 0) {
    FUN_00fed968(&local_50,param_2,param_3);
    param_3 = local_8;
    param_2 = local_10;
    local_90 = local_50;
    local_88 = local_48;
    local_80 = local_40;
    local_78 = uStack_38;
    local_70 = local_30;
    local_68 = uStack_28;
    local_60 = local_20;
    local_58 = uStack_18;
    if ((int)local_50 != 0) {
      puVar1 = (ulong *)param_1[1];
      if (puVar1 == (ulong *)param_1[2]) {
        FUN_00fedc80(param_1,&local_90);
      }
      else {
        lVar2 = 0;
        if (puVar1 != (ulong *)0x0) {
          *puVar1 = local_50;
          puVar1[1] = local_48;
          puVar1[2] = local_40;
          puVar1[3] = uStack_38;
          puVar1[4] = local_30;
          puVar1[5] = uStack_28;
          puVar1[6] = local_20;
          puVar1[7] = uStack_18;
          lVar2 = param_1[1];
        }
        param_1[1] = lVar2 + 0x40;
      }
    }
  }
  return param_1;
}

