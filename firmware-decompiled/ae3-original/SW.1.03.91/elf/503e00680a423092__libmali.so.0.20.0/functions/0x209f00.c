// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xc0 处的操作。
// rea decompile_all
// name: entry
// address: 0x209f00
// body: available
// range: 0x209f00-0x209f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x209f84 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void entry(undefined8 param_1,long param_2,char param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined1 *)(param_2 + 0xc0) = 0;
  if (param_4 < 0x11e) {
    if (param_4 < 0x118) {
      if (param_4 == 0) {
        *(undefined8 *)(param_2 + 200) = 0;
        *(undefined4 *)(param_2 + 0xd0) = 0;
      }
      goto LAB_00209f68;
    }
  }
  else if (4 < param_4 - 0x11f) goto LAB_00209f68;
  uVar2 = FUN_002b8d60(param_4);
  *(undefined8 *)(param_2 + 200) = uVar2;
  iVar1 = FUN_0053e920(uVar2,0x400);
  *(int *)(param_2 + 0xd0) = iVar1 + 1;
LAB_00209f68:
  if (param_3 == '\0') {
    return;
  }
  FUN_002b8d80(param_1,3,param_4);
  return;
}

