// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00cf5c44
// address: 0xcf5c44
// body: available
// range: 0xcf5c44-0xcf5e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf5c44(uint *param_1,uint *param_2,long param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x10f < lVar4) {
    puVar7 = param_2;
    if (param_3 != 0) {
      do {
        lVar4 = lVar4 >> 5;
        uVar8 = param_1[4];
        param_3 = param_3 + -1;
        uVar9 = puVar7[-4];
        uVar3 = param_1[lVar4 * 4];
        if (uVar8 < uVar3) {
          if (uVar9 <= uVar3) {
            if (uVar8 < uVar9) goto LAB_00cf5ca8;
            goto LAB_00cf5d9c;
          }
LAB_00cf5d74:
          uVar8 = *param_1;
          *param_1 = uVar3;
          param_1[lVar4 * 4] = uVar8;
          uVar5 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + lVar4 * 4 + 2);
          *(undefined8 *)(param_1 + lVar4 * 4 + 2) = uVar5;
          uVar9 = param_1[4];
          uVar8 = *param_1;
        }
        else if (uVar8 < uVar9) {
LAB_00cf5d9c:
          uVar9 = *param_1;
          uVar5 = *(undefined8 *)(param_1 + 2);
          *param_1 = uVar8;
          param_1[4] = uVar9;
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 6);
          *(undefined8 *)(param_1 + 6) = uVar5;
        }
        else {
          if (uVar9 <= uVar3) goto LAB_00cf5d74;
LAB_00cf5ca8:
          uVar8 = *param_1;
          *param_1 = uVar9;
          puVar7[-4] = uVar8;
          uVar5 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(puVar7 + -2);
          *(undefined8 *)(puVar7 + -2) = uVar5;
          uVar9 = param_1[4];
          uVar8 = *param_1;
        }
        puVar6 = puVar7;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 4;
          while (uVar9 < uVar8) {
            param_2 = param_2 + 4;
            uVar9 = *param_2;
          }
          puVar1 = puVar6 + -4;
          puVar6 = puVar6 + -4;
          uVar3 = *puVar1;
          while (uVar8 < uVar3) {
            puVar6 = puVar6 + -4;
            uVar3 = *puVar6;
          }
          if (puVar6 <= param_2) break;
          *param_2 = uVar3;
          *puVar6 = uVar9;
          uVar5 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)(param_2 + 2) = *(undefined8 *)(puVar6 + 2);
          *(undefined8 *)(puVar6 + 2) = uVar5;
          uVar9 = param_2[4];
          uVar8 = *param_1;
        }
        FUN_00cf5c44(param_2,puVar7,param_3,param_4);
        lVar4 = (long)param_2 - (long)param_1;
        if (lVar4 < 0x110) {
          return;
        }
        if (param_3 == 0) break;
        puVar7 = param_2;
      } while( true );
    }
    lVar10 = (lVar4 >> 4) + -2 >> 1;
    puVar7 = param_1 + lVar10 * 4;
    while( true ) {
      FUN_00cf5b00(param_1,lVar10,lVar4 >> 4,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 2),
                   param_4);
      if (lVar10 == 0) break;
      lVar10 = lVar10 + -1;
      puVar7 = puVar7 + -4;
    }
    do {
      puVar7 = param_2 + -4;
      uVar5 = *(undefined8 *)puVar7;
      uVar2 = *(undefined8 *)(param_2 + -2);
      *puVar7 = *param_1;
      *(undefined8 *)(param_2 + -2) = *(undefined8 *)(param_1 + 2);
      FUN_00cf5b00(param_1,0,(long)puVar7 - (long)param_1 >> 4,uVar5,uVar2,param_4);
      param_2 = puVar7;
    } while (0x1f < (long)puVar7 - (long)param_1);
  }
  return;
}

