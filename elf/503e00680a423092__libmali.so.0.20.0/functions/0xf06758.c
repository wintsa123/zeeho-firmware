// 功能：功能未能确认；函数体调用了 FUN_00f059a4、FUN_00f0585c。
// rea decompile_all
// name: FUN_00f06758
// address: 0xf06758
// body: available
// range: 0xf06758-0xf068ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f06758(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long local_10;
  long local_8;
  
  lVar2 = param_1[2];
  lVar7 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
  }
  else {
    iVar9 = 1;
    lVar8 = 0;
    local_10 = FUN_00f059a4(param_2[1],param_2[1] + param_2[2] * 8);
    uVar4 = FUN_00f0585c(param_2,&local_10,param_2 + 3);
    while( true ) {
      uVar4 = (int)lVar2 - 1U & uVar4;
      lVar5 = *(long *)(lVar7 + (ulong)uVar4 * 8);
      lVar1 = lVar7 + (ulong)uVar4 * 8;
      if (lVar5 == -8) break;
      if (lVar5 == -0x10) {
        if (lVar8 == 0) {
          lVar8 = lVar1;
        }
      }
      else {
        plVar6 = *(long **)(lVar5 + 0x10);
        if ((*plVar6 == *param_2) && ((*(uint *)(lVar5 + 8) >> 8 != 0) == (bool)(char)param_2[3])) {
          local_8 = param_2[2];
          local_10 = param_2[1];
          cVar3 = FUN_00f05ff8(&local_10,plVar6 + 1,
                               (long)((long)plVar6 +
                                     ((ulong)*(uint *)(lVar5 + 0xc) * 8 - (long)(plVar6 + 1))) >> 3)
          ;
          if (cVar3 != '\0') {
            *param_3 = lVar1;
            return cVar3;
          }
        }
      }
      uVar4 = iVar9 + uVar4;
      iVar9 = iVar9 + 1;
    }
    if (lVar8 == 0) {
      lVar8 = lVar1;
    }
    *param_3 = lVar8;
  }
  return '\0';
}

