// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00f27df8
// address: 0xf27df8
// body: available
// range: 0xf27df8-0xf27fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f27df8(ulong *param_1,ulong *param_2,long param_3)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  lVar1 = (long)param_2 - (long)param_1;
  if (0x87 < lVar1) {
    if (param_3 != 0) {
      lVar1 = lVar1 >> 4;
      uVar4 = param_1[1];
      param_3 = param_3 + -1;
      uVar7 = param_2[-1];
      uVar5 = param_1[lVar1];
      if (uVar5 <= uVar4) goto LAB_00f27efc;
LAB_00f27e3c:
      if (uVar5 < uVar7) goto LAB_00f27f0c;
      if (uVar7 <= uVar4) goto LAB_00f27f28;
      do {
        uVar6 = *param_1;
        *param_1 = uVar7;
        param_2[-1] = uVar6;
        uVar5 = param_1[1];
        uVar4 = *param_1;
        puVar3 = param_2;
        while( true ) {
          while( true ) {
            puVar2 = puVar3;
            param_2 = param_1;
            while( true ) {
              param_2 = param_2 + 1;
              while (uVar5 < uVar4) {
                param_2 = param_2 + 1;
                uVar5 = *param_2;
              }
              puVar2 = puVar2 + -1;
              while (uVar4 < uVar6) {
                puVar2 = puVar2 + -1;
                uVar6 = *puVar2;
              }
              if (puVar2 <= param_2) break;
              *param_2 = uVar6;
              *puVar2 = uVar5;
              uVar6 = puVar2[-1];
              uVar5 = param_2[1];
              uVar4 = *param_1;
            }
            FUN_00f27df8(param_2,puVar3,param_3);
            lVar1 = (long)param_2 - (long)param_1;
            if (lVar1 < 0x88) {
              return;
            }
            if (param_3 == 0) goto LAB_00f27f40;
            lVar1 = lVar1 >> 4;
            uVar4 = param_1[1];
            param_3 = param_3 + -1;
            uVar5 = param_1[lVar1];
            uVar7 = param_2[-1];
            if (uVar4 < uVar5) goto LAB_00f27e3c;
LAB_00f27efc:
            if (uVar7 <= uVar4) break;
LAB_00f27f28:
            uVar5 = *param_1;
            param_1[1] = uVar5;
            *param_1 = uVar4;
            uVar6 = param_2[-1];
            puVar3 = param_2;
          }
          if (uVar5 < uVar7) break;
LAB_00f27f0c:
          uVar4 = *param_1;
          *param_1 = uVar5;
          param_1[lVar1] = uVar4;
          uVar5 = param_1[1];
          uVar6 = param_2[-1];
          uVar4 = *param_1;
          puVar3 = param_2;
        }
      } while( true );
    }
LAB_00f27f40:
    for (lVar8 = (lVar1 >> 3) + -2 >> 1; FUN_00f27d10(param_1,lVar8,lVar1 >> 3,param_1[lVar8],0),
        lVar8 != 0; lVar8 = lVar8 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar4 = *param_2;
      *param_2 = *param_1;
      FUN_00f27d10(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar4,0);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

