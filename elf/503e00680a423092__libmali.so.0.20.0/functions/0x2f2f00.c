// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_002f2f00
// address: 0x2f2f00
// body: available
// range: 0x2f2f00-0x2f3017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f2f00(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  
  plVar4 = (long *)(param_3 + 0x38);
  iVar3 = 0;
  *(undefined8 *)(param_3 + 0x78) = 0;
  do {
    lVar2 = *plVar4;
    if (lVar2 != 0) {
      if (iVar3 != 0) {
        if (*(long *)(param_3 + 0x38) == lVar2) goto LAB_002f2fcc;
        if (iVar3 != 1) {
          if (*(long *)(param_3 + 0x40) == lVar2) goto LAB_002f2fcc;
          if (iVar3 != 2) {
            if (*(long *)(param_3 + 0x48) == lVar2) goto LAB_002f2fcc;
            if (iVar3 != 3) {
              if (*(long *)(param_3 + 0x50) == lVar2) goto LAB_002f2fcc;
              if ((iVar3 == 5) && (*(long *)(param_3 + 0x58) == lVar2)) {
                return 1;
              }
            }
          }
        }
      }
      if ((*(char *)(lVar2 + 0x48) != '\0') &&
         (cVar1 = FUN_002f2b00(param_1,param_2,param_3,lVar2), cVar1 == '\0')) {
        return 0;
      }
      if (*(char *)(lVar2 + 0x49) != '\0') {
        FUN_002f2c40(param_1,param_3,lVar2);
      }
      if (*(long *)(param_3 + 0x78) != 0) {
        *(undefined4 *)(*(long *)(param_3 + 0x78) + 0x50) = param_4;
      }
      if (iVar3 == 0) {
        return 1;
      }
    }
LAB_002f2fcc:
    iVar3 = iVar3 + 1;
    plVar4 = plVar4 + 1;
    if (iVar3 == 6) {
      return 1;
    }
  } while( true );
}

