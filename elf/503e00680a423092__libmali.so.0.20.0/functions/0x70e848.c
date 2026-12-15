// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0070e848
// address: 0x70e848
// body: available
// range: 0x70e848-0x70eae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070e848(uint *param_1,uint *param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x197 < lVar5) {
    if (param_3 != 0) {
      puVar9 = param_1 + 6;
      puVar7 = param_2;
      do {
        uVar2 = param_1[6];
        param_3 = param_3 + -1;
        lVar5 = (lVar5 >> 3) * -0x5555555555555555 >> 1;
        puVar8 = param_1 + lVar5 * 6;
        uVar4 = param_1[lVar5 * 6];
        uVar3 = puVar7[-6];
        if (uVar2 < uVar4) {
          if (uVar3 <= uVar4) {
            if (uVar2 < uVar3) goto LAB_0070e8d0;
            goto LAB_0070e9e0;
          }
LAB_0070e9b4:
          local_8 = *(undefined8 *)(param_1 + 4);
          uVar1 = *(undefined8 *)(puVar8 + 2);
          local_18 = *(undefined8 *)param_1;
          uStack_10 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)puVar8;
          *(undefined8 *)(param_1 + 2) = uVar1;
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(puVar8 + 4);
          *(undefined8 *)(puVar8 + 4) = local_8;
          *(undefined8 *)puVar8 = local_18;
          *(undefined8 *)(puVar8 + 2) = uStack_10;
        }
        else if (uVar2 < uVar3) {
LAB_0070e9e0:
          local_8 = *(undefined8 *)(param_1 + 4);
          local_18 = *(undefined8 *)param_1;
          uStack_10 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)puVar9;
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 10);
          *(undefined8 *)(param_1 + 10) = local_8;
          *(undefined8 *)puVar9 = local_18;
          *(undefined8 *)(param_1 + 8) = uStack_10;
        }
        else {
          if (uVar3 <= uVar4) goto LAB_0070e9b4;
LAB_0070e8d0:
          local_8 = *(undefined8 *)(param_1 + 4);
          local_18 = *(undefined8 *)param_1;
          uStack_10 = *(undefined8 *)(param_1 + 2);
          uVar1 = *(undefined8 *)(puVar7 + -4);
          *(undefined8 *)param_1 = *(undefined8 *)(puVar7 + -6);
          *(undefined8 *)(param_1 + 2) = uVar1;
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(puVar7 + -2);
          *(undefined8 *)(puVar7 + -6) = local_18;
          *(undefined8 *)(puVar7 + -4) = uStack_10;
          *(undefined8 *)(puVar7 + -2) = local_8;
        }
        puVar6 = puVar7;
        puVar8 = puVar9;
        while( true ) {
          uVar2 = *puVar8;
          param_2 = puVar8;
          while (uVar2 < *param_1) {
            param_2 = param_2 + 6;
            uVar2 = *param_2;
          }
          puVar8 = puVar6 + -6;
          puVar6 = puVar6 + -6;
          uVar2 = *puVar8;
          while (*param_1 < uVar2) {
            puVar6 = puVar6 + -6;
            uVar2 = *puVar6;
          }
          if (puVar6 <= param_2) break;
          uVar1 = *(undefined8 *)(puVar6 + 2);
          local_18 = *(undefined8 *)param_2;
          uStack_10 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)param_2 = *(undefined8 *)puVar6;
          *(undefined8 *)(param_2 + 2) = uVar1;
          local_8 = *(undefined8 *)(param_2 + 4);
          puVar8 = param_2 + 6;
          *(undefined8 *)(param_2 + 4) = *(undefined8 *)(puVar6 + 4);
          *(undefined8 *)(puVar6 + 4) = local_8;
          *(undefined8 *)puVar6 = local_18;
          *(undefined8 *)(puVar6 + 2) = uStack_10;
        }
        FUN_0070e848(param_2,puVar7,param_3,param_4);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0x198) {
          return;
        }
        if (param_3 == 0) break;
        puVar7 = param_2;
      } while( true );
    }
    lVar5 = (lVar5 >> 3) * -0x5555555555555555;
    lVar10 = lVar5 + -2 >> 1;
    puVar9 = param_1 + lVar10 * 6;
    while( true ) {
      local_40 = *(undefined8 *)puVar9;
      uStack_38 = *(undefined8 *)(puVar9 + 2);
      local_30 = *(undefined8 *)(puVar9 + 4);
      puVar9 = puVar9 + -6;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_0070e67c(param_1,lVar10,lVar5,&local_40);
      if (lVar10 == 0) break;
      lVar10 = lVar10 + -1;
    }
    do {
      puVar9 = param_2 + -6;
      local_30 = *(undefined8 *)(param_2 + -2);
      uVar1 = *(undefined8 *)(param_1 + 2);
      local_40 = *(undefined8 *)puVar9;
      uStack_38 = *(undefined8 *)(param_2 + -4);
      *(undefined8 *)puVar9 = *(undefined8 *)param_1;
      *(undefined8 *)(param_2 + -4) = uVar1;
      *(undefined8 *)(param_2 + -2) = *(undefined8 *)(param_1 + 4);
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_0070e67c(param_1,0,((long)puVar9 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = puVar9;
    } while (0x2f < (long)puVar9 - (long)param_1);
  }
  return;
}

