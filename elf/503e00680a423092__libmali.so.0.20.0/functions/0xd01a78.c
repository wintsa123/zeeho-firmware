// 功能：功能未能确认；检查 uVar2 与掩码 0x7ffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d01a78
// address: 0xd01a78
// body: available
// range: 0xd01a78-0xd01b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d01a78(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  if (*(char *)(param_2 + 0x10) == '\x1b') {
    uVar2 = *(uint *)(param_2 + 0x14) >> 1;
    uVar1 = 0;
    if ((uVar2 & 0x7ffffff) != 0) {
      uVar1 = 0x80 / (uVar2 & 0x7ffffff);
    }
    cVar3 = FUN_00e7d77c(*(undefined8 *)(param_2 + 0x28),uVar1);
    if (cVar3 != '\0') {
      return (long *)0x0;
    }
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      plVar6 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar6 = *(long **)(param_2 + -8);
    }
    plVar6 = (long *)*plVar6;
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x1a') {
      return (long *)0x0;
    }
    if ((*(uint *)(param_2 + 0x14) & 0xfffffff) != 3) {
      return (long *)0x0;
    }
    lVar5 = *(long *)(param_2 + -0x48);
    if (*(long *)(lVar5 + 8) == 0) {
      return (long *)0x0;
    }
    if (*(long *)(*(long *)(lVar5 + 8) + 8) != 0) {
      return (long *)0x0;
    }
    if (*(char *)(lVar5 + 0x10) != 'L') {
      return (long *)0x0;
    }
    if (1 < (*(ushort *)(lVar5 + 0x12) & 0xffff7fff) - 0x20) {
      return (long *)0x0;
    }
    lVar4 = FUN_00d00ca8(*(undefined8 *)(lVar5 + -0x18),*param_1);
    if (lVar4 == 0) {
      return (long *)0x0;
    }
    plVar6 = *(long **)(lVar5 + -0x30);
  }
  if (plVar6 == (long *)0x0) {
    return (long *)0x0;
  }
  if ((char)plVar6[2] != 'F') {
    return plVar6;
  }
  plVar7 = (long *)plVar6[-3];
  lVar4 = *plVar6;
  lVar5 = FUN_00ea1bbc(*param_1,*plVar7);
  if (lVar4 == lVar5) {
    plVar6 = plVar7;
  }
  return plVar6;
}

