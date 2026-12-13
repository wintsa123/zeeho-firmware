// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00ae8884
// address: 0xae8884
// body: available
// range: 0xae8884-0xae8a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae8884(uint *param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x43 < lVar3) {
    puVar1 = param_2;
    if (param_3 != 0) {
      do {
        uVar2 = param_1[1];
        param_3 = param_3 + -1;
        uVar4 = puVar1[-1];
        lVar3 = ((long)puVar1 - (long)param_1 >> 2) - ((long)puVar1 - (long)param_1 >> 0x3f) >> 1;
        uVar5 = param_1[lVar3];
        if (uVar2 < uVar5) {
          if (uVar5 < uVar4) {
LAB_00ae89c0:
            uVar2 = *param_1;
            *param_1 = uVar5;
            param_1[lVar3] = uVar2;
            uVar5 = puVar1[-1];
            uVar4 = param_1[1];
            uVar2 = *param_1;
          }
          else {
            if (uVar4 <= uVar2) goto LAB_00ae89dc;
LAB_00ae88ec:
            uVar5 = *param_1;
            *param_1 = uVar4;
            puVar1[-1] = uVar5;
            uVar4 = param_1[1];
            uVar2 = *param_1;
          }
        }
        else {
          if (uVar4 <= uVar2) {
            if (uVar5 < uVar4) goto LAB_00ae88ec;
            goto LAB_00ae89c0;
          }
LAB_00ae89dc:
          uVar4 = *param_1;
          param_1[1] = uVar4;
          *param_1 = uVar2;
          uVar5 = puVar1[-1];
        }
        param_2 = param_1 + 1;
        puVar6 = puVar1;
        if (uVar2 <= uVar4) goto LAB_00ae896c;
LAB_00ae8914:
        do {
          param_2 = param_2 + 1;
          uVar4 = *param_2;
        } while (uVar4 < uVar2);
        if (uVar5 <= uVar2) goto LAB_00ae897c;
        while( true ) {
          puVar7 = puVar6 + -2;
          do {
            puVar6 = puVar7;
            uVar5 = *puVar6;
            puVar7 = puVar6 + -1;
          } while (uVar2 < uVar5);
          puVar7 = param_2;
          if (puVar6 <= param_2) break;
          while( true ) {
            param_2 = puVar7 + 1;
            *puVar7 = uVar5;
            *puVar6 = uVar4;
            uVar5 = puVar6[-1];
            uVar4 = puVar7[1];
            uVar2 = *param_1;
            if (uVar4 < uVar2) goto LAB_00ae8914;
LAB_00ae896c:
            if (uVar2 < uVar5) break;
LAB_00ae897c:
            puVar6 = puVar6 + -1;
            puVar7 = param_2;
            if (puVar6 <= param_2) goto LAB_00ae8988;
          }
        }
LAB_00ae8988:
        FUN_00ae8884(param_2,puVar1,param_3);
        lVar3 = (long)param_2 - (long)param_1;
        if (lVar3 < 0x44) {
          return;
        }
        if (param_3 == 0) break;
        puVar1 = param_2;
      } while( true );
    }
    for (lVar8 = (lVar3 >> 2) + -2 >> 1; FUN_00ae879c(param_1,lVar8,lVar3 >> 2,param_1[lVar8],0),
        lVar8 != 0; lVar8 = lVar8 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar2 = *param_2;
      *param_2 = *param_1;
      FUN_00ae879c(param_1,0,(long)param_2 - (long)param_1 >> 2,uVar2,0);
    } while (7 < (long)param_2 - (long)param_1);
  }
  return;
}

