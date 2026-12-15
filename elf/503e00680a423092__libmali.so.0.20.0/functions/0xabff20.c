// 功能：功能未能确认；可见返回表达式 puVar4 != puVar1。
// rea decompile_all
// name: FUN_00abff20
// address: 0xabff20
// body: available
// range: 0xabff20-0xac0077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00abff20(undefined8 *param_1,uint *param_2)

{
  ushort *puVar1;
  uint uVar2;
  long lVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  puVar4 = (ushort *)*param_1;
  puVar1 = puVar4 + *(uint *)(param_1 + 1);
  lVar3 = (long)((ulong)*(uint *)(param_1 + 1) * 2) >> 3;
  if (lVar3 != 0) {
    uVar2 = *param_2;
    if (*puVar4 == uVar2) {
LAB_00abffdc:
      return puVar4 != puVar1;
    }
    if (uVar2 == puVar4[1]) {
      puVar5 = puVar4 + 1;
LAB_00ac001c:
      return puVar1 != puVar5;
    }
    if (uVar2 == puVar4[2]) {
      puVar5 = puVar4 + 2;
      goto LAB_00ac001c;
    }
    puVar5 = puVar4;
    if (uVar2 == puVar4[3]) {
      puVar5 = puVar4 + 3;
      goto LAB_00ac001c;
    }
    while( true ) {
      lVar3 = lVar3 + -1;
      puVar4 = puVar5 + 4;
      if (lVar3 == 0) break;
      if (puVar5[4] == uVar2) goto LAB_00abffdc;
      if (puVar5[5] == uVar2) {
        puVar5 = puVar5 + 5;
        goto LAB_00ac001c;
      }
      if (puVar5[6] == uVar2) {
        puVar5 = puVar5 + 6;
        goto LAB_00ac001c;
      }
      if (puVar5[7] == uVar2) {
        puVar5 = puVar5 + 7;
        goto LAB_00ac001c;
      }
      puVar5 = puVar4;
    }
  }
  lVar3 = (long)puVar1 - (long)puVar4 >> 1;
  if (lVar3 == 2) {
    uVar2 = *param_2;
LAB_00abffec:
    if (*puVar4 == uVar2) goto LAB_00ac000c;
    puVar4 = puVar4 + 1;
  }
  else {
    if (lVar3 == 3) {
      uVar2 = *param_2;
      if (*puVar4 == uVar2) goto LAB_00ac000c;
      puVar4 = puVar4 + 1;
      goto LAB_00abffec;
    }
    if (lVar3 != 1) {
      return false;
    }
    uVar2 = *param_2;
  }
  if (*puVar4 != uVar2) {
    return false;
  }
LAB_00ac000c:
  return puVar1 != puVar4;
}

