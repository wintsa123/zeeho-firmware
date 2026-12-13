// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0037d440
// address: 0x37d440
// body: available
// range: 0x37d440-0x37d60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0037d440(uint *param_1,int param_2,uint param_3,long param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  uVar4 = *param_1;
  if (uVar4 == 0) {
    return 0;
  }
  uVar9 = 0;
  lVar7 = **(long **)(param_1 + 2);
  if (*(char *)(lVar7 + 0x84) != '\0') goto LAB_0037d4b0;
  do {
    cVar1 = '\x01';
    lVar7 = 0;
    while( true ) {
      uVar9 = uVar9 + 1;
      if ((uVar4 <= uVar9) || (cVar1 == '\0')) {
        return lVar7;
      }
      lVar7 = *(long *)(*(long *)(param_1 + 2) + (ulong)uVar9 * 8);
      if (*(char *)(lVar7 + 0x84) == '\0') break;
LAB_0037d4b0:
      iVar2 = *(int *)(lVar7 + 0x3c);
      lVar5 = lVar7;
      if (iVar2 == 8) {
        iVar3 = *(int *)(lVar7 + 0x20);
        if ((iVar3 == 0) || (param_2 == 5)) {
          iVar3 = 1;
        }
        iVar6 = 1;
        while( true ) {
          lVar5 = *(long *)(lVar5 + 0x18);
          iVar2 = *(int *)(lVar5 + 0x3c);
          if (iVar2 != 8) break;
          iVar6 = iVar6 * iVar3;
          iVar3 = *(int *)(lVar5 + 0x20);
        }
      }
      else {
        iVar3 = 1;
        iVar6 = 1;
      }
      if (iVar2 == 6) {
        iVar6 = iVar6 * iVar3;
      }
      else if (iVar2 == 10) {
        iVar6 = 1;
      }
      cVar1 = FUN_003844a0(lVar7);
      if (cVar1 == '\0') {
        lVar8 = param_4;
        if (*(int *)(lVar5 + 0x3c) == 10) {
          iVar2 = param_2;
LAB_0037d5a0:
          if (iVar6 == 0) goto LAB_0037d564;
          do {
            iVar6 = iVar6 + -1;
            lVar7 = FUN_0037d440(lVar5 + 0x18,iVar2,param_3,lVar8,param_5);
            cVar1 = lVar7 == 0;
            if (!(bool)cVar1) break;
          } while (iVar6 != 0);
          uVar4 = *param_1;
        }
        else {
          if (*(int *)(lVar5 + 0x3c) == 6) {
            if (param_4 == 0) {
              lVar8 = lVar7;
            }
            iVar2 = 10;
            goto LAB_0037d5a0;
          }
LAB_0037d564:
          uVar4 = *param_1;
          cVar1 = '\x01';
          lVar7 = 0;
        }
      }
      else {
        uVar4 = iVar6 + *param_5;
        if ((param_3 < uVar4) && (*param_5 <= param_3)) {
          if (param_4 == 0) {
            param_4 = lVar7;
          }
          return param_4;
        }
        *param_5 = uVar4;
        lVar7 = 0;
        uVar4 = *param_1;
      }
    }
  } while( true );
}

