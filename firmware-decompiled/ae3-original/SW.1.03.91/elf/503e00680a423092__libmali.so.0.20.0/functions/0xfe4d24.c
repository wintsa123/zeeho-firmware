// 功能：功能未能确认；可见调用方 _INIT_219。
// rea decompile_all
// name: FUN_00fe4d24
// address: 0xfe4d24
// body: available
// range: 0xfe4d24-0xfe4e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe4d24(long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  if (DAT_013fa9e8 == 0) {
    FUN_00ff43a4(&DAT_013fa9e8,FUN_00fe8a64,FUN_00fe4394);
  }
  lVar2 = DAT_013fa9e8;
  plVar3 = *(long **)(DAT_013fa9e8 + 0x30);
  if (plVar3 == *(long **)(DAT_013fa9e8 + 0x38)) {
    uVar1 = *(uint *)(DAT_013fa9e8 + 0x44);
    plVar5 = plVar3 + uVar1;
    if (plVar3 != plVar5) {
      plVar4 = (long *)0x0;
      lVar6 = *plVar3;
      while (param_1 != lVar6) {
        if (lVar6 == -2) {
          plVar4 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar5 == plVar3) {
          if (plVar4 == (long *)0x0) goto LAB_00fe4e50;
          *plVar4 = param_1;
          *(int *)(lVar2 + 0x48) = *(int *)(lVar2 + 0x48) + -1;
          lVar6 = *(long *)(lVar2 + 0x30);
          goto LAB_00fe4d6c;
        }
        lVar6 = *plVar3;
      }
      goto LAB_00fe4d80;
    }
LAB_00fe4e50:
    if (*(uint *)(DAT_013fa9e8 + 0x40) <= uVar1) goto LAB_00fe4d5c;
    *(uint *)(DAT_013fa9e8 + 0x44) = uVar1 + 1;
    *plVar5 = param_1;
    lVar6 = *(long *)(lVar2 + 0x30);
    plVar4 = (long *)(lVar6 + (ulong)(*(int *)(lVar2 + 0x44) - 1) * 8);
  }
  else {
LAB_00fe4d5c:
    plVar4 = (long *)FUN_00ffdf30(DAT_013fa9e8 + 0x30,param_1);
    lVar6 = *(long *)(lVar2 + 0x30);
  }
LAB_00fe4d6c:
  plVar3 = plVar4;
  if (*(long *)(lVar2 + 0x38) == lVar6) {
    plVar5 = (long *)(lVar6 + (ulong)*(uint *)(lVar2 + 0x44) * 8);
  }
  else {
    plVar5 = (long *)(*(long *)(lVar2 + 0x38) + (ulong)*(uint *)(lVar2 + 0x40) * 8);
  }
LAB_00fe4d80:
  if ((plVar5 != plVar3) && (*plVar3 + 2U < 2)) {
    while (plVar3 = plVar3 + 1, plVar3 != plVar5) {
      if (1 < *plVar3 + 2U) {
        return;
      }
    }
  }
  return;
}

