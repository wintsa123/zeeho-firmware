// 功能：功能未能确认；函数体调用了 FUN_0037ce60。
// rea decompile_all
// name: FUN_0037ce60
// address: 0x37ce60
// body: available
// range: 0x37ce60-0x37d017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0037ce60(long param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  if (*param_3 == param_2) {
    return '\x01';
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 6) {
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar5 = 1;
      plVar4 = *(long **)(param_1 + 0x20);
      lVar7 = *plVar4;
      if (*(char *)(lVar7 + 0x85) != '\0') goto LAB_0037cf80;
      while (uVar6 = uVar5, uVar5 < *(uint *)(param_1 + 0x18)) {
        while( true ) {
          uVar5 = uVar6 + 1;
          lVar7 = plVar4[uVar6];
          if (*(char *)(lVar7 + 0x85) == '\0') break;
LAB_0037cf80:
          cVar2 = FUN_0037ce60(lVar7,param_2,param_3,param_4);
          if (*(uint *)(param_1 + 0x18) <= uVar5) {
            return cVar2;
          }
          if (cVar2 != '\0') {
            return cVar2;
          }
          plVar4 = *(long **)(param_1 + 0x20);
          uVar6 = uVar5;
        }
      }
    }
  }
  else if (iVar1 == 10) {
    if (*(int *)(param_1 + 0x18) != 0) {
      lVar7 = *(long *)(param_1 + 0x20);
      uVar5 = 1;
      do {
        lVar3 = *(long *)(lVar7 + (ulong)(uVar5 - 1) * 8);
        if (*(char *)(lVar3 + 0x85) == '\0') {
          if (*(uint *)(param_1 + 0x18) <= uVar5) {
            return '\0';
          }
        }
        else {
          cVar2 = FUN_0037ce60(lVar3,param_2,param_3,param_4);
          if (*(uint *)(param_1 + 0x18) <= uVar5) {
            return cVar2;
          }
          if (cVar2 != '\0') {
            return cVar2;
          }
          lVar7 = *(long *)(param_1 + 0x20);
        }
        uVar5 = uVar5 + 1;
      } while( true );
    }
  }
  else {
    if ((iVar1 != 8) ||
       (lVar7 = *(long *)(param_1 + 0x18), (*(int *)(lVar7 + 0x3c) - 6U & 0xfffffffd) != 0)) {
      *param_3 = *param_3 + 1;
      *param_4 = *param_4 + *(int *)(param_1 + 0x74);
      return '\0';
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        cVar2 = FUN_0037ce60(lVar7,param_2,param_3,param_4);
        if (*(uint *)(param_1 + 0x20) <= uVar5) {
          return cVar2;
        }
      } while (cVar2 == '\0');
      return '\x01';
    }
  }
  return '\0';
}

