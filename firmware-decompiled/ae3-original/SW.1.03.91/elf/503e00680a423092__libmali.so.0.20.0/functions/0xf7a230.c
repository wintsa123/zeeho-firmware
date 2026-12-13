// 功能：功能未能确认；函数体调用了 FUN_00f78d90。
// rea decompile_all
// name: FUN_00f7a230
// address: 0xf7a230
// body: available
// range: 0xf7a230-0xf7a3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f7a230(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = param_1[2];
  lVar8 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_00f78d90(param_2,param_2 + 1,(long)param_2 + 0xc,param_2 + 2,(long)param_2 + 0x11,
                         (long)param_2 + 0x14,param_2 + 3);
    iVar6 = 1;
    lVar7 = 0;
    while( true ) {
      uVar4 = (int)lVar2 - 1U & uVar4;
      lVar5 = (ulong)uVar4 * 0x28;
      lVar1 = lVar8 + lVar5;
      lVar5 = *(long *)(lVar8 + lVar5);
      if ((((*param_2 == lVar5) && (param_2[1] == *(long *)(lVar1 + 8))) &&
          ((param_2[2] & 0xffffffff0000ffffU) == (*(ulong *)(lVar1 + 0x10) & 0xffffffff0000ffff)))
         && ((char)param_2[3] == *(char *)(lVar1 + 0x18))) break;
      if (lVar5 == 0) {
        if (((*(long *)(lVar1 + 8) == -0x100000000) &&
            ((*(ulong *)(lVar1 + 0x10) & 0xffffffff0000ffff) == 0x7fffffff00000000)) &&
           (*(char *)(lVar1 + 0x18) == '\0')) {
          if (lVar7 == 0) {
            lVar7 = lVar1;
          }
          *param_3 = lVar7;
          return 0;
        }
        if (((*(long *)(lVar1 + 8) == 0xffffffff) &&
            ((*(ulong *)(lVar1 + 0x10) & 0xffffffff0000ffff) == 0x7fffffff00000000)) &&
           ((*(char *)(lVar1 + 0x18) == '\0' && (lVar7 == 0)))) {
          lVar7 = lVar1;
        }
      }
      uVar4 = iVar6 + uVar4;
      iVar6 = iVar6 + 1;
    }
    *param_3 = lVar1;
    uVar3 = 1;
  }
  return uVar3;
}

