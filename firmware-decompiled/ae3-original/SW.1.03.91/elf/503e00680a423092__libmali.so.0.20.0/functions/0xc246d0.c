// 功能：功能未能确认；检查条件 param_2[3] == 0。
// rea decompile_all
// name: FUN_00c246d0
// address: 0xc246d0
// body: available
// range: 0xc246d0-0xc24833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c246d0(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  undefined1 auStack_8 [8];
  
  bVar1 = *(byte *)(param_2 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 != 5) {
      return 0;
    }
    uVar4 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  else {
    uVar4 = bVar1 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) {
      return 0;
    }
    cVar2 = *(char *)(*param_2 + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
    }
    if (5 < (byte)(cVar2 - 1U)) {
      return 0;
    }
  }
  uVar4 = bVar1 - 0x18;
  if (bVar1 < 0x18) {
    uVar4 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  if (uVar4 != 0xf) {
    return 0;
  }
  if ((*(byte *)((long)param_2 + 0x11) >> 4 & 1) == 0) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar3 = (long *)param_2[-1];
    }
    cVar2 = FUN_00c1bf88(auStack_8,*plVar3);
    if (cVar2 == '\0') {
      return 0;
    }
    bVar1 = *(byte *)((long)param_2 + 0x17);
  }
  else {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar3 = (long *)param_2[-1];
    }
    cVar2 = FUN_00c1be40(auStack_8,*plVar3);
    if (cVar2 == '\0') {
      return 0;
    }
    bVar1 = *(byte *)((long)param_2 + 0x17);
  }
  if ((bVar1 >> 6 & 1) == 0) {
    param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_2 = (long *)param_2[-1];
  }
  if (param_2[3] == 0) {
    return 0;
  }
  *(long *)*param_1 = param_2[3];
  return 1;
}

