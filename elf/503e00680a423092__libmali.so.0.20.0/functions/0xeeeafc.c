// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00eeeafc
// address: 0xeeeafc
// body: available
// range: 0xeeeafc-0xeeedc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeeafc(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x197 < lVar3) {
    if (param_3 != 0) {
      do {
        uVar6 = param_1[5];
        param_3 = param_3 + -1;
        uVar8 = param_2[-1];
        lVar3 = (lVar3 >> 3) * -0x5555555555555555 >> 1;
        uVar7 = param_1[lVar3 * 3 + 2];
        if (uVar6 < uVar7) {
          if (uVar8 <= uVar7) {
            if (uVar6 < uVar8) goto LAB_00eeeb74;
            goto LAB_00eeecb4;
          }
LAB_00eeec74:
          uVar4 = *param_1;
          *param_1 = param_1[lVar3 * 3];
          param_1[lVar3 * 3] = uVar4;
          uVar4 = param_1[1];
          param_1[1] = param_1[lVar3 * 3 + 1];
          param_1[lVar3 * 3 + 1] = uVar4;
          uVar4 = param_1[2];
          param_1[2] = param_1[lVar3 * 3 + 2];
          param_1[lVar3 * 3 + 2] = uVar4;
          uVar8 = param_1[5];
          uVar7 = param_2[-1];
          uVar6 = param_1[2];
        }
        else if (uVar6 < uVar8) {
LAB_00eeecb4:
          uVar8 = param_1[2];
          uVar9 = *param_1;
          uVar4 = param_1[1];
          *param_1 = param_1[3];
          param_1[3] = uVar9;
          param_1[1] = param_1[4];
          param_1[4] = uVar4;
          param_1[2] = uVar6;
          param_1[5] = uVar8;
          uVar7 = param_2[-1];
        }
        else {
          if (uVar8 <= uVar7) goto LAB_00eeec74;
LAB_00eeeb74:
          uVar4 = *param_1;
          *param_1 = param_2[-3];
          param_2[-3] = uVar4;
          uVar4 = param_1[1];
          param_1[1] = param_2[-2];
          param_2[-2] = uVar4;
          uVar7 = param_1[2];
          param_1[2] = param_2[-1];
          param_2[-1] = uVar7;
          uVar8 = param_1[5];
          uVar6 = param_1[2];
        }
        puVar10 = param_1;
        puVar5 = param_2;
        while( true ) {
          while (puVar1 = puVar10 + 3, uVar8 < uVar6) {
            uVar8 = puVar10[8];
            puVar10 = puVar1;
          }
          while (puVar2 = puVar5 + -3, uVar6 < uVar7) {
            uVar7 = puVar5[-4];
            puVar5 = puVar2;
          }
          if (puVar2 <= puVar1) break;
          uVar4 = *puVar1;
          *puVar1 = *puVar2;
          *puVar2 = uVar4;
          uVar4 = puVar10[4];
          puVar10[4] = puVar5[-2];
          puVar5[-2] = uVar4;
          uVar4 = puVar10[5];
          puVar10[5] = puVar5[-1];
          puVar5[-1] = uVar4;
          uVar7 = puVar5[-4];
          uVar8 = puVar10[8];
          uVar6 = param_1[2];
          puVar10 = puVar1;
          puVar5 = puVar2;
        }
        FUN_00eeeafc(puVar1,param_2,param_3,param_4);
        lVar3 = (long)puVar1 - (long)param_1;
        if (lVar3 < 0x198) {
          return;
        }
        param_2 = puVar1;
      } while (param_3 != 0);
    }
    lVar3 = (lVar3 >> 3) * -0x5555555555555555;
    lVar11 = lVar3 + -2 >> 1;
    puVar10 = param_1 + lVar11 * 3;
    while( true ) {
      local_30 = puVar10[2];
      local_40 = *puVar10;
      uStack_38 = puVar10[1];
      puVar10 = puVar10 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00eee018(param_1,lVar11,lVar3,&local_40);
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
    }
    do {
      puVar10 = param_2 + -3;
      local_30 = param_2[-1];
      local_40 = *puVar10;
      uStack_38 = param_2[-2];
      *puVar10 = *param_1;
      param_2[-2] = param_1[1];
      param_2[-1] = param_1[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00eee018(param_1,0,((long)puVar10 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = puVar10;
    } while (0x2f < (long)puVar10 - (long)param_1);
  }
  return;
}

