// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f59940
// address: 0xf59940
// body: available
// range: 0xf59940-0xf59a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf599f8 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf59a44 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f59940(long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(char **)(lVar3 + 0x18)) < 5) {
    lVar3 = FUN_0101f278(lVar3,".desc",5);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar2) goto LAB_00f59a1c;
  }
  else {
    builtin_strncpy(*(char **)(lVar3 + 0x18),".desc",5);
    puVar2 = (undefined1 *)(*(long *)(lVar3 + 0x18) + 5);
    *(undefined1 **)(lVar3 + 0x18) = puVar2;
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar2) {
LAB_00f59a1c:
      FUN_0101f140(lVar3,0x20);
      goto LAB_00f599b0;
    }
  }
  *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
  *puVar2 = 0x20;
LAB_00f599b0:
  FUN_00f9b074(param_2,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
  lVar3 = *(long *)(param_1 + 0x108);
  puVar2 = *(undefined1 **)(lVar3 + 0x18);
  if (puVar2 < *(undefined1 **)(lVar3 + 0x10)) {
    *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
    *puVar2 = 0x2c;
    FUN_0101f034(lVar3,param_3);
    FUN_00f56abc(param_1);
    return;
  }
  uVar1 = FUN_0101f140(lVar3,0x2c);
  FUN_0101f034(uVar1,param_3);
  FUN_00f56abc(param_1);
  return;
}

