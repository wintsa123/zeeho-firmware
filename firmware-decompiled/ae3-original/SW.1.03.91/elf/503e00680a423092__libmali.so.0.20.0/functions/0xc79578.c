// 功能：功能未能确认；函数体调用了 FUN_00e99134、FUN_00c77d38。
// rea decompile_all
// name: FUN_00c79578
// address: 0xc79578
// body: available
// range: 0xc79578-0xc796eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c79578(int *param_1,long param_2)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_2 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_2 + 8) + 8) != 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x10) != 'O') {
    return 0;
  }
  lVar3 = *(long *)(param_2 + -0x18);
  if (lVar3 == 0) {
    return 0;
  }
  if (*(char *)(lVar3 + 0x10) != '\0') {
    return 0;
  }
  if (*(int *)(lVar3 + 0x24) != *param_1) {
    return 0;
  }
  lVar3 = *(long *)(param_2 +
                   (ulong)(uint)param_1[2] * 0x18 +
                   ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (*(long *)(lVar3 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar3 + 8) + 8) != 0) {
    return 0;
  }
  if (*(char *)(lVar3 + 0x10) == ')') {
    if (*(long *)(lVar3 + -0x30) == 0) {
      return 0;
    }
    **(long **)(param_1 + 4) = *(long *)(lVar3 + -0x30);
    plVar2 = *(long **)(lVar3 + -0x18);
    if (*(byte *)(plVar2 + 2) == 0xe) goto LAB_00c7968c;
    if (*(char *)(*plVar2 + 8) != '\x10') {
      return 0;
    }
    if (0x10 < *(byte *)(plVar2 + 2)) {
      return 0;
    }
  }
  else {
    if (*(char *)(lVar3 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(lVar3 + 0x12) != 0x11) {
      return 0;
    }
    lVar4 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
    if (lVar4 == 0) {
      return 0;
    }
    **(long **)(param_1 + 4) = lVar4;
    plVar2 = *(long **)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((char)plVar2[2] == '\x0e') goto LAB_00c7968c;
    if (*(char *)(*plVar2 + 8) != '\x10') {
      return 0;
    }
  }
  plVar2 = (long *)FUN_00e99134();
  if (plVar2 == (long *)0x0) {
    return 0;
  }
  if ((char)plVar2[2] != '\x0e') {
    return 0;
  }
LAB_00c7968c:
  cVar1 = FUN_00c77d38(plVar2 + 7,plVar2 + 3);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}

