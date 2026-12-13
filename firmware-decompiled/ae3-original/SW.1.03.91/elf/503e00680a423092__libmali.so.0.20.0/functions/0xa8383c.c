// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00a8383c
// address: 0xa8383c
// body: available
// range: 0xa8383c-0xa83b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8383c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x197 < lVar3) {
    if (param_3 != 0) {
      puVar6 = param_1 + 3;
      puVar5 = param_2;
      do {
        puVar4 = puVar5 + -3;
        param_3 = param_3 + -1;
        puVar8 = param_1 + ((lVar3 >> 3) * -0x5555555555555555 >> 1) * 3;
        cVar2 = FUN_00a834fc(puVar6,puVar8);
        if (cVar2 == '\0') {
          cVar2 = FUN_00a834fc(puVar6,puVar4);
          if (cVar2 == '\0') {
            cVar2 = FUN_00a834fc(puVar8,puVar4);
            if (cVar2 != '\0') goto LAB_00a839f8;
            goto LAB_00a838c4;
          }
LAB_00a839b8:
          local_8 = param_1[2];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          *param_1 = *puVar6;
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[5] = local_8;
          *puVar6 = local_18;
          param_1[4] = uStack_10;
        }
        else {
          cVar2 = FUN_00a834fc(puVar8,puVar4);
          if (cVar2 == '\0') {
            cVar2 = FUN_00a834fc(puVar6,puVar4);
            if (cVar2 == '\0') goto LAB_00a839b8;
LAB_00a839f8:
            local_8 = param_1[2];
            uVar1 = puVar5[-2];
            local_18 = *param_1;
            uStack_10 = param_1[1];
            *param_1 = *puVar4;
            param_1[1] = uVar1;
            param_1[2] = puVar5[-1];
            puVar5[-1] = local_8;
            *puVar4 = local_18;
            puVar5[-2] = uStack_10;
          }
          else {
LAB_00a838c4:
            local_8 = param_1[2];
            uVar1 = puVar8[1];
            local_18 = *param_1;
            uStack_10 = param_1[1];
            *param_1 = *puVar8;
            param_1[1] = uVar1;
            param_1[2] = puVar8[2];
            puVar8[2] = local_8;
            *puVar8 = local_18;
            puVar8[1] = uStack_10;
          }
        }
        param_2 = puVar6;
        puVar8 = puVar5;
        while( true ) {
          while( true ) {
            cVar2 = FUN_00a834fc(param_2,param_1);
            if (cVar2 == '\0') break;
            param_2 = param_2 + 3;
          }
          cVar2 = FUN_00a834fc(param_1,puVar8 + -3);
          puVar8 = puVar8 + -3;
          while (cVar2 != '\0') {
            puVar8 = puVar8 + -3;
            cVar2 = FUN_00a834fc(param_1,puVar8);
          }
          if (puVar8 <= param_2) break;
          uVar1 = puVar8[1];
          local_18 = *param_2;
          uStack_10 = param_2[1];
          *param_2 = *puVar8;
          param_2[1] = uVar1;
          local_8 = param_2[2];
          param_2[2] = puVar8[2];
          puVar8[2] = local_8;
          *puVar8 = local_18;
          puVar8[1] = uStack_10;
          param_2 = param_2 + 3;
        }
        FUN_00a8383c(param_2,puVar5,param_3);
        lVar3 = (long)param_2 - (long)param_1;
        if (lVar3 < 0x198) {
          return;
        }
        if (param_3 == 0) break;
        puVar5 = param_2;
      } while( true );
    }
    lVar3 = (lVar3 >> 3) * -0x5555555555555555;
    lVar7 = lVar3 + -2 >> 1;
    puVar6 = param_1 + lVar7 * 3;
    while( true ) {
      local_40 = *puVar6;
      uStack_38 = puVar6[1];
      local_30 = puVar6[2];
      puVar6 = puVar6 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00a83638(param_1,lVar7,lVar3,&local_40);
      if (lVar7 == 0) break;
      lVar7 = lVar7 + -1;
    }
    do {
      puVar6 = param_2 + -3;
      local_30 = param_2[-1];
      uVar1 = param_1[1];
      local_40 = *puVar6;
      uStack_38 = param_2[-2];
      *puVar6 = *param_1;
      param_2[-2] = uVar1;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00a83638(param_1,0,((long)puVar6 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = puVar6;
    } while (0x2f < (long)puVar6 - (long)param_1);
  }
  return;
}

