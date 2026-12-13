// 功能：功能未能确认；可见返回表达式 plVar6 == plVar1。
// rea decompile_all
// name: FUN_00db2c08
// address: 0xdb2c08
// body: available
// range: 0xdb2c08-0xdb2dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00db2c08(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    plVar6 = (long *)(param_2 + uVar3 * -0x18);
  }
  else {
    plVar6 = *(long **)(param_2 + -8);
    uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  plVar1 = plVar6 + uVar3 * 3;
  lVar7 = ((long)(uVar3 * 0x18) >> 3) * -0x5555555555555555 >> 2;
  if (lVar7 != 0) {
    plVar2 = plVar6 + lVar7 * 0xc;
    do {
      if ((0x17 < *(byte *)(*plVar6 + 0x10)) &&
         (iVar5 = FUN_00bd4868(param_1 + 0x38,*(undefined8 *)(*plVar6 + 0x28)), iVar5 != 0))
      goto LAB_00db2ccc;
      cVar4 = FUN_00db1704(param_1,plVar6[3]);
      if (cVar4 == '\0') {
        return plVar1 == plVar6 + 3;
      }
      cVar4 = FUN_00db1704(param_1,plVar6[6]);
      if (cVar4 == '\0') {
        return plVar1 == plVar6 + 6;
      }
      cVar4 = FUN_00db1704(param_1,plVar6[9]);
      if (cVar4 == '\0') {
        return plVar1 == plVar6 + 9;
      }
      plVar6 = plVar6 + 0xc;
    } while (plVar2 != plVar6);
  }
  lVar7 = ((long)plVar1 - (long)plVar6 >> 3) * -0x5555555555555555;
  if (lVar7 == 2) {
LAB_00db2d64:
    cVar4 = FUN_00db1704(param_1,*plVar6);
    if (cVar4 == '\0') goto LAB_00db2ccc;
    plVar6 = plVar6 + 3;
  }
  else {
    if (lVar7 == 3) {
      cVar4 = FUN_00db1704(param_1,*plVar6);
      if (cVar4 == '\0') {
        return plVar6 == plVar1;
      }
      plVar6 = plVar6 + 3;
      goto LAB_00db2d64;
    }
    if (lVar7 != 1) {
      return true;
    }
  }
  cVar4 = FUN_00db1704(param_1,*plVar6);
  if (cVar4 != '\0') {
    return (bool)cVar4;
  }
LAB_00db2ccc:
  return plVar1 == plVar6;
}

