// 功能：功能未能确认；函数体调用了 FUN_00f0c9c8、FUN_00ee74c8。
// rea decompile_all
// name: FUN_00db6f50
// address: 0xdb6f50
// body: available
// range: 0xdb6f50-0xdb70a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00db6f50(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar5 = *(long **)(param_2 + 0x20);
  plVar3 = *(long **)(param_2 + 0x28);
  lVar4 = (long)plVar3 - (long)plVar5;
  if (0 < lVar4 >> 5) {
    if (*plVar5 != 0) goto LAB_00db7004;
    if (plVar5[1] != 0) {
      plVar5 = plVar5 + 1;
      goto LAB_00db7004;
    }
    if (plVar5[2] != 0) {
      plVar5 = plVar5 + 2;
      goto LAB_00db7004;
    }
    plVar1 = plVar5 + (lVar4 >> 5) * 4;
    plVar6 = plVar5;
    if (plVar5[3] != 0) {
      plVar5 = plVar5 + 3;
      goto LAB_00db7004;
    }
    while (plVar5 = plVar6 + 4, plVar5 != plVar1) {
      if (plVar6[4] != 0) goto LAB_00db7004;
      if (plVar6[5] != 0) {
        plVar5 = plVar6 + 5;
        goto LAB_00db7004;
      }
      if (plVar6[6] != 0) {
        plVar5 = plVar6 + 6;
        goto LAB_00db7004;
      }
      if (plVar6[7] != 0) {
        plVar5 = plVar6 + 7;
        goto LAB_00db7004;
      }
      plVar6 = plVar5;
    }
    lVar4 = (long)plVar3 - (long)plVar1;
    plVar5 = plVar1;
  }
  lVar4 = lVar4 >> 3;
  if (lVar4 == 2) {
LAB_00db705c:
    if (*plVar5 != 0) goto LAB_00db7004;
    plVar5 = plVar5 + 1;
  }
  else {
    if (lVar4 == 3) {
      if (*plVar5 != 0) goto LAB_00db7004;
      plVar5 = plVar5 + 1;
      goto LAB_00db705c;
    }
    if (lVar4 != 1) {
      return 0;
    }
  }
  if (*plVar5 == 0) {
    return 0;
  }
LAB_00db7004:
  if (plVar3 != plVar5) {
    FUN_00f0c9c8(*(undefined8 *)(*plVar5 + 0x38));
    cVar2 = FUN_00ee74c8();
    if (cVar2 != '\0') {
      FUN_00db1a5c(param_2,*(undefined8 *)(param_1 + 0x28),param_1 + 0x30);
      return 0;
    }
  }
  return 0;
}

