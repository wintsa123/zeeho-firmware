// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00fd1f64
// address: 0xfd1f64
// body: available
// range: 0xfd1f64-0xfd210f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd1f64(undefined8 param_1,void *param_2,long param_3)

{
  int iVar1;
  
  if (param_3 == 3) {
    iVar1 = memcmp(param_2,&DAT_011ca628,3);
    if (iVar1 == 0) {
LAB_00fd2028:
      FUN_00fd1f18(param_1,0);
      return 1;
    }
    iVar1 = memcmp(param_2,&DAT_011ca630,3);
    if ((iVar1 == 0) || (iVar1 = memcmp(param_2,&DAT_0130b710,3), iVar1 == 0)) {
      FUN_00fcda3c(param_1,0);
      return 1;
    }
  }
  else if (param_3 == 8) {
    iVar1 = memcmp(param_2,"INFINITY",8);
    if (iVar1 == 0) goto LAB_00fd2028;
  }
  else if (param_3 == 4) {
    iVar1 = memcmp(param_2,&DAT_0130b6f0,4);
    if (iVar1 == 0) goto LAB_00fd2028;
    iVar1 = memcmp(param_2,&DAT_0130b6f8,4);
    if ((iVar1 == 0) || (iVar1 = memcmp(param_2,&DAT_0130b720,4), iVar1 == 0)) goto LAB_00fd205c;
    iVar1 = memcmp(param_2,&LAB_0126b748,4);
    if ((iVar1 == 0) || (iVar1 = memcmp(param_2,&LAB_0130b718,4), iVar1 == 0)) {
      FUN_00fcda3c(param_1,1);
      return 1;
    }
  }
  else if ((param_3 == 9) && (iVar1 = memcmp(param_2,"-INFINITY",9), iVar1 == 0)) {
LAB_00fd205c:
    FUN_00fd1f18(param_1,1);
    return 1;
  }
  return 0;
}

