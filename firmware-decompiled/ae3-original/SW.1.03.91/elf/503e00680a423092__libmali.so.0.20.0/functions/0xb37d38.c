// 功能：功能未能确认；可见返回表达式 puVar1 != puVar5。
// rea decompile_all
// name: FUN_00b37d38
// address: 0xb37d38
// body: available
// range: 0xb37d38-0xb37e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b37d38(undefined8 *param_1,uint *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  long lVar6;
  
  puVar4 = (ushort *)*param_1;
  puVar1 = puVar4 + param_1[1];
  lVar6 = param_1[1] * 2 >> 3;
  if (0 < lVar6) {
    uVar3 = *param_2;
    if (*puVar4 == uVar3) goto LAB_00b37dfc;
    if (uVar3 == puVar4[1]) {
      puVar5 = puVar4 + 1;
LAB_00b37e34:
      return puVar1 != puVar5;
    }
    if (uVar3 == puVar4[2]) {
      puVar5 = puVar4 + 2;
      goto LAB_00b37e34;
    }
    puVar2 = puVar4 + lVar6 * 4;
    puVar5 = puVar4;
    if (uVar3 == puVar4[3]) {
      puVar5 = puVar4 + 3;
      goto LAB_00b37e34;
    }
    while (puVar4 = puVar5 + 4, puVar2 != puVar4) {
      if (puVar5[4] == uVar3) goto LAB_00b37dfc;
      if (puVar5[5] == uVar3) {
        puVar5 = puVar5 + 5;
        goto LAB_00b37e34;
      }
      if (puVar5[6] == uVar3) {
        puVar5 = puVar5 + 6;
        goto LAB_00b37e34;
      }
      if (puVar5[7] == uVar3) {
        puVar5 = puVar5 + 7;
        goto LAB_00b37e34;
      }
      puVar5 = puVar4;
    }
  }
  lVar6 = (long)puVar1 - (long)puVar4 >> 1;
  if (lVar6 == 2) {
    uVar3 = *param_2;
LAB_00b37e0c:
    if (*puVar4 == uVar3) goto LAB_00b37dfc;
    puVar4 = puVar4 + 1;
  }
  else {
    if (lVar6 == 3) {
      uVar3 = *param_2;
      if (*puVar4 == uVar3) goto LAB_00b37dfc;
      puVar4 = puVar4 + 1;
      goto LAB_00b37e0c;
    }
    if (lVar6 != 1) {
      return false;
    }
    uVar3 = *param_2;
  }
  if (*puVar4 != uVar3) {
    return false;
  }
LAB_00b37dfc:
  return puVar1 != puVar4;
}

