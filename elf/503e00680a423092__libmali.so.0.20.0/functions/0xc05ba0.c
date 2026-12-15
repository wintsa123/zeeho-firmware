// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c05ba0
// address: 0xc05ba0
// body: available
// range: 0xc05ba0-0xc05cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c05ba0(long param_1,long param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_8;
  
  local_8 = param_2;
  FUN_00c05a28(*(long *)(param_1 + 0x10) + 0xc0,&local_8);
  if ((*(long *)(param_1 + 0x70) == *(long *)(param_1 + 0x28)) &&
     (*(long *)(param_1 + 0x78) == *(long *)(param_1 + 0x30))) {
    uVar2 = FUN_00e9566c(**(undefined8 **)
                           (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),
                         *(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70),0);
    lVar3 = **(long **)(param_1 + 0x98);
    if (*(char *)(lVar3 + 8) == '\x10') {
      lVar3 = **(long **)(lVar3 + 0x10);
    }
    uVar4 = FUN_00f09ad4(*(undefined8 *)(param_1 + 200),*(uint *)(lVar3 + 8) >> 8);
    uVar4 = FUN_00c01468(param_1,param_1 + 0xb0,uVar4);
    lVar3 = *(long *)(param_2 + -0x18);
    if ((lVar3 == 0) || (*(char *)(lVar3 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xc05cb4);
      (*pcVar1)();
    }
    if (*(int *)(lVar3 + 0x24) != 0x7d) {
      FUN_00eca17c();
      return 1;
    }
    FUN_00ec9fe0(param_1 + 0xb0,uVar4,uVar2);
  }
  return 1;
}

