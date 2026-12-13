// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00fb1138
// address: 0xfb1138
// body: available
// range: 0xfb1138-0xfb1303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb1138(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar6 = (long)param_2 - (long)param_1;
  if (0x87 < lVar6) {
    plVar5 = param_2;
    if (param_3 != 0) {
      do {
        lVar7 = param_1[1];
        param_3 = param_3 + -1;
        iVar1 = *(int *)(lVar7 + 0x30);
        lVar6 = ((long)plVar5 - (long)param_1 >> 3) - ((long)plVar5 - (long)param_1 >> 0x3f) >> 1;
        iVar2 = *(int *)(plVar5[-1] + 0x30);
        iVar3 = *(int *)(param_1[lVar6] + 0x30);
        if (iVar1 < iVar3) {
          if (iVar3 < iVar2) {
LAB_00fb1270:
            lVar7 = *param_1;
            *param_1 = param_1[lVar6];
            param_1[lVar6] = lVar7;
            lVar7 = *param_1;
            lVar6 = param_1[1];
            lVar8 = plVar5[-1];
          }
          else {
            if (iVar2 <= iVar1) goto LAB_00fb128c;
LAB_00fb11b0:
            lVar8 = *param_1;
            *param_1 = plVar5[-1];
            plVar5[-1] = lVar8;
            lVar7 = *param_1;
            lVar6 = param_1[1];
          }
        }
        else {
          if (iVar2 <= iVar1) {
            if (iVar3 < iVar2) goto LAB_00fb11b0;
            goto LAB_00fb1270;
          }
LAB_00fb128c:
          lVar6 = *param_1;
          param_1[1] = lVar6;
          *param_1 = lVar7;
          lVar8 = plVar5[-1];
        }
        plVar4 = plVar5;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 1;
          iVar1 = *(int *)(lVar6 + 0x30);
          while (iVar1 < *(int *)(lVar7 + 0x30)) {
            param_2 = param_2 + 1;
            lVar6 = *param_2;
            iVar1 = *(int *)(lVar6 + 0x30);
          }
          plVar4 = plVar4 + -1;
          iVar1 = *(int *)(lVar8 + 0x30);
          while (*(int *)(lVar7 + 0x30) < iVar1) {
            plVar4 = plVar4 + -1;
            lVar8 = *plVar4;
            iVar1 = *(int *)(lVar8 + 0x30);
          }
          if (plVar4 <= param_2) break;
          *param_2 = lVar8;
          *plVar4 = lVar6;
          lVar8 = plVar4[-1];
          lVar7 = *param_1;
          lVar6 = param_2[1];
        }
        FUN_00fb1138(param_2,plVar5,param_3,param_4);
        lVar6 = (long)param_2 - (long)param_1;
        if (lVar6 < 0x88) {
          return;
        }
        if (param_3 == 0) break;
        plVar5 = param_2;
      } while( true );
    }
    for (lVar7 = (lVar6 >> 3) + -2 >> 1; FUN_00fb103c(param_1,lVar7,lVar6 >> 3,param_1[lVar7]),
        lVar7 != 0; lVar7 = lVar7 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar6 = *param_2;
      *param_2 = *param_1;
      FUN_00fb103c(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar6);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

