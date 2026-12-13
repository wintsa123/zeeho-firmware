// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00964258
// address: 0x964258
// body: available
// range: 0x964258-0x964423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00964258(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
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
        uVar1 = *(uint *)(lVar7 + 0x148);
        lVar6 = ((long)plVar5 - (long)param_1 >> 3) - ((long)plVar5 - (long)param_1 >> 0x3f) >> 1;
        uVar2 = *(uint *)(plVar5[-1] + 0x148);
        uVar3 = *(uint *)(param_1[lVar6] + 0x148);
        if (uVar1 < uVar3) {
          if (uVar3 < uVar2) {
LAB_00964390:
            lVar7 = *param_1;
            *param_1 = param_1[lVar6];
            param_1[lVar6] = lVar7;
            lVar7 = *param_1;
            lVar6 = param_1[1];
            lVar8 = plVar5[-1];
          }
          else {
            if (uVar2 <= uVar1) goto LAB_009643ac;
LAB_009642d0:
            lVar8 = *param_1;
            *param_1 = plVar5[-1];
            plVar5[-1] = lVar8;
            lVar7 = *param_1;
            lVar6 = param_1[1];
          }
        }
        else {
          if (uVar2 <= uVar1) {
            if (uVar3 < uVar2) goto LAB_009642d0;
            goto LAB_00964390;
          }
LAB_009643ac:
          lVar6 = *param_1;
          param_1[1] = lVar6;
          *param_1 = lVar7;
          lVar8 = plVar5[-1];
        }
        plVar4 = plVar5;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 1;
          uVar1 = *(uint *)(lVar6 + 0x148);
          while (uVar1 < *(uint *)(lVar7 + 0x148)) {
            param_2 = param_2 + 1;
            lVar6 = *param_2;
            uVar1 = *(uint *)(lVar6 + 0x148);
          }
          plVar4 = plVar4 + -1;
          uVar1 = *(uint *)(lVar8 + 0x148);
          while (*(uint *)(lVar7 + 0x148) < uVar1) {
            plVar4 = plVar4 + -1;
            lVar8 = *plVar4;
            uVar1 = *(uint *)(lVar8 + 0x148);
          }
          if (plVar4 <= param_2) break;
          *param_2 = lVar8;
          *plVar4 = lVar6;
          lVar8 = plVar4[-1];
          lVar7 = *param_1;
          lVar6 = param_2[1];
        }
        FUN_00964258(param_2,plVar5,param_3,param_4);
        lVar6 = (long)param_2 - (long)param_1;
        if (lVar6 < 0x88) {
          return;
        }
        if (param_3 == 0) break;
        plVar5 = param_2;
      } while( true );
    }
    for (lVar7 = (lVar6 >> 3) + -2 >> 1; FUN_0096382c(param_1,lVar7,lVar6 >> 3,param_1[lVar7]),
        lVar7 != 0; lVar7 = lVar7 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar6 = *param_2;
      *param_2 = *param_1;
      FUN_0096382c(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar6);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

