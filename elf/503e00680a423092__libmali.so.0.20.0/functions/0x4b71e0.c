// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_004b71e0
// address: 0x4b71e0
// body: available
// range: 0x4b71e0-0x4b72e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b71e0(ushort param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort local_18 [12];
  
  uVar3 = (uint)param_1;
  uVar2 = param_1 & 0x7fff;
  uVar5 = 0x18 - (uVar2 >> 10);
  uVar1 = param_2 * 2 + (uint)(param_1 >> 0xf);
  uVar4 = (uint)param_1;
  if (uVar5 < 10) {
    uVar5 = -2 << (ulong)(uVar5 & 0x1f);
    uVar6 = uVar5 & 0xffff;
    switch(uVar1) {
    case 0:
    case 3:
      uVar3 = (uVar4 - 1 & 0xffff) - uVar6 & 0xffff;
      break;
    case 6:
    case 7:
      uVar3 = uVar4 - ((int)uVar4 >> (0x19 - (uVar2 >> 10) & 0x1f) & 1U ^ 1) & 0xffff;
    case 8:
    case 9:
      uVar3 = uVar3 - (int)((long)((ulong)uVar5 << 0x30) >> 0x31) & 0xffff;
    }
    return uVar3 & uVar6;
  }
  if ((int)uVar5 < 0) {
    uVar1 = uVar4 | 0x200;
    if (uVar2 < 0x7c01) {
      uVar1 = uVar4;
    }
    return uVar1;
  }
  local_18[8] = 0x37ff;
  local_18[9] = 0x37ff;
  local_18[0] = 0;
  local_18[1] = 0x7fff;
  local_18[2] = 0x7fff;
  local_18[3] = 0;
  local_18[4] = 0x7fff;
  local_18[5] = 0x7fff;
  local_18[6] = 0x3800;
  local_18[7] = 0x3800;
  uVar5 = 0x3c00;
  if (uVar2 <= local_18[uVar1]) {
    uVar5 = 0;
  }
  return uVar5 | uVar4 & 0xffff8000;
}

