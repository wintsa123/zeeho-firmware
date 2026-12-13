// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00793688
// address: 0x793688
// body: available
// range: 0x793688-0x7938ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00793688(int *param_1,int *param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  
  lVar7 = (long)param_2 - (long)param_1;
  if (0x10f < lVar7) {
    piVar9 = param_2;
    if (param_3 != 0) {
      do {
        lVar7 = lVar7 >> 5;
        piVar8 = param_1 + lVar7 * 4;
        uVar1 = param_1[7] + param_1[4];
        param_3 = param_3 + -1;
        uVar2 = piVar8[3] + param_1[lVar7 * 4];
        uVar3 = piVar9[-1] + piVar9[-4];
        if (uVar1 < uVar2) {
          if (uVar3 <= uVar2) {
            if (uVar1 < uVar3) goto LAB_00793704;
            goto LAB_00793854;
          }
LAB_00793818:
          uVar4 = *(undefined8 *)(piVar8 + 2);
          iVar13 = *param_1;
          iVar12 = param_1[3];
          iVar11 = param_1[1];
          iVar10 = param_1[2];
          *(undefined8 *)param_1 = *(undefined8 *)piVar8;
          *(undefined8 *)(param_1 + 2) = uVar4;
          param_1[lVar7 * 4] = iVar13;
          piVar8[1] = iVar11;
          piVar8[2] = iVar10;
          piVar8[3] = iVar12;
          iVar13 = piVar9[-4];
          iVar12 = piVar9[-1];
          iVar11 = param_1[7];
          iVar10 = param_1[4];
        }
        else if (uVar1 < uVar3) {
LAB_00793854:
          uVar4 = *(undefined8 *)(param_1 + 4);
          uVar5 = *(undefined8 *)(param_1 + 6);
          iVar10 = *param_1;
          iVar11 = param_1[3];
          param_1[4] = iVar10;
          param_1[5] = param_1[1];
          param_1[6] = param_1[2];
          param_1[7] = iVar11;
          *(undefined8 *)param_1 = uVar4;
          *(undefined8 *)(param_1 + 2) = uVar5;
          iVar13 = piVar9[-4];
          iVar12 = piVar9[-1];
        }
        else {
          if (uVar3 <= uVar2) goto LAB_00793818;
LAB_00793704:
          uVar4 = *(undefined8 *)(piVar9 + -2);
          iVar13 = *param_1;
          iVar12 = param_1[3];
          iVar11 = param_1[1];
          iVar10 = param_1[2];
          *(undefined8 *)param_1 = *(undefined8 *)(piVar9 + -4);
          *(undefined8 *)(param_1 + 2) = uVar4;
          piVar9[-4] = iVar13;
          piVar9[-3] = iVar11;
          piVar9[-2] = iVar10;
          piVar9[-1] = iVar12;
          iVar11 = param_1[7];
          iVar10 = param_1[4];
        }
        piVar8 = piVar9;
        param_2 = param_1;
        while( true ) {
          uVar1 = iVar10 + iVar11;
          param_2 = param_2 + 4;
          while (uVar1 < (uint)(param_1[3] + *param_1)) {
            iVar10 = param_2[4];
            iVar11 = param_2[7];
            param_2 = param_2 + 4;
            uVar1 = iVar11 + iVar10;
          }
          uVar1 = iVar12 + iVar13;
          piVar8 = piVar8 + -4;
          while ((uint)(param_1[3] + *param_1) < uVar1) {
            uVar1 = piVar8[-1] + piVar8[-4];
            piVar8 = piVar8 + -4;
          }
          if (piVar8 <= param_2) break;
          uVar4 = *(undefined8 *)(piVar8 + 2);
          iVar13 = param_2[2];
          *(undefined8 *)param_2 = *(undefined8 *)piVar8;
          *(undefined8 *)(param_2 + 2) = uVar4;
          piVar8[1] = param_2[1];
          *piVar8 = iVar10;
          piVar8[2] = iVar13;
          piVar8[3] = iVar11;
          iVar13 = piVar8[-4];
          iVar12 = piVar8[-1];
          iVar11 = param_2[7];
          iVar10 = param_2[4];
        }
        FUN_00793688(param_2,piVar9,param_3,param_4);
        lVar7 = (long)param_2 - (long)param_1;
        if (lVar7 < 0x110) {
          return;
        }
        if (param_3 == 0) break;
        piVar9 = param_2;
      } while( true );
    }
    lVar14 = (lVar7 >> 4) + -2 >> 1;
    piVar9 = param_1 + lVar14 * 4;
    while( true ) {
      FUN_00793210(param_1,lVar14,lVar7 >> 4,*(undefined8 *)piVar9,*(undefined8 *)(piVar9 + 2));
      if (lVar14 == 0) break;
      lVar14 = lVar14 + -1;
      piVar9 = piVar9 + -4;
    }
    do {
      piVar9 = param_2 + -4;
      uVar4 = *(undefined8 *)piVar9;
      uVar5 = *(undefined8 *)(param_2 + -2);
      uVar6 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)piVar9 = *(undefined8 *)param_1;
      *(undefined8 *)(param_2 + -2) = uVar6;
      FUN_00793210(param_1,0,(long)piVar9 - (long)param_1 >> 4,uVar4,uVar5);
      param_2 = piVar9;
    } while (0x1f < (long)piVar9 - (long)param_1);
  }
  return;
}

