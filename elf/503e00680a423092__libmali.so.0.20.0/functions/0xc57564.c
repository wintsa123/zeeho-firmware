// 功能：功能未能确认；检查条件 *param_1 == 0x26。
// rea decompile_all
// name: FUN_00c57564
// address: 0xc57564
// body: available
// range: 0xc57564-0xc5765b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c57564(int *param_1,ulong *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  
  cVar3 = FUN_00ed6310(*param_1);
  if (cVar3 == '\0') {
    return false;
  }
  uVar1 = (uint)param_2[1];
  if (uVar1 < 0x41) {
    uVar5 = *param_2;
    if (uVar5 == 0) {
LAB_00c57618:
      return 1 < *param_1 - 0x20U;
    }
    if (uVar5 != 1) {
      bVar2 = uVar5 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f);
LAB_00c575bc:
      if (bVar2 == false) {
        return false;
      }
      if (*param_1 == 0x26) {
        *param_1 = 0x27;
        return bVar2;
      }
      return false;
    }
  }
  else {
    uVar4 = FUN_00fd9f6c(param_2);
    if (uVar1 == uVar4) goto LAB_00c57618;
    if (uVar4 != uVar1 - 1) {
      uVar4 = FUN_00fda17c(param_2);
      bVar2 = uVar1 == uVar4;
      goto LAB_00c575bc;
    }
  }
  if (*param_1 == 0x28) {
    *param_1 = 0x29;
    return (bool)cVar3;
  }
  return false;
}

