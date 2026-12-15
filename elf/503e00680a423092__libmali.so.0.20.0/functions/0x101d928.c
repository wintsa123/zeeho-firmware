// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0101d928
// address: 0x101d928
// body: available
// range: 0x101d928-0x101d9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0101d928(void *param_1,long param_2,undefined8 param_3,undefined1 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  if (param_2 == 4) {
    iVar1 = memcmp(param_1,&LAB_011b4e30,4);
    if (iVar1 == 0) {
      *param_4 = 1;
      return ZEXT816(0);
    }
  }
  else if ((param_2 == 5) && (iVar1 = memcmp(param_1,"false",5), iVar1 == 0)) {
    *param_4 = 0;
    pcVar2 = (char *)0x0;
    uVar3 = 0;
    goto LAB_0101d94c;
  }
  uVar3 = 0xf;
  pcVar2 = "invalid boolean";
LAB_0101d94c:
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = pcVar2;
  return auVar4;
}

