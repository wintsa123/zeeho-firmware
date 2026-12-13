// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b65e0
// address: 0x4b65e0
// body: available
// range: 0x4b65e0-0x4b66af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b65e0(ulong param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = (uint)(param_1 >> 0x17) & 0xff;
  uVar6 = (uint)param_1 & 0x7fffff;
  uVar7 = (uint)(param_2 >> 0x17) & 0xff;
  uVar3 = (uint)param_2 & 0x7fffff;
  if ((param_1 >> 0x17 & 0xff) == 0) {
    iVar4 = (uint)param_1 << 9;
    uVar6 = (uint)LZCOUNT(iVar4);
    uVar5 = -uVar6;
    uVar6 = (uint)(iVar4 << (ulong)(uVar6 & 0x1f)) >> 8;
  }
  if ((param_2 >> 0x17 & 0xff) == 0) {
    iVar4 = (uint)param_2 << 9;
    uVar3 = (uint)LZCOUNT(iVar4);
    uVar7 = -uVar3;
    uVar3 = (uint)(iVar4 << (ulong)(uVar3 & 0x1f)) >> 8;
  }
  uVar1 = uVar3 >> 0x13 & 0xf | 0x10;
  uVar3 = uVar6 >> 0x13 & 0xf | 0x10;
  uVar6 = uVar3 * 4;
  uVar2 = uVar1 * 7;
  iVar4 = 0xc;
  if (uVar6 < uVar2) {
    uVar1 = uVar1 * 5;
    iVar4 = 0xb;
    if (uVar6 < uVar1) {
      uVar3 = uVar3 * 8;
      iVar4 = 10;
      if ((uVar3 < uVar2) && (iVar4 = 9, uVar3 < uVar1)) {
        iVar4 = 8;
      }
    }
  }
  uVar3 = 0x10;
  uVar6 = (uVar5 - uVar7) * 2 + iVar4;
  if (((int)uVar6 < 0x11) && (uVar3 = uVar6 & 0xff, (int)uVar6 < 0)) {
    uVar3 = 0x11;
  }
  return uVar3;
}

