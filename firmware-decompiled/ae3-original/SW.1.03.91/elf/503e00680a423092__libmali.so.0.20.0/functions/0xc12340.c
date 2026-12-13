// 功能：功能未能确认；函数体调用了 FUN_00c12284、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00c12340
// address: 0xc12340
// body: available
// range: 0xc12340-0xc1244f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00c12340(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    lVar6 = param_1 + uVar3 * -0x18;
  }
  else {
    lVar6 = *(long *)(param_1 + -8);
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  plVar7 = (long *)(lVar6 + 0x18);
  plVar1 = (long *)(lVar6 + uVar3 * 0x18);
  if (plVar7 == plVar1) {
LAB_00c1241c:
    cVar4 = FUN_00c12284(param_2);
    if ((cVar4 == '\0') && (*(long *)(param_2 + 8) != 0)) {
      return *(long *)(*(long *)(param_2 + 8) + 8) == 0;
    }
  }
  else {
    lVar6 = *plVar7;
    if (*(char *)(lVar6 + 0x10) == '\r') {
      do {
        uVar2 = *(uint *)(lVar6 + 0x20);
        if (uVar2 < 0x41) {
          cVar4 = *(long *)(lVar6 + 0x18) == 0;
        }
        else {
          uVar5 = FUN_00fd9f6c(lVar6 + 0x18);
          cVar4 = uVar2 == uVar5;
        }
        if (!(bool)cVar4) goto LAB_00c123ec;
        plVar7 = plVar7 + 3;
        if (plVar7 == plVar1) goto LAB_00c1241c;
        lVar6 = *plVar7;
      } while (*(char *)(lVar6 + 0x10) == '\r');
    }
    else {
LAB_00c123ec:
      cVar4 = '\x01';
    }
  }
  return cVar4;
}

