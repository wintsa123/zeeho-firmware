// 功能：功能未能确认；函数体调用了 FUN_00a89b5c、FUN_00a86dbc。
// rea decompile_all
// name: FUN_00a89cec
// address: 0xa89cec
// body: available
// range: 0xa89cec-0xa89e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a89cec(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long local_8;
  
  if (*(char *)(param_1 + 0x70) != '\0') {
    FUN_00a89b5c();
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    plVar4 = *(long **)(param_1 + 0x30);
  }
  else {
    plVar4 = *(long **)(param_1 + 0x30);
    for (plVar2 = *(long **)(param_1 + 0x28); plVar2 != plVar4;
        plVar2 = (long *)(*(long *)(param_1 + 0x28) +
                         ((long)plVar2 - *(long *)(param_1 + 0x28) & 0x7fffffff8U))) {
      cVar1 = FUN_00a86dbc(param_1,*plVar2);
      while (cVar1 == '\0') {
        plVar4 = *(long **)(param_1 + 0x30);
        plVar2 = plVar2 + 1;
        if (plVar2 == plVar4) goto LAB_00a89d10;
        cVar1 = FUN_00a86dbc(param_1,*plVar2);
      }
      plVar4 = *(long **)(param_1 + 0x58);
      local_8 = *plVar2;
      if (plVar4 == *(long **)(param_1 + 0x60)) {
        FUN_005e1f14(param_1 + 0x50,&local_8);
      }
      else {
        lVar3 = 0;
        if (plVar4 != (long *)0x0) {
          *plVar4 = local_8;
          lVar3 = *(long *)(param_1 + 0x58);
        }
        *(long *)(param_1 + 0x58) = lVar3 + 8;
      }
      *(uint *)(local_8 + 0xdc) = *(uint *)(local_8 + 0xdc) | *(uint *)(param_1 + 0x40);
      *(uint *)(*plVar2 + 0xdc) =
           *(uint *)(*plVar2 + 0xdc) & (*(uint *)(param_1 + 0x18) ^ 0xffffffff);
      *plVar2 = *(long *)(*(long *)(param_1 + 0x30) + -8);
      plVar4 = (long *)(*(long *)(param_1 + 0x30) + -8);
      *(long **)(param_1 + 0x30) = plVar4;
    }
  }
LAB_00a89d10:
  plVar2 = *(long **)(param_1 + 0x28);
  if (plVar2 == plVar4) {
    do {
      FUN_00a8700c(param_1,*(int *)(param_1 + 0x74) + 1);
      FUN_00a89b5c(param_1);
      plVar2 = *(long **)(param_1 + 0x28);
      plVar4 = *(long **)(param_1 + 0x30);
    } while (plVar2 == plVar4);
  }
  if ((int)((long)plVar4 - (long)plVar2 >> 3) == 1) {
    return *plVar2;
  }
  return 0;
}

