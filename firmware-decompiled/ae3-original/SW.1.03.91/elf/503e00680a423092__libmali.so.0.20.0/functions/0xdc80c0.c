// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dc80c0
// address: 0xdc80c0
// body: available
// range: 0xdc80c0-0xdc81db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dc80c0(long *param_1,long *param_2,long param_3)

{
  char cVar1;
  long lVar2;
  char local_8;
  undefined1 local_7;
  char local_6;
  
  lVar2 = *(long *)(param_3 + 0x30);
  while (lVar2 != 0) {
    *(long *)(param_3 + 0x30) = lVar2;
    cVar1 = *(char *)(lVar2 + 0x10);
    if (cVar1 == '\x16') {
      if (*(long *)(*param_2 + 0x60) == lVar2) {
        *param_1 = lVar2;
        *(undefined1 *)(param_1 + 1) = 1;
        *(undefined1 *)((long)param_1 + 10) = 1;
        *(undefined1 *)((long)param_1 + 9) = 3;
        return param_1;
      }
      FUN_00dc7dfc(&local_8,lVar2,param_3,*(undefined8 *)(param_2[3] + 0x30),param_2[1]);
      if (local_8 != '\0') {
        *param_1 = lVar2;
        *(undefined1 *)(param_1 + 1) = 1;
        *(char *)((long)param_1 + 10) = local_6;
        if (local_6 == '\0') {
          return param_1;
        }
        *(undefined1 *)((long)param_1 + 9) = local_7;
        return param_1;
      }
      cVar1 = *(char *)(lVar2 + 0x10);
    }
    if (1 < (byte)(cVar1 - 0x15U)) break;
    if (cVar1 == '\x15') {
      lVar2 = *(long *)(lVar2 + -0x18);
    }
    else {
      lVar2 = *(long *)(lVar2 + -0x30);
    }
  }
  *param_1 = *(long *)(param_3 + 0x30);
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 10) = 1;
  *(undefined1 *)((long)param_1 + 9) = 1;
  return param_1;
}

