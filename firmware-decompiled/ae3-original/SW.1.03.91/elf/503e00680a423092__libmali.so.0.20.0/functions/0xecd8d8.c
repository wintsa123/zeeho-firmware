// 功能：功能未能确认；函数体调用了 FUN_00f0bbd4。
// rea decompile_all
// name: FUN_00ecd8d8
// address: 0xecd8d8
// body: available
// range: 0xecd8d8-0xecda33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ecd8d8(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  cVar1 = *(char *)(param_1 + 0x17);
  if (cVar1 < '\0') {
    lVar4 = FUN_00f0bbd4();
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(param_1);
      uVar7 = (auVar9._0_8_ + auVar9._8_8_) - lVar4;
    }
    else {
      uVar7 = -lVar4;
    }
    iVar5 = (int)(uVar7 >> 4);
    iVar2 = 0;
    if (*(char *)(param_2 + 0x17) < '\0') goto LAB_00ecd998;
  }
  else {
    iVar5 = 0;
    if (-1 < *(char *)(param_2 + 0x17)) goto joined_r0x00ecd9cc;
LAB_00ecd998:
    lVar4 = FUN_00f0bbd4(param_2);
    if (*(char *)(param_2 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(param_2);
      iVar2 = (int)((ulong)((auVar9._0_8_ + auVar9._8_8_) - lVar4) >> 4);
    }
    else {
      iVar2 = (int)((ulong)-lVar4 >> 4);
    }
  }
  if (iVar5 != iVar2) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0x17);
joined_r0x00ecd9cc:
  if (cVar1 < '\0') {
    plVar8 = (long *)0x0;
    plVar6 = (long *)FUN_00f0bbd4(param_1);
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(param_1);
      plVar8 = (long *)(auVar9._0_8_ + auVar9._8_8_);
    }
    plVar3 = (long *)0x0;
    if (-1 < *(char *)(param_2 + 0x17)) {
      if (plVar6 != plVar8) goto LAB_00ecd944;
      return 1;
    }
  }
  else {
    if (-1 < *(char *)(param_2 + 0x17)) {
      return 1;
    }
    plVar6 = (long *)0x0;
    plVar8 = (long *)0x0;
  }
  plVar3 = (long *)FUN_00f0bbd4(param_2);
  while( true ) {
    if (plVar6 == plVar8) {
      return 1;
    }
LAB_00ecd944:
    if ((*plVar6 != *plVar3) || (plVar6[1] != plVar3[1])) break;
    plVar6 = plVar6 + 2;
    plVar3 = plVar3 + 2;
  }
  return 0;
}

