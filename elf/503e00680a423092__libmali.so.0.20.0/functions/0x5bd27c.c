// 功能：功能未能确认；可见对 std::__throw_out_of_range 的调用。
// rea decompile_all
// name: FUN_005bd27c
// address: 0x5bd27c
// body: available
// range: 0x5bd27c-0x5bd347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005bd27c(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  cVar1 = FUN_005c4600(*(undefined8 *)(param_1 + 0x118));
  if (cVar1 == '\0') {
    lVar4 = *(long *)(param_1 + 0x130);
    lVar2 = param_1 + 0x128;
    if (lVar4 != 0) goto LAB_005bd2a4;
  }
  else if (*(long *)(param_1 + 0x130) != 0) {
    lVar2 = *(long *)(param_1 + 0x130);
    lVar4 = param_1 + 0x128;
    do {
      while (lVar3 = lVar2, *(int *)(lVar3 + 0x20) < 0x13) {
        lVar2 = *(long *)(lVar3 + 0x18);
        if (*(long *)(lVar3 + 0x18) == 0) goto LAB_005bd304;
      }
      lVar2 = *(long *)(lVar3 + 0x10);
      lVar4 = lVar3;
    } while (*(long *)(lVar3 + 0x10) != 0);
LAB_005bd304:
    if ((param_1 + 0x128 != lVar4) && (*(int *)(lVar4 + 0x20) < 0x14)) {
      return *(undefined4 *)(lVar4 + 0x24);
    }
  }
LAB_005bd318:
  auVar5 = std::__throw_out_of_range("map::at");
  do {
    lVar3 = *(long *)(auVar5._8_8_ + 0x18);
    lVar2 = auVar5._0_8_;
    while( true ) {
      lVar4 = lVar3;
      if (lVar4 == 0) {
        if ((param_1 + 0x128 != lVar2) && (*(int *)(lVar2 + 0x20) < 0x17)) {
          return *(undefined4 *)(lVar2 + 0x24);
        }
        goto LAB_005bd318;
      }
LAB_005bd2a4:
      auVar5._8_8_ = lVar4;
      auVar5._0_8_ = lVar2;
      if (*(int *)(lVar4 + 0x20) < 0x16) break;
      lVar3 = *(long *)(lVar4 + 0x10);
      lVar2 = lVar4;
    }
  } while( true );
}

