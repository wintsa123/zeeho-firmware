// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e77b70
// address: 0xe77b70
// body: available
// range: 0xe77b70-0xe77c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e77b70(long *param_1,void *param_2,size_t param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    plVar4 = (long *)(lVar3 + 0x18);
    plVar1 = (long *)(lVar3 + (ulong)*(uint *)(lVar3 + 0x10) * 8 + 0x18);
    if (plVar4 != plVar1) {
      if (param_3 == 0) {
        do {
          while( true ) {
            lVar3 = *plVar4;
            plVar4 = plVar4 + 1;
            if (lVar3 != 0) break;
LAB_00e77c10:
            if (plVar1 == plVar4) {
              return 0;
            }
          }
          if (*(char *)(lVar3 + 0x10) == '\x02') {
            if (*(long *)(*(long *)(lVar3 + 0x18) + -0x18) == 0) {
              return 1;
            }
            goto LAB_00e77c10;
          }
        } while (plVar1 != plVar4);
      }
      else {
        do {
          lVar3 = *plVar4;
          plVar4 = plVar4 + 1;
          if ((((lVar3 != 0) && (*(char *)(lVar3 + 0x10) == '\x02')) &&
              (*(size_t *)((long)*(void **)(lVar3 + 0x18) + -0x18) == param_3)) &&
             (iVar2 = memcmp(*(void **)(lVar3 + 0x18),param_2,param_3), iVar2 == 0)) {
            return 1;
          }
        } while (plVar1 != plVar4);
      }
    }
  }
  return 0;
}

