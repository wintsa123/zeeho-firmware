// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a24b68
// address: 0xa24b68
// body: available
// range: 0xa24b68-0xa24cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a24b68(long param_1,short param_2,uint param_3)

{
  short *psVar1;
  long lVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  
  psVar5 = *(short **)(param_1 + 0xa0);
  psVar3 = *(short **)(param_1 + 0x98);
  lVar2 = (long)psVar5 - (long)psVar3;
  if (0 < lVar2 >> 5) {
    if (*psVar3 == param_2) goto LAB_00a24c34;
    if (psVar3[4] == param_2) {
      psVar3 = psVar3 + 4;
      goto LAB_00a24c34;
    }
    if (psVar3[8] == param_2) {
      psVar3 = psVar3 + 8;
      goto LAB_00a24c34;
    }
    psVar1 = psVar3 + (lVar2 >> 5) * 0x10;
    psVar4 = psVar3;
    if (psVar3[0xc] == param_2) {
      psVar3 = psVar3 + 0xc;
      goto LAB_00a24c34;
    }
    while (psVar3 = psVar4 + 0x10, psVar1 != psVar3) {
      if (psVar4[0x10] == param_2) goto LAB_00a24c34;
      if (psVar4[0x14] == param_2) {
        psVar3 = psVar4 + 0x14;
        goto LAB_00a24c34;
      }
      if (psVar4[0x18] == param_2) {
        psVar3 = psVar4 + 0x18;
        goto LAB_00a24c34;
      }
      if (param_2 == psVar4[0x1c]) {
        psVar3 = psVar4 + 0x1c;
        goto LAB_00a24c34;
      }
      psVar4 = psVar3;
    }
    lVar2 = (long)psVar5 - (long)psVar1;
    psVar3 = psVar1;
  }
  lVar2 = lVar2 >> 3;
  if (lVar2 == 2) {
LAB_00a24c60:
    if (*psVar3 == param_2) goto LAB_00a24c34;
    psVar3 = psVar3 + 4;
  }
  else {
    if (lVar2 == 3) {
      if (*psVar3 == param_2) goto LAB_00a24c34;
      psVar3 = psVar3 + 4;
      goto LAB_00a24c60;
    }
    if (lVar2 != 1) {
      return false;
    }
  }
  if (*psVar3 != param_2) {
    return false;
  }
LAB_00a24c34:
  if (psVar5 == psVar3) {
    return false;
  }
  return (param_3 & *(uint *)(psVar3 + 2)) != 0;
}

