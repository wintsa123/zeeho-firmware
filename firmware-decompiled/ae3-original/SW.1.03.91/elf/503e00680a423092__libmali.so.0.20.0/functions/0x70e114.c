// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0070e114
// address: 0x70e114
// body: available
// range: 0x70e114-0x70e1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0070e114(long *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  long *plVar4;
  char *__s2;
  undefined1 auVar5 [16];
  
  if (param_1 != (long *)0x0) {
    if (param_2 == 0) {
      __s2 = "OmitDepSlot6";
    }
    else {
      __s2 = "OmitDepSlot7";
    }
    for (plVar4 = param_1 + -(ulong)*(uint *)(param_1 + 1); param_1 != plVar4; plVar4 = plVar4 + 1)
    {
      lVar3 = *(long *)(*plVar4 + (ulong)*(uint *)(*plVar4 + 8) * -8 + 8);
      pcVar2 = *(char **)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8);
      if (*pcVar2 == '\0') {
        auVar5 = FUN_00ef0c6c(pcVar2);
        if ((auVar5._8_8_ == 0xc) && (iVar1 = memcmp(auVar5._0_8_,__s2,0xc), iVar1 == 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

