// 功能：功能未能确认；可见返回表达式 puVar4 != puVar1。
// rea decompile_all
// name: FUN_009b6c34
// address: 0x9b6c34
// body: available
// range: 0x9b6c34-0x9b6d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009b6c34(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  long lVar5;
  
  puVar3 = *(uint **)(param_1 + 0x180);
  uVar2 = *(uint *)(param_2 + 8) >> 8;
  lVar5 = (long)((ulong)*(uint *)(param_1 + 0x188) * 4) >> 4;
  puVar1 = puVar3 + *(uint *)(param_1 + 0x188);
  if (lVar5 != 0) {
    if (uVar2 == *puVar3) goto LAB_009b6cf4;
    if (uVar2 == puVar3[1]) {
      puVar4 = puVar3 + 1;
LAB_009b6d40:
      return puVar4 != puVar1;
    }
    if (uVar2 == puVar3[2]) {
      puVar4 = puVar3 + 2;
      goto LAB_009b6d40;
    }
    puVar4 = puVar3;
    if (uVar2 == puVar3[3]) {
      puVar4 = puVar3 + 3;
LAB_009b6d58:
      return puVar1 != puVar4;
    }
    while( true ) {
      lVar5 = lVar5 + -1;
      puVar3 = puVar4 + 4;
      if (lVar5 == 0) break;
      if (uVar2 == puVar4[4]) goto LAB_009b6cf4;
      if (uVar2 == puVar4[5]) {
        puVar4 = puVar4 + 5;
        goto LAB_009b6d40;
      }
      if (uVar2 == puVar4[6]) {
        puVar4 = puVar4 + 6;
        goto LAB_009b6d40;
      }
      if (uVar2 == puVar4[7]) {
        puVar4 = puVar4 + 7;
        goto LAB_009b6d58;
      }
      puVar4 = puVar3;
    }
  }
  lVar5 = (long)puVar1 - (long)puVar3 >> 2;
  if (lVar5 == 2) {
LAB_009b6d10:
    if (uVar2 == *puVar3) goto LAB_009b6d30;
    puVar3 = puVar3 + 1;
  }
  else {
    if (lVar5 == 3) {
      if (uVar2 == *puVar3) {
LAB_009b6cf4:
        return puVar3 != puVar1;
      }
      puVar3 = puVar3 + 1;
      goto LAB_009b6d10;
    }
    if (lVar5 != 1) {
      return false;
    }
  }
  if (uVar2 != *puVar3) {
    return false;
  }
LAB_009b6d30:
  return puVar1 != puVar3;
}

