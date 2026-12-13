// 功能：功能未能确认；函数体调用了 FUN_00e48fd8、FUN_00e49128。
// rea decompile_all
// name: FUN_00e4a078
// address: 0xe4a078
// body: available
// range: 0xe4a078-0xe4a1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e4a078(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  
  if (*(char *)(param_2 + 0x10) == '0') {
    if ((*(long *)(param_2 + -0x30) != *param_1) &&
       (cVar2 = FUN_00e48fd8(param_1 + 1), cVar2 == '\0')) {
      return 0;
    }
    lVar7 = *(long *)(param_2 + -0x18);
    if (*(char *)(lVar7 + 0x10) != '\r') {
      return 0;
    }
  }
  else {
    if ((*(char *)(param_2 + 0x10) != '\x05') || (*(short *)(param_2 + 0x12) != 0x18)) {
      return 0;
    }
    plVar6 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((*plVar6 != *param_1) && (cVar2 = FUN_00e49128(param_1 + 1), cVar2 == '\0')) {
      return 0;
    }
    lVar7 = plVar6[3];
    if (*(char *)(lVar7 + 0x10) != '\r') {
      return 0;
    }
  }
  uVar1 = *(uint *)(lVar7 + 0x20);
  if (uVar1 < 0x41) {
    puVar5 = (undefined8 *)param_1[3];
    uVar4 = *(undefined8 *)(lVar7 + 0x18);
  }
  else {
    iVar3 = FUN_00fd9f6c(lVar7 + 0x18);
    if (0x40 < uVar1 - iVar3) {
      return 0;
    }
    puVar5 = (undefined8 *)param_1[3];
    uVar4 = **(undefined8 **)(lVar7 + 0x18);
  }
  *puVar5 = uVar4;
  return 1;
}

