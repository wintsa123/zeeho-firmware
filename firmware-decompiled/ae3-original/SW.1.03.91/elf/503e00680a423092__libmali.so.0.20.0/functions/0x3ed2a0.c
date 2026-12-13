// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_003ed2a0
// address: 0x3ed2a0
// body: available
// range: 0x3ed2a0-0x3ed437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003ed2a0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined8 local_40;
  ulong local_38;
  uint uStack_2c;
  ulong local_28;
  uint local_20 [4];
  undefined8 local_10;
  undefined8 uStack_8;
  
  switch(param_1) {
  case 0x2f:
    local_10 = 0x100000000;
    uStack_8 = 0x300000002;
    local_40 = 0x600000005;
    local_38 = 5;
    uStack_2c = 1;
    local_28 = 0x300000002;
    break;
  default:
    local_10 = 0x100000002;
    uStack_8 = 0x300000000;
    local_40 = 0x600000005;
    local_38 = 5;
    uStack_2c = 1;
    local_28 = 0x300000000;
    break;
  case 0x31:
    local_10 = 0x100000000;
    uStack_8 = 0x300000002;
    local_40 = 0x500000005;
    local_38 = 0x100000005;
    uStack_2c = 1;
    local_28 = 0x300000002;
    break;
  case 0x32:
    local_10 = 0x200000003;
    uStack_8 = 1;
    local_40 = 0x500000001;
    local_38 = 0x500000005;
    uStack_2c = 2;
    local_28 = 1;
    break;
  case 0x33:
    local_10 = 0x200000001;
    uStack_8 = 3;
    local_40 = 0x500000001;
    local_38 = 0x500000005;
    uStack_2c = 2;
    local_28 = 3;
    break;
  case 0x34:
    local_10 = 0x100000002;
    uStack_8 = 0x300000000;
    local_40 = 0x500000005;
    local_38 = 0x100000005;
    uStack_2c = 1;
    local_28 = 0x300000000;
  }
  local_20[1] = (1 << (ulong)local_40._4_4_) + -1 << (local_40 & 0xffffffff);
  local_20[0] = (1 << (local_40 & 0xffffffff)) - 1;
  local_20[2] = (1 << (local_38 & 0xffffffff)) + -1 << (ulong)((int)local_40 + local_40._4_4_);
  local_20[3] = (1 << (local_38 >> 0x20)) + -1 <<
                (ulong)((int)local_38 + (int)local_40 + local_40._4_4_);
  if ((param_2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_20[uStack_2c];
  }
  if ((param_2 >> 1 & 1) != 0) {
    uVar1 = uVar1 | local_20[local_28 & 0xffffffff];
  }
  if ((param_2 & 3) != 0) {
    uVar1 = uVar1 | local_20[local_28 >> 0x20];
  }
  return uVar1 | uVar1 << 0x10;
}

