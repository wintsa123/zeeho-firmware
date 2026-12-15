// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_008646ac
// address: 0x8646ac
// body: available
// range: 0x8646ac-0x864897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008646ac(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x10f < lVar3) {
    puVar6 = param_2;
    if (param_3 != 0) {
      do {
        lVar8 = param_1[3];
        param_3 = param_3 + -1;
        puVar4 = param_1 + (lVar3 >> 5) * 2;
        lVar10 = puVar6[-1];
        lVar7 = puVar4[1];
        if (lVar8 < lVar7) {
          if (lVar10 <= lVar7) {
            if (lVar8 < lVar10) goto LAB_00864710;
            goto LAB_00864800;
          }
LAB_008647dc:
          uVar1 = puVar4[1];
          uVar9 = param_1[1];
          uVar11 = *param_1;
          *param_1 = *puVar4;
          param_1[1] = uVar1;
          param_1[(lVar3 >> 5) * 2] = uVar11;
          puVar4[1] = uVar9;
          lVar7 = puVar6[-1];
          lVar3 = param_1[3];
        }
        else if (lVar8 < lVar10) {
LAB_00864800:
          uVar1 = param_1[2];
          uVar9 = param_1[3];
          lVar3 = param_1[1];
          param_1[3] = lVar3;
          param_1[2] = *param_1;
          *param_1 = uVar1;
          param_1[1] = uVar9;
          lVar7 = puVar6[-1];
        }
        else {
          if (lVar10 <= lVar7) goto LAB_008647dc;
LAB_00864710:
          uVar1 = puVar6[-1];
          lVar7 = param_1[1];
          uVar9 = *param_1;
          *param_1 = puVar6[-2];
          param_1[1] = uVar1;
          puVar6[-2] = uVar9;
          puVar6[-1] = lVar7;
          lVar3 = param_1[3];
        }
        puVar4 = puVar6;
        param_2 = param_1;
        while( true ) {
          puVar2 = param_2;
          while( true ) {
            param_2 = puVar2 + 2;
            puVar5 = puVar4;
            if ((long)param_1[1] <= lVar3) break;
            lVar3 = puVar2[5];
            puVar2 = param_2;
          }
          while (puVar4 = puVar5 + -2, (long)param_1[1] < lVar7) {
            lVar7 = puVar5[-3];
            puVar5 = puVar4;
          }
          if (puVar4 <= param_2) break;
          uVar9 = *param_2;
          uVar1 = puVar5[-1];
          *param_2 = *puVar4;
          puVar2[3] = uVar1;
          *puVar4 = uVar9;
          puVar5[-1] = lVar3;
          lVar7 = puVar5[-3];
          lVar3 = puVar2[5];
        }
        FUN_008646ac(param_2,puVar6,param_3,param_4);
        lVar3 = (long)param_2 - (long)param_1;
        if (lVar3 < 0x110) {
          return;
        }
        if (param_3 == 0) break;
        puVar6 = param_2;
      } while( true );
    }
    lVar7 = (lVar3 >> 4) + -2 >> 1;
    puVar6 = param_1 + lVar7 * 2;
    while( true ) {
      FUN_00863dc0(param_1,lVar7,lVar3 >> 4,*puVar6,puVar6[1]);
      if (lVar7 == 0) break;
      lVar7 = lVar7 + -1;
      puVar6 = puVar6 + -2;
    }
    do {
      puVar6 = param_2 + -2;
      uVar1 = *puVar6;
      uVar9 = param_2[-1];
      uVar11 = param_1[1];
      *puVar6 = *param_1;
      param_2[-1] = uVar11;
      FUN_00863dc0(param_1,0,(long)puVar6 - (long)param_1 >> 4,uVar1,uVar9);
      param_2 = puVar6;
    } while (0x1f < (long)puVar6 - (long)param_1);
  }
  return;
}

