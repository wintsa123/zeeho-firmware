// 功能：功能未能确认；可见返回表达式 param_1 | 0x8000000000000。
// rea decompile_all
// name: FUN_00e62090
// address: 0xe62090
// body: available
// range: 0xe62090-0xe6213b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e62090(ulong param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  
  uVar1 = param_1 & 0x7fffffffffffffff;
  if ((uVar1 != 0x7ff0000000000000) && (uVar1 != 0)) {
    if (0x7ff0000000000000 < uVar1) {
      return param_1 | 0x8000000000000;
    }
    if (uVar1 - 1 < 0xfffffffffffff) {
      if (uVar1 < 0x100000000) {
        iVar5 = 0x28;
        iVar2 = 0x38;
        uVar4 = uVar1;
      }
      else {
        iVar5 = 8;
        iVar2 = 0x18;
        uVar4 = uVar1 >> 0x20;
      }
      uVar3 = uVar4 & 0xffffffff;
      if (0xffff < uVar4) {
        uVar3 = uVar4 >> 0x10 & 0xffff;
        iVar2 = iVar5;
      }
      if (0xff < (uint)uVar3) {
        uVar3 = uVar3 >> 8;
        iVar2 = iVar2 + -8;
      }
      param_1 = uVar1 << ((ulong)(((uint)(byte)(&DAT_012b4d40)[uVar3] + iVar2) - 0xb) & 0x3f) |
                param_1 & 0x8000000000000000;
    }
    param_1 = param_1 & 0x800fffffffffffff | 0x3fe0000000000000;
  }
  return param_1;
}

