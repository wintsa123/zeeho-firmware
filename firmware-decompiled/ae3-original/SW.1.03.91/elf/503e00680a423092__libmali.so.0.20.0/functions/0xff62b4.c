// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00ff62b4
// address: 0xff62b4
// body: available
// range: 0xff62b4-0xff6417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ff62b4(long param_1,long param_2,int param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  
  uVar2 = FUN_00ff6190();
  if ((param_2 == 0) ||
     ((*(char *)(param_1 + uVar2) != '/' && ((param_3 != 0 || (*(char *)(param_1 + uVar2) != '\\')))
      ))) {
    uVar3 = FUN_00ff6080(param_1,param_2,param_3);
    if (uVar2 == 0) {
      bVar4 = false;
      goto LAB_00ff6358;
    }
    bVar1 = uVar3 == 0xffffffffffffffff;
    if ((uVar2 <= uVar3) && (bVar4 = false, !bVar1)) goto LAB_00ff6358;
    bVar4 = false;
  }
  else {
    uVar3 = FUN_00ff6080(param_1,param_2,param_3);
    if (uVar2 == 0) {
      return 0;
    }
    bVar1 = uVar3 == 0xffffffffffffffff;
    if ((uVar2 <= uVar3) && (!bVar1)) {
      return uVar2;
    }
    bVar4 = true;
  }
  uVar5 = uVar2;
  if (param_3 == 0) {
    while( true ) {
      uVar2 = uVar5 - 1;
      if ((*(char *)(param_1 + uVar2) != '/') && (*(char *)(param_1 + uVar2) != '\\')) break;
      if ((uVar2 == 0) || ((uVar5 = uVar2, uVar2 <= uVar3 && (!bVar1)))) goto LAB_00ff6358;
    }
    uVar2 = uVar5;
  }
  else {
    do {
      uVar5 = uVar2 - 1;
      if (*(char *)(param_1 + uVar5) != '/') {
        if ((uVar2 == uVar3) <= bVar4) {
          return uVar2;
        }
        goto LAB_00ff636c;
      }
      uVar2 = uVar5;
    } while ((uVar5 != 0) && ((uVar3 < uVar5 || (bVar1))));
  }
LAB_00ff6358:
  if ((uVar2 == uVar3) <= bVar4) {
    return uVar2;
  }
LAB_00ff636c:
  return uVar3 + 1;
}

