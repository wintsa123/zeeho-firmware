// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00d9a794
// address: 0xd9a794
// body: available
// range: 0xd9a794-0xd9a8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d9a794(undefined8 *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_2 + -0x30);
  if (*(char *)(lVar4 + 0x10) == '$') {
    if (*(long *)(lVar4 + -0x30) == 0) {
      return 0;
    }
    *(long *)param_1[1] = *(long *)(lVar4 + -0x30);
    cVar1 = FUN_00c15e98(param_1 + 2,*(undefined8 *)(lVar4 + -0x18));
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    if (*(char *)(lVar4 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(lVar4 + 0x12) != 0xc) {
      return 0;
    }
    lVar2 = *(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
    if (lVar2 == 0) {
      return 0;
    }
    *(long *)param_1[1] = lVar2;
    plVar3 = *(long **)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((char)plVar3[2] != '\r') {
      if (*(char *)(*plVar3 + 8) != '\x10') {
        return 0;
      }
      plVar3 = (long *)FUN_00e99134();
      if (plVar3 == (long *)0x0) {
        return 0;
      }
      if ((char)plVar3[2] != '\r') {
        return 0;
      }
    }
    *(long **)param_1[2] = plVar3 + 3;
  }
  plVar3 = *(long **)(param_2 + -0x18);
  if ((*(byte *)(plVar3 + 2) == 0xd) ||
     ((((*(char *)(*plVar3 + 8) == '\x10' && (*(byte *)(plVar3 + 2) < 0x11)) &&
       (plVar3 = (long *)FUN_00e99134(), plVar3 != (long *)0x0)) && ((char)plVar3[2] == '\r')))) {
    *(long **)param_1[3] = plVar3 + 3;
    *(uint *)*param_1 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
    return 1;
  }
  return 0;
}

