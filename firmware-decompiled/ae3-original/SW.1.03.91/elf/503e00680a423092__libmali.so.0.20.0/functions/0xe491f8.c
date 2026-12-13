// 功能：功能未能确认；函数体调用了 FUN_00e48fd8、FUN_00e49128。
// rea decompile_all
// name: FUN_00e491f8
// address: 0xe491f8
// body: available
// range: 0xe491f8-0xe49327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e491f8(long *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0x10) == '3') {
    lVar5 = *(long *)(param_2 + -0x30);
    lVar6 = *param_1;
    if ((lVar5 == lVar6) || (cVar1 = FUN_00e48fd8(param_1 + 1,lVar5), cVar1 != '\0')) {
      lVar3 = *(long *)(param_2 + -0x18);
      lVar2 = 0;
      if (lVar3 != 0) goto LAB_00e49300;
    }
    else {
      lVar2 = *(long *)(param_2 + -0x18);
    }
    if (lVar2 == lVar6) goto LAB_00e49294;
    cVar1 = FUN_00e48fd8(param_1 + 1);
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0x1b) {
      return 0;
    }
    lVar6 = *param_1;
    plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    lVar5 = *plVar4;
    if ((lVar5 == lVar6) || (cVar1 = FUN_00e49128(param_1 + 1,lVar5), cVar1 != '\0')) {
      lVar3 = plVar4[3];
      if (lVar3 != 0) {
LAB_00e49300:
        *(long *)param_1[3] = lVar3;
        return 1;
      }
      lVar2 = 0;
    }
    else {
      lVar2 = plVar4[3];
    }
    if (lVar6 == lVar2) goto LAB_00e49294;
    cVar1 = FUN_00e49128(param_1 + 1);
  }
  if (cVar1 == '\0') {
    return 0;
  }
LAB_00e49294:
  if (lVar5 == 0) {
    return 0;
  }
  *(long *)param_1[3] = lVar5;
  return 1;
}

