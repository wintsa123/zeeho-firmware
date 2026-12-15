// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_009766b4
// address: 0x9766b4
// body: available
// range: 0x9766b4-0x976993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009766b4(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  ulong local_30;
  long local_20;
  ulong local_18;
  long local_10;
  long lStack_8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x21f < lVar3) {
    if (param_3 != 0) {
      plVar7 = param_1 + 4;
      plVar8 = param_2;
      do {
        plVar4 = plVar8 + -4;
        param_3 = param_3 + -1;
        plVar6 = param_1 + (lVar3 >> 6) * 4;
        cVar2 = FUN_0096683c(plVar7,plVar6);
        if (cVar2 == '\0') {
          cVar2 = FUN_0096683c(plVar7,plVar4);
          if (cVar2 == '\0') {
            cVar2 = FUN_0096683c(plVar6,plVar4);
            if (cVar2 != '\0') goto LAB_00976894;
            goto LAB_00976728;
          }
LAB_00976854:
          local_20 = *param_1;
          local_18 = param_1[1];
          *param_1 = *plVar7;
          param_1[1] = param_1[5];
          local_10 = param_1[2];
          lStack_8 = param_1[3];
          param_1[2] = param_1[6];
          param_1[3] = param_1[7];
          *plVar7 = local_20;
          param_1[5] = local_18;
          param_1[6] = local_10;
          param_1[7] = lStack_8;
        }
        else {
          cVar2 = FUN_0096683c(plVar6,plVar4);
          if (cVar2 == '\0') {
            cVar2 = FUN_0096683c(plVar7,plVar4);
            if (cVar2 == '\0') goto LAB_00976854;
LAB_00976894:
            lVar3 = plVar8[-3];
            local_20 = *param_1;
            local_18 = param_1[1];
            *param_1 = *plVar4;
            param_1[1] = lVar3;
            local_10 = param_1[2];
            lStack_8 = param_1[3];
            lVar3 = plVar8[-1];
            param_1[2] = plVar8[-2];
            param_1[3] = lVar3;
            *plVar4 = local_20;
            plVar8[-3] = local_18;
            plVar8[-2] = local_10;
            plVar8[-1] = lStack_8;
          }
          else {
LAB_00976728:
            lVar3 = plVar6[1];
            local_20 = *param_1;
            local_18 = param_1[1];
            *param_1 = *plVar6;
            param_1[1] = lVar3;
            local_10 = param_1[2];
            lStack_8 = param_1[3];
            lVar3 = plVar6[3];
            param_1[2] = plVar6[2];
            param_1[3] = lVar3;
            *plVar6 = local_20;
            plVar6[1] = local_18;
            plVar6[2] = local_10;
            plVar6[3] = lStack_8;
          }
        }
        param_2 = plVar7;
        plVar6 = plVar8;
        while( true ) {
          while( true ) {
            FUN_00ea56c4(auStack_38,*(undefined8 *)(*param_2 + 0x18),
                         *(undefined8 *)(*param_2 + 0x20));
            uVar1 = local_30;
            FUN_00ea56c4(&local_20,*(undefined8 *)(*param_1 + 0x18),*(undefined8 *)(*param_1 + 0x20)
                        );
            if (local_18 <= uVar1) break;
            param_2 = param_2 + 4;
          }
          do {
            plVar4 = plVar6;
            plVar6 = plVar4 + -4;
            FUN_00ea56c4(auStack_38,*(undefined8 *)(*param_1 + 0x18),
                         *(undefined8 *)(*param_1 + 0x20));
            uVar1 = local_30;
            FUN_00ea56c4(&local_20,*(undefined8 *)(*plVar6 + 0x18),*(undefined8 *)(*plVar6 + 0x20));
          } while (uVar1 < local_18);
          if (plVar6 <= param_2) break;
          local_20 = *param_2;
          local_18 = param_2[1];
          local_10 = param_2[2];
          lStack_8 = param_2[3];
          lVar3 = plVar4[-3];
          *param_2 = *plVar6;
          param_2[1] = lVar3;
          lVar3 = plVar4[-1];
          param_2[2] = plVar4[-2];
          param_2[3] = lVar3;
          *plVar6 = local_20;
          plVar4[-3] = local_18;
          plVar4[-2] = local_10;
          plVar4[-1] = lStack_8;
          param_2 = param_2 + 4;
        }
        FUN_009766b4(param_2,plVar8,param_3);
        lVar3 = (long)param_2 - (long)param_1;
        if (lVar3 < 0x220) {
          return;
        }
        if (param_3 == 0) break;
        plVar8 = param_2;
      } while( true );
    }
    lVar5 = (lVar3 >> 5) + -2 >> 1;
    plVar7 = param_1 + lVar5 * 4;
    while( true ) {
      local_50 = plVar7[2];
      lStack_48 = plVar7[3];
      local_60 = *plVar7;
      lStack_58 = plVar7[1];
      plVar7 = plVar7 + -4;
      local_20 = local_60;
      local_18 = lStack_58;
      local_10 = local_50;
      lStack_8 = lStack_48;
      FUN_00976494(param_1,lVar5,lVar3 >> 5,&local_60,0);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    }
    do {
      plVar7 = param_2 + -4;
      local_60 = *plVar7;
      lStack_58 = param_2[-3];
      lVar3 = param_1[1];
      *plVar7 = *param_1;
      param_2[-3] = lVar3;
      local_50 = param_2[-2];
      lStack_48 = param_2[-1];
      lVar3 = param_1[3];
      param_2[-2] = param_1[2];
      param_2[-1] = lVar3;
      local_20 = local_60;
      local_18 = lStack_58;
      local_10 = local_50;
      lStack_8 = lStack_48;
      FUN_00976494(param_1,0,(long)plVar7 - (long)param_1 >> 5,&local_60,0);
      param_2 = plVar7;
    } while (0x3f < (long)plVar7 - (long)param_1);
  }
  return;
}

