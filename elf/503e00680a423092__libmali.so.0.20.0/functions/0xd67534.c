// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00d67534
// address: 0xd67534
// body: available
// range: 0xd67534-0xd6777f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d67534(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x197 < lVar4) {
    if (param_3 != 0) {
      puVar5 = param_2;
      while( true ) {
        param_3 = param_3 + -1;
        FUN_00d666b8(param_1,param_1 + 3,param_1 + ((lVar4 >> 3) * -0x5555555555555555 >> 1) * 3,
                     puVar5 + -3,0);
        param_2 = param_1 + 3;
        puVar7 = puVar5;
        while( true ) {
          while( true ) {
            local_40 = *param_2;
            uStack_38 = param_2[1];
            local_60 = *param_1;
            uStack_58 = param_1[1];
            local_50 = param_1[2];
            local_30 = param_2[2];
            cVar3 = FUN_00d62b34(&local_40,&local_60);
            if (cVar3 == '\0') break;
            param_2 = param_2 + 3;
          }
          do {
            puVar2 = puVar7;
            puVar7 = puVar2 + -3;
            local_60 = *param_1;
            uStack_58 = param_1[1];
            local_50 = param_1[2];
            local_40 = *puVar7;
            uStack_38 = puVar2[-2];
            local_30 = puVar2[-1];
            cVar3 = FUN_00d62b34(&local_60,&local_40);
          } while (cVar3 != '\0');
          if (puVar7 <= param_2) break;
          uVar1 = puVar2[-2];
          local_18 = *param_2;
          uStack_10 = param_2[1];
          *param_2 = *puVar7;
          param_2[1] = uVar1;
          local_8 = param_2[2];
          param_2[2] = puVar2[-1];
          puVar2[-1] = local_8;
          *puVar7 = local_18;
          puVar2[-2] = uStack_10;
          param_2 = param_2 + 3;
        }
        FUN_00d67534(param_2,puVar5,param_3);
        lVar4 = (long)param_2 - (long)param_1;
        if (lVar4 < 0x198) {
          return;
        }
        if (param_3 == 0) break;
        puVar5 = param_2;
      }
    }
    lVar4 = (lVar4 >> 3) * -0x5555555555555555;
    lVar6 = lVar4 + -2 >> 1;
    puVar5 = param_1 + lVar6 * 3;
    while( true ) {
      local_40 = *puVar5;
      uStack_38 = puVar5[1];
      local_30 = puVar5[2];
      puVar5 = puVar5 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00d672b0(param_1,lVar6,lVar4,&local_40,0);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
    }
    do {
      puVar5 = param_2 + -3;
      local_30 = param_2[-1];
      uVar1 = param_1[1];
      local_40 = *puVar5;
      uStack_38 = param_2[-2];
      *puVar5 = *param_1;
      param_2[-2] = uVar1;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00d672b0(param_1,0,((long)puVar5 - (long)param_1 >> 3) * -0x5555555555555555,&local_40,0);
      param_2 = puVar5;
    } while (0x2f < (long)puVar5 - (long)param_1);
  }
  return;
}

