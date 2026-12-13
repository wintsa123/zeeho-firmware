// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0035dda0
// address: 0x35dda0
// body: available
// range: 0x35dda0-0x35de57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035dda0(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_3 == 0) {
    uVar2 = param_2 - 1;
    uVar3 = 0x800;
    goto LAB_0035de1c;
  }
  uVar1 = param_3 - 1;
  uVar2 = param_2 - 1;
  if (uVar1 < 2) {
    iVar5 = 0;
    if (uVar2 < 2) goto LAB_0035de48;
LAB_0035ddcc:
    uVar4 = 0x20 - (int)LZCOUNT(param_2 + -2);
LAB_0035dddc:
    if ((param_2 - 2U & uVar2) == 0) {
      uVar4 = uVar4 + 1;
    }
  }
  else {
    iVar5 = 0x20 - (int)LZCOUNT(param_3 + -2);
    if (1 < uVar2) goto LAB_0035ddcc;
LAB_0035de48:
    uVar4 = 0;
    if (uVar2 != 0) goto LAB_0035dddc;
  }
  if ((uVar1 != 0) && ((param_3 - 2U & uVar1) == 0)) {
    iVar5 = iVar5 + 1;
  }
  if (0x20 < iVar5 + uVar4) {
    return 3;
  }
  uVar3 = (ushort)(uVar4 << 6);
  uVar2 = uVar1 << (ulong)(uVar4 & 0x1f) | uVar2;
LAB_0035de1c:
  *param_1 = uVar2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(ushort *)((long)param_1 + 6) = uVar3 & 0xfc0 | 0x2000;
  return 0;
}

