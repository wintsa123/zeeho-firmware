// 功能：功能未能确认；函数体调用了 FUN_007a22a4、FUN_00e4d288。
// rea decompile_all
// name: FUN_00e5534c
// address: 0xe5534c
// body: available
// range: 0xe5534c-0xe5543b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00e5534c(long param_1,ulong *param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,
            long param_6,undefined8 param_7,undefined1 param_8)

{
  undefined1 uVar1;
  ulong uVar2;
  ulong local_80 [4];
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_8;
  undefined4 local_4;
  
  if ((((param_6 == 0) || (*(long *)(param_6 + 0x28) == 0)) &&
      (param_6 = 0, 0x17 < *(byte *)(param_1 + 0x10))) &&
     (param_6 = param_1, *(long *)(param_1 + 0x28) == 0)) {
    param_6 = 0;
  }
  local_40 = 0;
  local_4 = 0;
  local_60 = param_3;
  local_58 = param_5;
  local_50 = param_6;
  local_48 = param_7;
  local_8 = param_8;
  FUN_007a22a4(local_80,(int)param_2[1]);
  FUN_00e4d288(param_1,local_80,param_4,&local_60);
  if ((uint)param_2[1] < 0x41) {
    uVar2 = *param_2;
    FUN_007a2304(local_80);
    return (uVar2 & (local_80[0] ^ 0xffffffffffffffff)) == 0;
  }
  uVar1 = FUN_00fda2c8(param_2,local_80);
  FUN_007a2304(local_80);
  return uVar1;
}

