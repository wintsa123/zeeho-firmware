// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00d14730
// address: 0xd14730
// body: available
// range: 0xd14730-0xd148e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d14730(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = (long)param_2 - (long)param_1;
  if (0x87 < lVar1) {
    if (param_3 != 0) {
      lVar1 = lVar1 >> 4;
      lVar4 = param_1[1];
      param_3 = param_3 + -1;
      lVar6 = param_2[-1];
      lVar5 = param_1[lVar1];
      if (lVar5 <= lVar4) goto LAB_00d14834;
LAB_00d14774:
      if (lVar5 < lVar6) goto LAB_00d14844;
      if (lVar6 <= lVar4) goto LAB_00d14860;
      do {
        lVar5 = *param_1;
        *param_1 = lVar6;
        param_2[-1] = lVar5;
        lVar1 = param_1[1];
        lVar4 = *param_1;
        plVar3 = param_2;
        while( true ) {
          while( true ) {
            plVar2 = plVar3;
            param_2 = param_1;
            while( true ) {
              param_2 = param_2 + 1;
              while (lVar1 < lVar4) {
                param_2 = param_2 + 1;
                lVar1 = *param_2;
              }
              plVar2 = plVar2 + -1;
              while (lVar4 < lVar5) {
                plVar2 = plVar2 + -1;
                lVar5 = *plVar2;
              }
              if (plVar2 <= param_2) break;
              *param_2 = lVar5;
              *plVar2 = lVar1;
              lVar5 = plVar2[-1];
              lVar1 = param_2[1];
              lVar4 = *param_1;
            }
            FUN_00d14730(param_2,plVar3,param_3);
            lVar1 = (long)param_2 - (long)param_1;
            if (lVar1 < 0x88) {
              return;
            }
            if (param_3 == 0) goto LAB_00d14878;
            lVar1 = lVar1 >> 4;
            lVar4 = param_1[1];
            param_3 = param_3 + -1;
            lVar5 = param_1[lVar1];
            lVar6 = param_2[-1];
            if (lVar4 < lVar5) goto LAB_00d14774;
LAB_00d14834:
            if (lVar6 <= lVar4) break;
LAB_00d14860:
            lVar1 = *param_1;
            param_1[1] = lVar1;
            *param_1 = lVar4;
            lVar5 = param_2[-1];
            plVar3 = param_2;
          }
          if (lVar5 < lVar6) break;
LAB_00d14844:
          lVar4 = *param_1;
          *param_1 = lVar5;
          param_1[lVar1] = lVar4;
          lVar1 = param_1[1];
          lVar5 = param_2[-1];
          lVar4 = *param_1;
          plVar3 = param_2;
        }
      } while( true );
    }
LAB_00d14878:
    for (lVar4 = (lVar1 >> 3) + -2 >> 1; FUN_007c0864(param_1,lVar4,lVar1 >> 3,param_1[lVar4],0),
        lVar4 != 0; lVar4 = lVar4 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar1 = *param_2;
      *param_2 = *param_1;
      FUN_007c0864(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar1,0);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

