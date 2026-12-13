// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_007c2fbc
// address: 0x7c2fbc
// body: available
// range: 0x7c2fbc-0x7c323f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c2fbc(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long local_40;
  long lStack_38;
  long local_30;
  long local_18;
  long lStack_10;
  long local_8;
  
  lVar1 = (long)param_2 - (long)param_1;
  if (0x197 < lVar1) {
    if (param_3 != 0) {
      plVar7 = param_1 + 3;
      plVar3 = param_2;
      do {
        lVar5 = param_1[3];
        param_3 = param_3 + -1;
        lVar1 = (lVar1 >> 3) * -0x5555555555555555 >> 1;
        lVar4 = plVar3[-3];
        plVar6 = param_1 + lVar1 * 3;
        lVar1 = param_1[lVar1 * 3];
        if (lVar5 < lVar1) {
          if (lVar4 <= lVar1) {
            if (lVar5 < lVar4) goto LAB_007c3034;
            goto LAB_007c313c;
          }
LAB_007c3110:
          local_8 = param_1[2];
          lVar1 = plVar6[1];
          local_18 = *param_1;
          lStack_10 = param_1[1];
          *param_1 = *plVar6;
          param_1[1] = lVar1;
          param_1[2] = plVar6[2];
          plVar6[2] = local_8;
          *plVar6 = local_18;
          plVar6[1] = lStack_10;
        }
        else if (lVar5 < lVar4) {
LAB_007c313c:
          local_8 = param_1[2];
          local_18 = *param_1;
          lStack_10 = param_1[1];
          *param_1 = *plVar7;
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[5] = local_8;
          *plVar7 = local_18;
          param_1[4] = lStack_10;
        }
        else {
          if (lVar4 <= lVar1) goto LAB_007c3110;
LAB_007c3034:
          local_8 = param_1[2];
          local_18 = *param_1;
          lStack_10 = param_1[1];
          lVar1 = plVar3[-2];
          *param_1 = plVar3[-3];
          param_1[1] = lVar1;
          param_1[2] = plVar3[-1];
          plVar3[-3] = local_18;
          plVar3[-2] = lStack_10;
          plVar3[-1] = local_8;
        }
        plVar2 = plVar3;
        plVar6 = plVar7;
        while( true ) {
          lVar1 = *plVar6;
          param_2 = plVar6;
          while (lVar1 < *param_1) {
            param_2 = param_2 + 3;
            lVar1 = *param_2;
          }
          plVar6 = plVar2 + -3;
          plVar2 = plVar2 + -3;
          lVar1 = *plVar6;
          while (*param_1 < lVar1) {
            plVar2 = plVar2 + -3;
            lVar1 = *plVar2;
          }
          if (plVar2 <= param_2) break;
          lVar1 = plVar2[1];
          local_18 = *param_2;
          lStack_10 = param_2[1];
          *param_2 = *plVar2;
          param_2[1] = lVar1;
          local_8 = param_2[2];
          plVar6 = param_2 + 3;
          param_2[2] = plVar2[2];
          plVar2[2] = local_8;
          *plVar2 = local_18;
          plVar2[1] = lStack_10;
        }
        FUN_007c2fbc(param_2,plVar3,param_3);
        lVar1 = (long)param_2 - (long)param_1;
        if (lVar1 < 0x198) {
          return;
        }
        if (param_3 == 0) break;
        plVar3 = param_2;
      } while( true );
    }
    lVar1 = (lVar1 >> 3) * -0x5555555555555555;
    lVar4 = lVar1 + -2 >> 1;
    plVar7 = param_1 + lVar4 * 3;
    while( true ) {
      local_40 = *plVar7;
      lStack_38 = plVar7[1];
      local_30 = plVar7[2];
      plVar7 = plVar7 + -3;
      local_18 = local_40;
      lStack_10 = lStack_38;
      local_8 = local_30;
      FUN_007c29c4(param_1,lVar4,lVar1,&local_40);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
    }
    do {
      plVar7 = param_2 + -3;
      local_30 = param_2[-1];
      lVar1 = param_1[1];
      local_40 = *plVar7;
      lStack_38 = param_2[-2];
      *plVar7 = *param_1;
      param_2[-2] = lVar1;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      lStack_10 = lStack_38;
      local_8 = local_30;
      FUN_007c29c4(param_1,0,((long)plVar7 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = plVar7;
    } while (0x2f < (long)plVar7 - (long)param_1);
  }
  return;
}

