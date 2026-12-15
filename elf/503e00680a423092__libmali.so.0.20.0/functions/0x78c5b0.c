// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0078c5b0
// address: 0x78c5b0
// body: available
// range: 0x78c5b0-0x78c693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_0078c5b0(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  
  lVar1 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x30);
  if (*(uint *)(lVar1 + 0x20) < 0x41) {
    uVar4 = *(ulong *)(lVar1 + 0x18);
    if ((uVar4 >> 0xc & 7) != 7) {
      return false;
    }
    if (param_2 != ((uint)(uVar4 >> 0x12) & 3)) {
      return false;
    }
    uVar2 = uVar4 >> 0x14 & 7;
    if ((uVar2 != 7) && (uVar2 != 6)) {
      return false;
    }
    uVar2 = uVar4 >> 0x18 & 0xf;
    if ((uVar2 != 0) && (uVar2 != 4)) {
      return false;
    }
    uVar3 = (uint)uVar4;
  }
  else {
    uVar4 = **(ulong **)(lVar1 + 0x18);
    if ((uVar4 >> 0xc & 7) != 7) {
      return false;
    }
    if (param_2 != ((uint)(uVar4 >> 0x12) & 3)) {
      return false;
    }
    uVar2 = uVar4 >> 0x14 & 7;
    if ((uVar2 != 7) && (uVar2 != 6)) {
      return false;
    }
    uVar2 = uVar4 >> 0x18 & 0xf;
    if ((uVar2 != 0) && (uVar2 != 4)) {
      return false;
    }
    uVar3 = (uint)uVar4;
  }
  if ((((uVar3 >> 0x11 & 1) == 0) && ((uVar3 >> 0x10 & 1) == 0)) && ((uVar3 >> 0xf & 1) == 0)) {
    return (uVar4 >> 0x21 & 1) == 0;
  }
  return false;
}

