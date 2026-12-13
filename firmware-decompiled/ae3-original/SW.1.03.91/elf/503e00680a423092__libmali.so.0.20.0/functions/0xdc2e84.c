// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00dc2e84
// address: 0xdc2e84
// body: available
// range: 0xdc2e84-0xdc3063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc2e84(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  
  lVar2 = (long)param_2 - (long)param_1;
  if (0x10f < lVar2) {
    puVar7 = param_2;
    if (param_3 != 0) {
      do {
        uVar4 = param_1[2];
        param_3 = param_3 + -1;
        uVar5 = puVar7[-2];
        lVar2 = ((long)puVar7 - (long)param_1 >> 4) - ((long)puVar7 - (long)param_1 >> 0x3f) >> 1;
        uVar3 = param_1[lVar2 * 2];
        puVar1 = param_1 + lVar2 * 2;
        if (uVar4 < uVar3) {
          if (uVar5 <= uVar3) {
            if (uVar4 < uVar5) goto LAB_00dc2ef8;
            goto LAB_00dc2fd4;
          }
LAB_00dc2fc0:
          uVar4 = puVar1[1];
          uVar3 = *param_1;
          uVar5 = param_1[1];
          *param_1 = *puVar1;
          param_1[1] = uVar4;
          *puVar1 = uVar3;
          puVar1[1] = uVar5;
        }
        else if (uVar4 < uVar5) {
LAB_00dc2fd4:
          uVar3 = *param_1;
          uVar4 = param_1[1];
          *param_1 = param_1[2];
          param_1[1] = param_1[3];
          param_1[2] = uVar3;
          param_1[3] = uVar4;
        }
        else {
          if (uVar5 <= uVar3) goto LAB_00dc2fc0;
LAB_00dc2ef8:
          uVar4 = puVar7[-1];
          uVar3 = *param_1;
          uVar5 = param_1[1];
          *param_1 = puVar7[-2];
          param_1[1] = uVar4;
          puVar7[-2] = uVar3;
          puVar7[-1] = uVar5;
        }
        puVar6 = puVar7;
        puVar1 = param_1;
        while( true ) {
          param_2 = puVar1 + 2;
          uVar3 = *param_1;
          if (*param_2 < uVar3) {
            puVar1 = puVar1 + 4;
            do {
              param_2 = puVar1;
              puVar1 = param_2 + 2;
            } while (*param_2 < uVar3);
          }
          puVar1 = puVar6 + -2;
          if (uVar3 < puVar6[-2]) {
            puVar6 = puVar6 + -4;
            do {
              puVar1 = puVar6;
              puVar6 = puVar1 + -2;
            } while (uVar3 < *puVar1);
          }
          puVar6 = puVar1;
          if (puVar6 <= param_2) break;
          uVar4 = puVar6[1];
          uVar3 = *param_2;
          uVar5 = param_2[1];
          *param_2 = *puVar6;
          param_2[1] = uVar4;
          *puVar6 = uVar3;
          puVar6[1] = uVar5;
          puVar1 = param_2;
        }
        FUN_00dc2e84(param_2,puVar7,param_3);
        lVar2 = (long)param_2 - (long)param_1;
        if (lVar2 < 0x110) {
          return;
        }
        if (param_3 == 0) break;
        puVar7 = param_2;
      } while( true );
    }
    lVar8 = (lVar2 >> 4) + -2 >> 1;
    puVar7 = param_1 + lVar8 * 2;
    while( true ) {
      FUN_00dc2d74(param_1,lVar8,lVar2 >> 4,*puVar7,puVar7[1],0);
      if (lVar8 == 0) break;
      lVar8 = lVar8 + -1;
      puVar7 = puVar7 + -2;
    }
    do {
      puVar7 = param_2 + -2;
      uVar3 = *puVar7;
      uVar4 = param_2[-1];
      uVar5 = param_1[1];
      *puVar7 = *param_1;
      param_2[-1] = uVar5;
      FUN_00dc2d74(param_1,0,(long)puVar7 - (long)param_1 >> 4,uVar3,uVar4,0);
      param_2 = puVar7;
    } while (0x1f < (long)puVar7 - (long)param_1);
  }
  return;
}

