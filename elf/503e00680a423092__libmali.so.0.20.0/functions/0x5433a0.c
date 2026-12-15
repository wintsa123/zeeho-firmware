// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_005433a0
// address: 0x5433a0
// body: available
// range: 0x5433a0-0x5434ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005433a0(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  iVar4 = 0x14;
  do {
    if (*param_1 != 0) {
      iVar3 = 4;
LAB_00543430:
      return iVar4 + -0x14 + iVar3;
    }
    lVar6 = param_1[1];
    if (lVar6 == 0) {
      if (param_1[2] != 0) {
        iVar3 = 0xc;
        goto LAB_00543430;
      }
      lVar6 = param_1[3];
      if (lVar6 != 0) {
        iVar2 = *(int *)(lVar6 + 0xc);
        if (iVar2 == 0) {
          iVar8 = 0;
        }
        else {
          lVar5 = *(long *)(lVar6 + 0x10);
          iVar8 = 0;
          lVar7 = lVar5 + 0x20;
          do {
            lVar1 = lVar7 + 0x78;
            iVar3 = FUN_005433a0(lVar7);
            iVar8 = iVar8 + iVar3 + 0x24 + (*(int *)(lVar7 + -0x20) + 4U & 0xfffffffc);
            lVar7 = lVar1;
          } while (lVar1 != lVar5 + (ulong)(iVar2 - 1) * 0x78 + 0x98);
        }
        if (*(int **)(lVar6 + 0x18) == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (**(int **)(lVar6 + 0x18) + 4U & 0xfffffffc) + 8;
        }
        iVar3 = iVar2 * 8 + 0xc + iVar8 + iVar3;
        goto LAB_00543430;
      }
      if (param_1[4] != 0) {
        iVar3 = 0x18;
        goto LAB_00543430;
      }
      lVar6 = param_1[5];
      if (lVar6 == 0) {
        iVar3 = 4;
        if ((((param_1[6] == 0) && (param_1[7] == 0)) && (param_1[8] == 0)) && (param_1[9] == 0)) {
          if (param_1[10] == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0020da04();
          }
        }
        goto LAB_00543430;
      }
    }
    param_1 = (long *)(lVar6 + 8);
    iVar4 = iVar4 + 0x14;
  } while( true );
}

