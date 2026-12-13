// 功能：功能未能确认；函数体调用了 FUN_003d5880、FUN_00513f60。
// rea decompile_all
// name: FUN_0051e5c0
// address: 0x51e5c0
// body: available
// range: 0x51e5c0-0x51ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0051e5c0(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char cVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined1 auStack_20 [32];
  
  lVar24 = param_1[0xb];
  iVar20 = *(int *)(param_1[0x10] + 0x10);
  if (iVar20 == 1) {
    lVar24 = FUN_003d5880(param_1[1],0x50);
    if (lVar24 == 0) goto LAB_0051ec04;
    iVar20 = FUN_00513f60(lVar24,param_1[1]);
    if (iVar20 == 0) {
      return 0;
    }
    *(long *)param_1[0xb] = lVar24;
    iVar20 = *(int *)(param_1[0x10] + 0x10);
  }
  if ((iVar20 == 4) || (iVar20 == 8)) {
    uVar23 = 0xb480;
  }
  else {
    uVar23 = 0x9480;
    if (iVar20 != 2) {
      uVar23 = 0x4fc0;
    }
  }
  lVar21 = FUN_003d5880(param_1[1],uVar23);
  param_1[0x1c] = lVar21;
  if (lVar21 == 0) {
LAB_0051ec04:
    FUN_00512fa0(param_1[3]);
    return 0;
  }
  lVar22 = 0;
  while( true ) {
    puVar28 = (undefined8 *)(lVar21 + lVar22);
    uVar5 = *(undefined8 *)((long)&PTR_s_radians_01361758 + lVar22);
    uVar23 = *(undefined8 *)((long)&DAT_01361760 + lVar22);
    uVar6 = *(undefined8 *)((long)&DAT_01361768 + lVar22);
    uVar3 = *(undefined8 *)((long)&DAT_01361770 + lVar22);
    uVar7 = *(undefined8 *)((long)&DAT_01361778 + lVar22);
    uVar4 = *(undefined8 *)((long)&DAT_01361780 + lVar22);
    uVar8 = *(undefined8 *)((long)&DAT_01361788 + lVar22);
    *puVar28 = *(undefined8 *)((long)&DAT_01361750 + lVar22);
    puVar28[1] = uVar5;
    puVar28[2] = uVar23;
    puVar28[3] = uVar6;
    puVar28[4] = uVar3;
    puVar28[5] = uVar7;
    puVar28[6] = uVar4;
    puVar28[7] = uVar8;
    if (lVar22 + 0x40 == 0x1280) break;
    lVar21 = param_1[0x1c];
    lVar22 = lVar22 + 0x40;
  }
  uVar27 = 0x4a;
  puVar28 = &DAT_01357190;
  do {
    cVar19 = FUN_003ff240(param_1[0x10],*(undefined4 *)((long)puVar28 + 0x3c));
    lVar21 = uVar27 * 0x40;
    if (cVar19 != '\0') {
      uVar27 = (ulong)((int)uVar27 + 1);
      uVar23 = puVar28[1];
      puVar2 = (undefined8 *)(param_1[0x1c] + lVar21);
      *puVar2 = *puVar28;
      puVar2[1] = uVar23;
      uVar23 = puVar28[3];
      puVar2[2] = puVar28[2];
      puVar2[3] = uVar23;
      uVar23 = puVar28[5];
      puVar2[4] = puVar28[4];
      puVar2[5] = uVar23;
      uVar23 = puVar28[7];
      puVar2[6] = puVar28[6];
      puVar2[7] = uVar23;
    }
    uVar7 = DAT_0135ab48;
    uVar6 = DAT_0135ab40;
    uVar5 = DAT_0135ab38;
    uVar4 = DAT_0135ab30;
    uVar3 = DAT_0135ab28;
    uVar23 = DAT_0135ab20;
    puVar9 = PTR_s_texture2D_0135ab18;
    puVar28 = puVar28 + 8;
  } while (puVar28 != &DAT_0135ab10);
  iVar20 = *(int *)(param_1[0x10] + 0x10);
  iVar25 = (int)uVar27;
  if ((iVar20 == 4) || (iVar20 == 8)) {
    puVar28 = &DAT_0135f750;
    do {
      uVar23 = puVar28[1];
      puVar2 = (undefined8 *)(param_1[0x1c] + uVar27 * 0x40);
      uVar1 = (int)uVar27 + 1;
      uVar27 = (ulong)uVar1;
      *puVar2 = *puVar28;
      puVar2[1] = uVar23;
      uVar23 = puVar28[3];
      puVar2[2] = puVar28[2];
      puVar2[3] = uVar23;
      uVar23 = puVar28[5];
      puVar2[4] = puVar28[4];
      puVar2[5] = uVar23;
      uVar23 = puVar28[7];
      puVar2[6] = puVar28[6];
      puVar2[7] = uVar23;
      puVar28 = puVar28 + 8;
    } while (uVar1 != iVar25 + 0x80U);
  }
  else if (iVar20 != 2) {
    puVar28 = (undefined8 *)(param_1[0x1c] + uVar27 * 0x40);
    *puVar28 = DAT_0135ab10;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar7 = DAT_0135ab88;
    uVar6 = DAT_0135ab80;
    uVar5 = DAT_0135ab78;
    uVar4 = DAT_0135ab70;
    uVar3 = DAT_0135ab68;
    uVar23 = DAT_0135ab60;
    puVar9 = PTR_s_texture2D_0135ab58;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 1) * 0x40);
    *puVar28 = DAT_0135ab50;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar7 = DAT_0135abc8;
    uVar6 = DAT_0135abc0;
    uVar5 = DAT_0135abb8;
    uVar4 = DAT_0135aba8;
    uVar3 = DAT_0135aba0;
    puVar9 = PTR_s_texture2DProj_0135ab98;
    uVar23 = DAT_0135ab90;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 2) * 0x40);
    puVar28[4] = DAT_0135abb0;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    *puVar28 = uVar23;
    puVar28[1] = puVar9;
    puVar28[2] = uVar3;
    puVar28[3] = uVar4;
    uVar5 = DAT_0135abf8;
    uVar4 = DAT_0135abf0;
    uVar3 = DAT_0135abe8;
    uVar23 = DAT_0135abe0;
    puVar9 = PTR_s_texture2DProj_0135abd8;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 3) * 0x40);
    *puVar28 = DAT_0135abd0;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    uVar23 = DAT_0135ac08;
    puVar28[6] = DAT_0135ac00;
    puVar28[7] = uVar23;
    uVar7 = DAT_0135ac48;
    uVar6 = DAT_0135ac40;
    uVar5 = DAT_0135ac38;
    uVar4 = DAT_0135ac30;
    uVar3 = DAT_0135ac28;
    uVar23 = DAT_0135ac20;
    puVar9 = PTR_s_texture2DProj_0135ac18;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 4) * 0x40);
    *puVar28 = DAT_0135ac10;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar7 = DAT_0135ac88;
    uVar6 = DAT_0135ac80;
    uVar5 = DAT_0135ac78;
    uVar4 = DAT_0135ac70;
    uVar3 = DAT_0135ac68;
    puVar9 = PTR_s_texture2DProj_0135ac58;
    uVar23 = DAT_0135ac50;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 5) * 0x40);
    puVar28[2] = DAT_0135ac60;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    *puVar28 = uVar23;
    puVar28[1] = puVar9;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar7 = DAT_0135acc8;
    uVar6 = DAT_0135acc0;
    uVar5 = DAT_0135acb8;
    uVar4 = DAT_0135acb0;
    uVar3 = DAT_0135aca8;
    uVar23 = DAT_0135aca0;
    puVar9 = PTR_s_texture2DLod_0135ac98;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 6) * 0x40);
    *puVar28 = DAT_0135ac90;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar5 = DAT_0135acf8;
    uVar4 = DAT_0135acf0;
    uVar3 = DAT_0135ace8;
    uVar23 = DAT_0135ace0;
    puVar9 = PTR_s_texture2DProjLod_0135acd8;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 7) * 0x40);
    *puVar28 = DAT_0135acd0;
    puVar28[1] = puVar9;
    uVar7 = DAT_0135ad08;
    uVar6 = DAT_0135ad00;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar7 = DAT_0135ad48;
    uVar6 = DAT_0135ad40;
    uVar5 = DAT_0135ad38;
    uVar4 = DAT_0135ad30;
    uVar3 = DAT_0135ad28;
    uVar23 = DAT_0135ad20;
    puVar9 = PTR_s_texture2DProjLod_0135ad18;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 8) * 0x40);
    *puVar28 = DAT_0135ad10;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar14 = DAT_0135adb8;
    uVar13 = DAT_0135adb0;
    uVar12 = DAT_0135ada8;
    uVar11 = DAT_0135ada0;
    puVar10 = PTR_s_textureCube_0135ad98;
    uVar8 = DAT_0135ad90;
    uVar7 = DAT_0135ad88;
    uVar6 = DAT_0135ad80;
    uVar5 = DAT_0135ad78;
    uVar4 = DAT_0135ad70;
    uVar3 = DAT_0135ad68;
    puVar9 = PTR_s_textureCube_0135ad58;
    uVar23 = DAT_0135ad50;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 9) * 0x40);
    puVar28[2] = DAT_0135ad60;
    puVar28[3] = uVar3;
    *puVar28 = uVar23;
    puVar28[1] = puVar9;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    puVar9 = PTR_s_textureCubeLod_0135add8;
    uVar4 = DAT_0135add0;
    uVar3 = DAT_0135adc8;
    uVar23 = DAT_0135adc0;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 10) * 0x40);
    uVar1 = iVar25 + 0xf;
    puVar28[2] = uVar11;
    puVar28[3] = uVar12;
    *puVar28 = uVar8;
    puVar28[1] = puVar10;
    puVar28[4] = uVar13;
    puVar28[5] = uVar14;
    puVar28[6] = uVar23;
    puVar28[7] = uVar3;
    uVar7 = DAT_0135ae08;
    uVar6 = DAT_0135adf8;
    uVar5 = DAT_0135adf0;
    uVar3 = DAT_0135ade8;
    uVar23 = DAT_0135ade0;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 0xb) * 0x40);
    puVar28[6] = DAT_0135ae00;
    puVar28[7] = uVar7;
    *puVar28 = uVar4;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar5;
    puVar28[5] = uVar6;
    uVar18 = DAT_0135aea8;
    uVar17 = DAT_0135aea0;
    uVar16 = DAT_0135ae88;
    uVar15 = DAT_0135ae80;
    uVar14 = DAT_0135ae78;
    uVar13 = DAT_0135ae70;
    uVar12 = DAT_0135ae68;
    uVar11 = DAT_0135ae60;
    puVar10 = PTR_s_texture2DProj_0135ae58;
    uVar8 = DAT_0135ae50;
    uVar7 = DAT_0135ae48;
    uVar6 = DAT_0135ae40;
    uVar5 = DAT_0135ae38;
    uVar4 = DAT_0135ae30;
    uVar3 = DAT_0135ae28;
    uVar23 = DAT_0135ae20;
    puVar9 = PTR_s_texture2D_0135ae18;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 0xc) * 0x40);
    *puVar28 = DAT_0135ae10;
    puVar28[1] = puVar9;
    puVar28[2] = uVar23;
    puVar28[3] = uVar3;
    puVar28[4] = uVar4;
    puVar28[5] = uVar5;
    puVar28[6] = uVar6;
    puVar28[7] = uVar7;
    uVar6 = DAT_0135aec8;
    uVar5 = DAT_0135aec0;
    uVar4 = DAT_0135aeb8;
    uVar3 = DAT_0135aeb0;
    puVar9 = PTR_s_texture2DProj_0135ae98;
    uVar23 = DAT_0135ae90;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 0xd) * 0x40);
    *puVar28 = uVar8;
    puVar28[1] = puVar10;
    puVar28[2] = uVar11;
    puVar28[3] = uVar12;
    puVar28[4] = uVar13;
    puVar28[5] = uVar14;
    puVar28[6] = uVar15;
    puVar28[7] = uVar16;
    puVar28 = (undefined8 *)(param_1[0x1c] + (ulong)(iVar25 + 0xe) * 0x40);
    puVar28[6] = uVar5;
    puVar28[7] = uVar6;
    *puVar28 = uVar23;
    puVar28[1] = puVar9;
    puVar28[2] = uVar17;
    puVar28[3] = uVar18;
    puVar28[4] = uVar3;
    puVar28[5] = uVar4;
    *(uint *)(param_1 + 0x1d) = uVar1;
    iVar20 = FUN_003d47c0(auStack_20,param_1[1]);
    goto joined_r0x0051eb74;
  }
  uVar1 = (int)uVar27 + 0x122;
  puVar28 = &DAT_0135aed0;
  do {
    uVar23 = puVar28[1];
    puVar2 = (undefined8 *)(param_1[0x1c] + uVar27 * 0x40);
    uVar26 = (int)uVar27 + 1;
    uVar27 = (ulong)uVar26;
    *puVar2 = *puVar28;
    puVar2[1] = uVar23;
    uVar23 = puVar28[3];
    puVar2[2] = puVar28[2];
    puVar2[3] = uVar23;
    uVar23 = puVar28[5];
    puVar2[4] = puVar28[4];
    puVar2[5] = uVar23;
    uVar23 = puVar28[7];
    puVar2[6] = puVar28[6];
    puVar2[7] = uVar23;
    puVar28 = puVar28 + 8;
  } while (uVar26 != uVar1);
  *(uint *)(param_1 + 0x1d) = uVar1;
  iVar20 = FUN_003d47c0(auStack_20,param_1[1]);
joined_r0x0051eb74:
  if (iVar20 == 0) {
    FUN_00512fa0(param_1[3]);
    return 0;
  }
  lVar21 = 0;
  uVar26 = 0;
  if (uVar1 != 0) {
    do {
      uVar23 = *(undefined8 *)(param_1[0x1c] + lVar21 + 8);
      uVar3 = *(undefined8 *)(param_1[0x1c] + lVar21 + 0x10);
      cVar19 = FUN_003d4a40(auStack_20,uVar23,uVar3);
      if (cVar19 == '\0') {
        if (*(int *)(param_1[0x1c] + lVar21) == 0x30) {
          lVar22 = FUN_005143c0();
        }
        else {
          lVar22 = FUN_00514300(*param_1,uVar23,uVar3,uVar26);
        }
        if (((lVar22 == 0) || (iVar20 = FUN_00513fc0(lVar24,uVar23,uVar3,lVar22), iVar20 == 0)) ||
           (iVar20 = FUN_003d4c00(auStack_20,uVar23,uVar3,1), iVar20 == 0)) {
          FUN_00512fa0(param_1[3]);
          return 0;
        }
      }
      uVar26 = uVar26 + 1;
      lVar21 = lVar21 + 0x40;
    } while (uVar26 != uVar1);
  }
  return 1;
}

