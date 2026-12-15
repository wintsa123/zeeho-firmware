// 功能：功能未能确认；可见将 0x3000 写入 lVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: eglQueryString
// address: 0x310400
// body: available
// range: 0x310400-0x310503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * eglQueryString(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  
  lVar2 = FUN_00316b80();
  if (lVar2 == 0) {
    return (char *)0x0;
  }
  if ((param_1 == 0) && (param_2 == 0x3055)) {
    pcVar3 = (char *)FUN_0031bdc0(0);
    *(undefined4 *)(lVar2 + 0x18) = 0x3000;
    return pcVar3;
  }
  iVar1 = FUN_0030e300(param_1);
  *(int *)(lVar2 + 0x18) = iVar1;
  if (iVar1 != 0x3000) {
    return (char *)0x0;
  }
  if (param_2 == 0x3054) {
    pcVar3 = "1.4 Bifrost-\"r20p0-01rel0\"";
    goto LAB_00310494;
  }
  if (param_2 < 0x3055) {
    if (param_2 == 0x3053) {
      pcVar3 = "ARM";
      goto LAB_00310494;
    }
  }
  else {
    if (param_2 == 0x3055) {
      pcVar3 = (char *)FUN_0031bdc0(param_1);
      goto LAB_00310494;
    }
    if (param_2 == 0x308d) {
      pcVar3 = "OpenGL_ES";
      goto LAB_00310494;
    }
  }
  pcVar3 = (char *)0x0;
  *(undefined4 *)(lVar2 + 0x18) = 0x300c;
LAB_00310494:
  FUN_0030e3c0(param_1);
  return pcVar3;
}

