// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_007fd96c
// address: 0x7fd96c
// body: available
// range: 0x7fd96c-0x7fdc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fd96c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x2a7 < lVar5) {
    if (param_3 != 0) {
      puVar8 = param_2;
      do {
        param_3 = param_3 + -1;
        lVar5 = param_1[6] + 0x18;
        lVar9 = (param_1 + ((((long)puVar8 - (long)param_1 >> 3) * -0x3333333333333333) / 2) * 5)[1]
                + 0x18;
        iVar4 = FUN_00fd9610(lVar5,lVar9);
        if (iVar4 < 0) {
          lVar1 = puVar8[-4] + 0x18;
          iVar4 = FUN_00fd9610(lVar9,lVar1);
          if (-1 < iVar4) {
            iVar4 = FUN_00fd9610(lVar5,lVar1);
            if (iVar4 < 0) goto LAB_007fdb38;
            goto LAB_007fdb28;
          }
LAB_007fda28:
          FUN_007fd930(param_1,param_1 + ((((long)puVar8 - (long)param_1 >> 3) * -0x3333333333333333
                                          ) / 2) * 5);
        }
        else {
          lVar1 = puVar8[-4] + 0x18;
          iVar4 = FUN_00fd9610(lVar5,lVar1);
          if (iVar4 < 0) {
LAB_007fdb28:
            FUN_007fd930(param_1,param_1 + 5);
          }
          else {
            iVar4 = FUN_00fd9610(lVar9,lVar1);
            if (-1 < iVar4) goto LAB_007fda28;
LAB_007fdb38:
            FUN_007fd930(param_1,puVar8 + -5);
          }
        }
        puVar6 = param_1 + 5;
        puVar7 = puVar8;
        while( true ) {
          lVar5 = param_1[1];
          do {
            param_2 = puVar6;
            iVar4 = FUN_00fd9610(param_2[1] + 0x18,lVar5 + 0x18);
            puVar6 = param_2 + 5;
          } while (iVar4 < 0);
          do {
            puVar3 = puVar7;
            puVar7 = puVar3 + -5;
            iVar4 = FUN_00fd9610(lVar5 + 0x18,puVar3[-4] + 0x18);
          } while (iVar4 < 0);
          if (puVar7 <= param_2) break;
          uVar2 = puVar3[-4];
          local_28 = *param_2;
          uStack_20 = param_2[1];
          *param_2 = *puVar7;
          param_2[1] = uVar2;
          local_8 = param_2[4];
          uVar2 = puVar3[-2];
          local_18 = param_2[2];
          uStack_10 = param_2[3];
          param_2[2] = puVar3[-3];
          param_2[3] = uVar2;
          *(undefined4 *)(param_2 + 4) = *(undefined4 *)(puVar3 + -1);
          puVar6 = param_2 + 5;
          *(int *)(puVar3 + -1) = (int)local_8;
          *puVar7 = local_28;
          puVar3[-4] = uStack_20;
          puVar3[-3] = local_18;
          puVar3[-2] = uStack_10;
        }
        FUN_007fd96c(param_2,puVar8,param_3,param_4);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0x2a8) {
          return;
        }
        if (param_3 == 0) break;
        puVar8 = param_2;
      } while( true );
    }
    lVar5 = (lVar5 >> 3) * -0x3333333333333333;
    lVar9 = lVar5 + -2 >> 1;
    puVar8 = param_1 + lVar9 * 5;
    while( true ) {
      local_40 = puVar8[4];
      local_60 = *puVar8;
      uStack_58 = puVar8[1];
      local_50 = puVar8[2];
      uStack_48 = puVar8[3];
      puVar8 = puVar8 + -5;
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_007eebac(param_1,lVar9,lVar5,&local_60);
      if (lVar9 == 0) break;
      lVar9 = lVar9 + -1;
    }
    do {
      puVar8 = param_2 + -5;
      uVar2 = param_1[1];
      local_60 = *puVar8;
      uStack_58 = param_2[-4];
      *puVar8 = *param_1;
      param_2[-4] = uVar2;
      local_50 = param_2[-3];
      uStack_48 = param_2[-2];
      uVar2 = param_1[3];
      param_2[-3] = param_1[2];
      param_2[-2] = uVar2;
      local_40 = param_2[-1];
      *(undefined4 *)(param_2 + -1) = *(undefined4 *)(param_1 + 4);
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_007eebac(param_1,0,((long)puVar8 - (long)param_1 >> 3) * -0x3333333333333333,&local_60);
      param_2 = puVar8;
    } while (0x4f < (long)puVar8 - (long)param_1);
  }
  return;
}

