// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0033afe0
// address: 0x33afe0
// body: available
// range: 0x33afe0-0x33b133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033afe0(undefined8 param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong local_50;
  ulong local_48;
  long local_40;
  long lStack_38;
  undefined8 local_30;
  ulong local_28;
  ulong local_20;
  long lStack_18;
  long local_10;
  undefined8 uStack_8;
  
  local_48 = 0;
  lStack_38 = 0;
  local_30 = 0;
  local_20 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_50 = (ulong)((byte)param_3 & 1);
  if ((param_3 & 1) != 0) {
    uVar2 = (uint)*param_2 & 0x3fffff;
    uVar4 = uVar2 >> 5 & 0xf;
    uVar2 = uVar2 >> 4 & 1;
    if (uVar4 != 3) {
      if (uVar4 == 4) {
        bVar1 = uVar2 != 0;
        uVar2 = 2;
        if (bVar1) {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    local_48 = (ulong)uVar2;
  }
  uVar3 = param_3 >> 1 & 1;
  local_40 = uVar3 << 0x20;
  if ((int)uVar3 != 0) {
    uVar2 = (uint)param_2[1] & 0x3fffff;
    uVar4 = uVar2 >> 5 & 0xf;
    uVar2 = uVar2 >> 4 & 1;
    if (uVar4 != 3) {
      if (uVar4 == 4) {
        bVar1 = uVar2 != 0;
        uVar2 = 2;
        if (bVar1) {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    lStack_38 = (ulong)uVar2 << 0x20;
  }
  local_28 = param_3 >> 2 & 1;
  if ((int)local_28 != 0) {
    uVar2 = (uint)param_2[2] & 0x3fffff;
    uVar4 = uVar2 >> 5 & 0xf;
    uVar2 = uVar2 >> 4 & 1;
    if (uVar4 != 3) {
      if (uVar4 == 4) {
        bVar1 = uVar2 != 0;
        uVar2 = 2;
        if (bVar1) {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    local_20 = (ulong)uVar2;
  }
  uVar3 = param_3 >> 3 & 1;
  lStack_18 = uVar3 << 0x20;
  if ((int)uVar3 != 0) {
    uVar2 = (uint)param_2[3] & 0x3fffff;
    uVar4 = uVar2 >> 5 & 0xf;
    uVar2 = uVar2 >> 4 & 1;
    if (uVar4 != 3) {
      if (uVar4 == 4) {
        bVar1 = uVar2 != 0;
        uVar2 = 2;
        if (bVar1) {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    local_10 = (ulong)uVar2 << 0x20;
  }
  FUN_003387c0(param_1,0x10,&local_50,0,0);
  return;
}

