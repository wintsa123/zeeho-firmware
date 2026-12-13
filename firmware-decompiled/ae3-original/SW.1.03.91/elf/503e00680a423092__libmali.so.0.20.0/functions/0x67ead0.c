// 功能：功能未能确认；函数体调用了 FUN_0067e850。
// rea decompile_all
// name: FUN_0067ead0
// address: 0x67ead0
// body: available
// range: 0x67ead0-0x67ec1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067ead0(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 1) {
    lVar4 = *(long *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0x10);
    while( true ) {
      lVar1 = lVar5 + 8;
      *(long *)(param_1 + 0x10) = lVar1;
      if (lVar1 == *(long *)(lVar4 + 0x18) + (ulong)*(uint *)(lVar4 + 0x20) * 8) break;
      if (*(long *)(*(long *)(lVar5 + 8) + 0x18) == lVar4) {
        cVar3 = FUN_0067e850(param_1 + 0x20);
        if (cVar3 != '\0') {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x10);
        lVar4 = *(long *)(param_1 + 8);
      }
      else {
        lVar5 = lVar1;
      }
    }
  }
  else if (iVar2 == 2) {
    do {
      lVar4 = *(long *)(param_1 + 0x10);
      lVar5 = lVar4 + 8;
      *(long *)(param_1 + 0x10) = lVar5;
      if (lVar5 == *(long *)(*(long *)(param_1 + 8) + 0x18) +
                   (ulong)*(uint *)(*(long *)(param_1 + 8) + 0x20) * 8) {
        return;
      }
      cVar3 = FUN_0067e850(param_1 + 0x20,*(undefined8 *)(*(long *)(lVar4 + 8) + 0x10));
    } while ((cVar3 == '\0') ||
            (cVar3 = FUN_0067e850(param_1 + 0x20,*(undefined8 *)(**(long **)(param_1 + 0x10) + 0x18)
                                 ), cVar3 == '\0'));
  }
  else if (iVar2 == 0) {
    lVar4 = *(long *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0x10);
    while( true ) {
      lVar1 = lVar5 + 8;
      *(long *)(param_1 + 0x10) = lVar1;
      if (lVar1 == *(long *)(lVar4 + 0x18) + (ulong)*(uint *)(lVar4 + 0x20) * 8) break;
      if (*(long *)(*(long *)(lVar5 + 8) + 0x10) == lVar4) {
        cVar3 = FUN_0067e850(param_1 + 0x20);
        if (cVar3 != '\0') {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x10);
        lVar4 = *(long *)(param_1 + 8);
      }
      else {
        lVar5 = lVar1;
      }
    }
  }
  return;
}

