// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_009653fc
// address: 0x9653fc
// body: available
// range: 0x9653fc-0x96561b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009653fc(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x10f < lVar4) {
    puVar9 = param_2;
    if (param_3 != 0) {
      do {
        param_3 = param_3 + -1;
        puVar8 = param_1 + (lVar4 >> 5) * 2;
        cVar3 = FUN_009637b8(param_1[3],puVar8[1]);
        if (cVar3 == '\0') {
          cVar3 = FUN_009637b8(param_1[3],puVar9[-1]);
          if (cVar3 == '\0') {
            cVar3 = FUN_009637b8(puVar8[1],puVar9[-1]);
            if (cVar3 != '\0') goto LAB_00965570;
            goto LAB_0096546c;
          }
LAB_00965540:
          uVar1 = param_1[2];
          uVar5 = param_1[3];
          param_1[2] = *param_1;
          param_1[3] = param_1[1];
          *param_1 = uVar1;
          param_1[1] = uVar5;
        }
        else {
          cVar3 = FUN_009637b8(puVar8[1],puVar9[-1]);
          if (cVar3 == '\0') {
            cVar3 = FUN_009637b8(param_1[3],puVar9[-1]);
            if (cVar3 == '\0') goto LAB_00965540;
LAB_00965570:
            uVar1 = puVar9[-1];
            uVar6 = *param_1;
            uVar5 = param_1[1];
            *param_1 = puVar9[-2];
            param_1[1] = uVar1;
            puVar9[-2] = uVar6;
            puVar9[-1] = uVar5;
          }
          else {
LAB_0096546c:
            uVar1 = puVar8[1];
            uVar6 = *param_1;
            uVar5 = param_1[1];
            *param_1 = *puVar8;
            param_1[1] = uVar1;
            param_1[(lVar4 >> 5) * 2] = uVar6;
            puVar8[1] = uVar5;
          }
        }
        param_2 = param_1 + 2;
        puVar8 = puVar9;
        while( true ) {
          while (cVar3 = FUN_009637b8(param_2[1],param_1[1]), cVar3 != '\0') {
            param_2 = param_2 + 2;
          }
          cVar3 = FUN_009637b8(param_1[1],puVar8[-1]);
          puVar2 = puVar8;
          while (puVar8 = puVar2 + -2, cVar3 != '\0') {
            cVar3 = FUN_009637b8(param_1[1],puVar2[-3]);
            puVar2 = puVar8;
          }
          if (puVar8 <= param_2) break;
          uVar1 = puVar2[-1];
          uVar6 = *param_2;
          uVar5 = param_2[1];
          *param_2 = *puVar8;
          param_2[1] = uVar1;
          *puVar8 = uVar6;
          puVar2[-1] = uVar5;
          param_2 = param_2 + 2;
        }
        FUN_009653fc(param_2,puVar9,param_3,param_4);
        lVar4 = (long)param_2 - (long)param_1;
        if (lVar4 < 0x110) {
          return;
        }
        if (param_3 == 0) break;
        puVar9 = param_2;
      } while( true );
    }
    lVar7 = (lVar4 >> 4) + -2 >> 1;
    puVar9 = param_1 + lVar7 * 2;
    while( true ) {
      FUN_00965210(param_1,lVar7,lVar4 >> 4,*puVar9,puVar9[1]);
      if (lVar7 == 0) break;
      lVar7 = lVar7 + -1;
      puVar9 = puVar9 + -2;
    }
    do {
      puVar9 = param_2 + -2;
      uVar1 = *puVar9;
      uVar5 = param_2[-1];
      uVar6 = param_1[1];
      *puVar9 = *param_1;
      param_2[-1] = uVar6;
      FUN_00965210(param_1,0,(long)puVar9 - (long)param_1 >> 4,uVar1,uVar5);
      param_2 = puVar9;
    } while (0x1f < (long)puVar9 - (long)param_1);
  }
  return;
}

