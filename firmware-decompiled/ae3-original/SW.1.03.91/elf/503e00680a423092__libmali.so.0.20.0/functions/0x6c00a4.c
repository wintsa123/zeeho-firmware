// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_006c00a4
// address: 0x6c00a4
// body: available
// range: 0x6c00a4-0x6c02e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c00a4(undefined1 *param_1,undefined1 *param_2,long param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  undefined1 uVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long local_30;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar6 = (long)param_2 - (long)param_1;
  if (0x10 < lVar6) {
    if (param_3 != 0) {
      puVar7 = param_2;
      local_30 = param_3;
      do {
        uVar5 = param_1[1];
        local_30 = local_30 + -1;
        uVar1 = param_1[lVar6 >> 1];
        local_10 = param_4;
        cVar3 = FUN_006bfd3c(&local_10,uVar5,uVar1);
        uVar2 = puVar7[-1];
        if (cVar3 == '\0') {
          cVar3 = FUN_006bfd3c(&local_10,uVar5,uVar2);
          if (cVar3 == '\0') {
            cVar3 = FUN_006bfd3c(&local_10,uVar1,uVar2);
            if (cVar3 != '\0') goto LAB_006c0244;
            goto LAB_006c0144;
          }
LAB_006c021c:
          param_1[1] = *param_1;
          *param_1 = uVar5;
        }
        else {
          cVar3 = FUN_006bfd3c(&local_10,uVar1,uVar2);
          if (cVar3 == '\0') {
            cVar3 = FUN_006bfd3c(&local_10,uVar5,uVar2);
            if (cVar3 == '\0') goto LAB_006c021c;
LAB_006c0244:
            uVar5 = *param_1;
            *param_1 = uVar2;
            puVar7[-1] = uVar5;
            uVar5 = *param_1;
          }
          else {
LAB_006c0144:
            uVar5 = *param_1;
            *param_1 = uVar1;
            param_1[lVar6 >> 1] = uVar5;
            uVar5 = *param_1;
          }
        }
        param_2 = param_1 + 1;
        puVar8 = puVar7;
        local_8 = param_4;
        while( true ) {
          while( true ) {
            uVar1 = *param_2;
            cVar3 = FUN_006bfd3c(&local_8,uVar1,uVar5);
            if (cVar3 == '\0') break;
            param_2 = param_2 + 1;
          }
          do {
            puVar8 = puVar8 + -1;
            uVar2 = *puVar8;
            cVar3 = FUN_006bfd3c(&local_8,uVar5,uVar2);
          } while (cVar3 != '\0');
          if (puVar8 <= param_2) break;
          *param_2 = uVar2;
          *puVar8 = uVar1;
          uVar5 = *param_1;
          param_2 = param_2 + 1;
        }
        lVar6 = (long)param_2 - (long)param_1;
        FUN_006c00a4(param_2,puVar7,local_30,param_4);
        if (lVar6 < 0x11) {
          return;
        }
        if (local_30 == 0) break;
        puVar7 = param_2;
      } while( true );
    }
    for (lVar4 = lVar6 + -2 >> 1; FUN_006bff20(param_1,lVar4,lVar6,param_1[lVar4],param_4),
        lVar4 != 0; lVar4 = lVar4 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar5 = *param_2;
      *param_2 = *param_1;
      FUN_006bff20(param_1,0,(long)param_2 - (long)param_1,uVar5,param_4);
    } while (1 < (long)param_2 - (long)param_1);
  }
  return;
}

