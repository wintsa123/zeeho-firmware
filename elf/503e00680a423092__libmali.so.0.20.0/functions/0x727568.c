// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00727568
// address: 0x727568
// body: available
// range: 0x727568-0x72781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00727568(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0xcb < lVar5) {
    if (param_3 != 0) {
      puVar14 = param_2;
      do {
        uVar6 = *(uint *)(param_1 + 2);
        param_3 = param_3 + -1;
        uVar2 = *(uint *)(puVar14 + -1);
        lVar5 = (lVar5 >> 2) * -0x5555555555555555 >> 1;
        lVar11 = lVar5 * 0xc;
        uVar1 = *(uint *)((long)param_1 + lVar11 + 4);
        if (uVar6 < uVar1) {
          if (uVar2 <= uVar1) {
            if (uVar6 < uVar2) {
              uVar8 = *(undefined4 *)param_1;
              uVar7 = *(undefined4 *)((long)param_1 + 4);
              *param_1 = *(undefined8 *)((long)puVar14 + -0xc);
              uVar4 = *(undefined4 *)(param_1 + 1);
              uVar9 = *(undefined4 *)((long)puVar14 + -4);
              goto LAB_00727714;
            }
            goto LAB_007276c4;
          }
LAB_007275e0:
          uVar8 = *(undefined4 *)((long)param_1 + 4);
          uVar7 = *(undefined4 *)param_1;
          *param_1 = *(undefined8 *)((long)param_1 + lVar11);
          uVar4 = *(undefined4 *)(param_1 + 1);
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + lVar11 + 8);
          *(undefined4 *)((long)param_1 + lVar5 * 0xc) = uVar7;
          *(undefined4 *)((long)param_1 + lVar11 + 4) = uVar8;
          *(undefined4 *)((long)param_1 + lVar11 + 8) = uVar4;
          uVar6 = *(uint *)(param_1 + 2);
        }
        else if (uVar6 < uVar2) {
LAB_007276c4:
          uVar6 = *(uint *)((long)param_1 + 4);
          uVar8 = *(undefined4 *)param_1;
          *param_1 = *(undefined8 *)((long)param_1 + 0xc);
          uVar7 = *(undefined4 *)(param_1 + 1);
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0x14);
          *(undefined4 *)((long)param_1 + 0xc) = uVar8;
          *(uint *)(param_1 + 2) = uVar6;
          *(undefined4 *)((long)param_1 + 0x14) = uVar7;
        }
        else {
          if (uVar2 <= uVar1) goto LAB_007275e0;
          uVar8 = *(undefined4 *)param_1;
          uVar7 = *(undefined4 *)((long)param_1 + 4);
          *param_1 = *(undefined8 *)((long)puVar14 + -0xc);
          uVar4 = *(undefined4 *)(param_1 + 1);
          uVar9 = *(undefined4 *)((long)puVar14 + -4);
LAB_00727714:
          *(undefined4 *)(param_1 + 1) = uVar9;
          *(undefined4 *)((long)puVar14 + -0xc) = uVar8;
          *(undefined4 *)(puVar14 + -1) = uVar7;
          *(undefined4 *)((long)puVar14 + -4) = uVar4;
          uVar6 = *(uint *)(param_1 + 2);
        }
        puVar10 = puVar14;
        puVar12 = (undefined8 *)((long)param_1 + 0xc);
        while( true ) {
          param_2 = puVar12;
          while (uVar6 < *(uint *)((long)param_1 + 4)) {
            uVar6 = *(uint *)(param_2 + 2);
            param_2 = (undefined8 *)((long)param_2 + 0xc);
          }
          uVar1 = *(uint *)(puVar10 + -1);
          puVar3 = puVar10;
          while (puVar10 = (undefined8 *)((long)puVar3 + -0xc), *(uint *)((long)param_1 + 4) < uVar1
                ) {
            uVar1 = *(uint *)((long)puVar3 + -0x14);
            puVar3 = puVar10;
          }
          if (puVar10 <= param_2) break;
          puVar12 = (undefined8 *)((long)param_2 + 0xc);
          uVar8 = *(undefined4 *)param_2;
          *param_2 = *puVar10;
          uVar7 = *(undefined4 *)(param_2 + 1);
          *(undefined4 *)(param_2 + 1) = *(undefined4 *)((long)puVar3 + -4);
          *(undefined4 *)puVar10 = uVar8;
          *(uint *)(puVar3 + -1) = uVar6;
          *(undefined4 *)((long)puVar3 + -4) = uVar7;
          uVar6 = *(uint *)(param_2 + 2);
        }
        FUN_00727568(param_2,puVar14,param_3,param_4);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0xcc) {
          return;
        }
        if (param_3 == 0) break;
        puVar14 = param_2;
      } while( true );
    }
    lVar5 = (lVar5 >> 2) * -0x5555555555555555;
    lVar11 = lVar5 + -2 >> 1;
    puVar14 = (undefined8 *)((long)param_1 + lVar11 * 0xc);
    while( true ) {
      puVar12 = puVar14 + 1;
      uVar13 = *puVar14;
      puVar14 = (undefined8 *)((long)puVar14 + -0xc);
      FUN_00721c14(param_1,lVar11,lVar5,uVar13,*(undefined4 *)puVar12,param_4);
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
    }
    do {
      puVar14 = (undefined8 *)((long)param_2 + -0xc);
      uVar13 = *puVar14;
      *puVar14 = *param_1;
      uVar8 = *(undefined4 *)((long)param_2 + -4);
      *(undefined4 *)((long)param_2 + -4) = *(undefined4 *)(param_1 + 1);
      FUN_0072735c(param_1,0,((long)puVar14 - (long)param_1 >> 2) * -0x5555555555555555,uVar13,uVar8
                   ,param_4);
      param_2 = puVar14;
    } while (0x17 < (long)puVar14 - (long)param_1);
  }
  return;
}

