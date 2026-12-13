// 功能：功能未能确认；函数体调用了 FUN_00ffdf30。
// rea decompile_all
// name: FUN_00f84cd4
// address: 0xf84cd4
// body: available
// range: 0xf84cd4-0xf84e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f84cd4(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x100);
  plVar2 = *(long **)(lVar6 + 0xb8);
  if (plVar2 == *(long **)(lVar6 + 0xc0)) {
    uVar1 = *(uint *)(lVar6 + 0xcc);
    plVar4 = plVar2 + uVar1;
    if (plVar2 != plVar4) {
      plVar3 = (long *)0x0;
      lVar5 = *plVar2;
      while (param_2 != lVar5) {
        if (lVar5 == -2) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar4 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00f84dec;
          *plVar3 = param_2;
          *(int *)(lVar6 + 0xd0) = *(int *)(lVar6 + 0xd0) + -1;
          lVar5 = *(long *)(lVar6 + 0xb8);
          goto LAB_00f84d08;
        }
        lVar5 = *plVar2;
      }
      goto LAB_00f84d1c;
    }
LAB_00f84dec:
    if (*(uint *)(lVar6 + 200) <= uVar1) goto LAB_00f84cf8;
    *(uint *)(lVar6 + 0xcc) = uVar1 + 1;
    *plVar4 = param_2;
    lVar5 = *(long *)(lVar6 + 0xb8);
    plVar3 = (long *)(lVar5 + (ulong)(*(int *)(lVar6 + 0xcc) - 1) * 8);
  }
  else {
LAB_00f84cf8:
    plVar3 = (long *)FUN_00ffdf30(lVar6 + 0xb8,param_2);
    lVar5 = *(long *)(lVar6 + 0xb8);
  }
LAB_00f84d08:
  plVar2 = plVar3;
  if (*(long *)(lVar6 + 0xc0) == lVar5) {
    plVar4 = (long *)(lVar5 + (ulong)*(uint *)(lVar6 + 0xcc) * 8);
  }
  else {
    plVar4 = (long *)(*(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 200) * 8);
  }
LAB_00f84d1c:
  if ((plVar4 != plVar2) && (*plVar2 + 2U < 2)) {
    while (plVar2 = plVar2 + 1, plVar2 != plVar4) {
      if (1 < *plVar2 + 2U) {
        *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 8;
        return;
      }
    }
  }
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 8;
  return;
}

