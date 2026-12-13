// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006db23c
// address: 0x6db23c
// body: available
// range: 0x6db23c-0x6db373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006db23c(undefined8 param_1,long param_2,long param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_4 == 3) {
    if (param_3 != 0) {
      for (lVar4 = *(long *)(param_3 + 8); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x10)) {
        param_3 = lVar4 + 8;
      }
      if (*(long *)(param_3 + 0x18) != 0) {
        return *(int *)(*(long *)(param_3 + 0x18) + 4) != 1;
      }
    }
    return true;
  }
  bVar1 = param_4 == 0 && param_3 != 0;
  if (param_4 == 0 && param_3 != 0) {
    if (*(long *)(param_3 + 8) == 0) {
      puVar5 = *(uint **)(param_3 + 0x18);
    }
    else {
      puVar5 = *(uint **)(*(long *)(param_3 + 8) + 0x20);
    }
    if (puVar5 != (uint *)0x0) {
      puVar6 = *(uint **)(param_2 + 8);
      if ((puVar6[4] >> 9 & 1) != 0) {
        return bVar1;
      }
      if ((*puVar5 & 1) == 0) {
        return false;
      }
      cVar2 = FUN_006daf0c(puVar5[3],puVar5 + 4);
      if (cVar2 == '\0') {
        return bVar1;
      }
      goto LAB_006db2c0;
    }
  }
  puVar6 = *(uint **)(param_2 + 8);
LAB_006db2c0:
  if (((param_5 == *(int *)(*(long *)(puVar6 + 0x2c) + 8)) && (puVar6[6] != 0xffffffff)) ||
     (param_4 != 0)) {
    return false;
  }
  bVar1 = false;
  if (2 < *puVar6) {
    iVar3 = memcmp(*(void **)(puVar6 + 2),&DAT_0108f9d0,3);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}

