// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0053e980
// address: 0x53e980
// body: available
// range: 0x53e980-0x53ea2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0053e980(void *param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if (param_4 != 0) {
    if (*param_3 == '\0') {
      param_4 = 1;
    }
    else {
      uVar1 = 0;
      do {
        uVar2 = uVar1;
        uVar1 = uVar2 + 1;
        if (uVar1 == param_4) goto LAB_0053e9bc;
      } while (param_3[uVar1] != '\0');
      param_4 = uVar2 + 2;
    }
LAB_0053e9bc:
    if (param_2 < param_4) {
      uVar3 = FUN_0053f240(0xe);
      FUN_0053f680(2,"ERROR",uVar3,"In file: ../cutils/cstr/src/mali_cutils_cstr.c  line: 1487",
                   "cutils_cstr_strncpy","The destination buffer is not big enough to copy \"%s\"",
                   param_3);
      thunk_FUN_005399a0();
    }
  }
  memcpy(param_1,param_3,param_4);
  return param_1;
}

