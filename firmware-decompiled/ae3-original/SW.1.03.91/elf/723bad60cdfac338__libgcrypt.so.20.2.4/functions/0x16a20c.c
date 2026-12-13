// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0016a20c
// address: 0x16a20c
// body: available
// range: 0x16a20c-0x16a987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016a20c(undefined8 *param_1,long param_2,undefined8 *param_3,int *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 local_48 [2];
  undefined8 local_38;
  undefined8 local_30 [3];
  undefined8 local_18;
  undefined8 local_10;
  
  iVar3 = *param_4;
  if (iVar3 == 2) {
LAB_0016a254:
    iVar2 = FUN_00162780(param_2);
    iVar3 = *param_4;
    if (iVar3 != 0) {
      FUN_001684f8(*param_1,0);
      FUN_001684f8(param_1[1],1);
    }
    else {
      FUN_001684f8(*param_1,1);
      FUN_001684f8(param_1[1],1);
    }
    iVar2 = iVar2 + -1;
    FUN_001684f8(param_1[2],iVar3 != 0);
    if ((param_2 == 0) || ((*(uint *)(param_2 + 0xc) & 1) == 0)) {
      for (; -1 < iVar2; iVar2 = iVar2 + -1) {
        FUN_001698c8(param_1,param_1,param_4);
        iVar3 = FUN_001627e4(param_2,iVar2);
        if (iVar3 != 0) {
          FUN_00169d08(param_1,param_1,param_3,param_4);
        }
      }
      return;
    }
    FUN_00168ff8(&local_18);
    FUN_00168c1c(param_1,param_4);
    FUN_00168c1c(&local_18,param_4);
    for (; -1 < iVar2; iVar2 = iVar2 + -1) {
      FUN_001698c8(param_1,param_1,param_4);
      FUN_00169d08(&local_18,param_1,param_3,param_4);
      iVar3 = FUN_001627e4(param_2,iVar2);
      FUN_00168f94(param_1,&local_18,(long)iVar3,param_4);
    }
LAB_0016a2c8:
    FUN_00169064(&local_18);
  }
  else {
    if (iVar3 == 0) {
      if ((param_2 != 0) && ((*(uint *)(param_2 + 0xc) & 1) != 0)) goto LAB_0016a254;
    }
    else if (iVar3 == 1) {
      uVar4 = FUN_00162780(param_2);
      FUN_00168ff8(&local_60);
      FUN_00168ff8();
      FUN_00168ff8(local_30);
      FUN_00168ff8();
      FUN_001684f8(local_60,1);
      FUN_00167ed8(local_48[0]);
      local_48[0] = FUN_00168128(*param_3);
      FUN_001684f8(local_38,1);
      FUN_00168c1c(&local_60,param_4);
      FUN_00168c1c(local_48,param_4);
      FUN_00168c1c(local_30,param_4);
      FUN_00168c1c(&local_18,param_4);
      piVar15 = param_4 + 4;
      puVar1 = &local_60;
      puVar14 = local_30;
      puVar13 = &local_18;
      puVar17 = local_48;
      uVar5 = uVar4;
      while (puVar16 = puVar13, puVar13 = puVar1, uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar3 = FUN_001627e4(param_2,uVar5);
        FUN_00168f94(puVar13,puVar17,(long)iVar3,param_4);
        uVar6 = *param_3;
        FUN_00168d34(*puVar16,*puVar17,puVar17[2],param_4);
        FUN_00168d90(puVar17[2],*puVar17,puVar17[2],piVar15);
        FUN_00168d34(*puVar14,*puVar13,puVar13[2],param_4);
        FUN_00168d90(puVar13[2],*puVar13,puVar13[2],piVar15);
        FUN_00168cfc(*puVar17,puVar13[2],*puVar16,param_4);
        FUN_00168cfc(puVar17[2],*puVar14,puVar17[2],param_4);
        FUN_00168d28(*puVar13,*puVar14,param_4);
        FUN_00168d28(puVar13[2],puVar13[2],param_4);
        FUN_00168d34(*puVar16,*puVar17,puVar17[2],param_4);
        FUN_00168d90(puVar17[2],*puVar17,puVar17[2],piVar15);
        FUN_00168cfc(*puVar14,*puVar13,puVar13[2],param_4);
        FUN_00168d90(puVar13[2],*puVar13,puVar13[2],piVar15);
        FUN_00168d28(*puVar16,*puVar16,param_4);
        FUN_00168d28(puVar16[2],puVar17[2],param_4);
        FUN_00168cfc(puVar14[2],puVar13[2],*(undefined8 *)(param_4 + 6),param_4);
        FUN_00168cfc(puVar16[2],puVar16[2],uVar6,param_4);
        FUN_00168d34(puVar14[2],*puVar13,puVar14[2],param_4);
        FUN_00168cfc(puVar14[2],puVar14[2],puVar13[2],param_4);
        FUN_00168f94(puVar14,puVar16,(long)iVar3,param_4);
        puVar1 = puVar14;
        puVar14 = puVar13;
        puVar13 = puVar17;
        puVar17 = puVar16;
      }
      FUN_00167f48(param_1[1]);
      FUN_00168f94(&local_60,local_30,uVar4 & 1,param_4);
      if (*(int *)(local_50 + 4) == 0) {
        FUN_001684f8(*param_1,1);
        FUN_001684f8(param_1[2],0);
      }
      else {
        uVar6 = FUN_00168750(0);
        FUN_00168c80(uVar6,local_50,param_4 + 4);
        FUN_00168cfc(*param_1,local_60,uVar6,param_4);
        FUN_001684f8(param_1[2],1);
        FUN_00167ed8(uVar6);
      }
      FUN_00169064(&local_60);
      FUN_00169064(local_48);
      FUN_00169064(local_30);
      goto LAB_0016a2c8;
    }
    uVar6 = FUN_0016826c(*(undefined8 *)(param_4 + 4));
    uVar7 = FUN_0016826c(*(undefined8 *)(param_4 + 4));
    piVar15 = param_4 + 4;
    uVar8 = FUN_0016826c(*(undefined8 *)piVar15);
    lVar9 = FUN_00168128(param_2);
    uVar10 = FUN_00168128(param_3[1]);
    if (*(int *)(lVar9 + 8) != 0) {
      *(undefined4 *)(lVar9 + 8) = 0;
      FUN_00168c80(uVar10,uVar10,piVar15);
    }
    iVar3 = FUN_00162f78(param_3[2],1);
    if (iVar3 == 0) {
      FUN_0016837c(uVar6,*param_3);
      FUN_0016837c(uVar7,uVar10);
    }
    else {
      uVar11 = FUN_0016826c(*(undefined8 *)(param_4 + 4));
      uVar12 = FUN_0016826c(*(undefined8 *)(param_4 + 4));
      FUN_00168cfc(uVar11,param_3[2],param_3[2],param_4);
      FUN_00168cfc(uVar12,param_3[2],uVar11,param_4);
      FUN_00168c80(uVar11,uVar11,piVar15);
      FUN_00168cfc(uVar6,*param_3,uVar11,param_4);
      FUN_00168c80(uVar12,uVar12,piVar15);
      FUN_00168cfc(uVar7,uVar10,uVar12,param_4);
      FUN_00167ed8(uVar11);
      FUN_00167ed8(uVar12);
    }
    FUN_00168a2c(1);
    uVar11 = FUN_00168128();
    uVar12 = FUN_00168a2c(3);
    FUN_00163fb8(uVar8,lVar9,uVar12);
    uVar5 = FUN_00162780(uVar8);
    if (uVar5 < 2) {
      uVar5 = 2;
      FUN_00167f48(*param_1);
      FUN_00167f48(param_1[1]);
      FUN_00167f48(param_1[2]);
    }
    else {
      FUN_0016837c(*param_1,*param_3);
      FUN_0016837c(param_1[1],uVar10);
      FUN_0016837c(param_1[2],param_3[2]);
    }
    FUN_00167ed8(uVar10);
    local_60 = uVar6;
    uStack_58 = uVar7;
    local_50 = uVar11;
    FUN_00168ff8(local_48);
    FUN_00168ff8(&local_18);
    FUN_00168a70(&local_18,&local_60);
    FUN_00168d90(local_10,*(undefined8 *)(param_4 + 4),local_10,piVar15);
    for (iVar3 = uVar5 - 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      FUN_001698c8(param_1,param_1,param_4);
      iVar2 = FUN_001627e4(uVar8,iVar3);
      if ((iVar2 == 1) && (iVar2 = FUN_001627e4(lVar9,iVar3), iVar2 == 0)) {
        FUN_00168a70(local_48,param_1);
        FUN_00169d08(param_1,local_48,&local_60,param_4);
      }
      iVar2 = FUN_001627e4(uVar8,iVar3);
      if ((iVar2 == 0) && (iVar2 = FUN_001627e4(lVar9,iVar3), iVar2 == 1)) {
        FUN_00168a70(local_48,param_1);
        FUN_00169d08(param_1,local_48,&local_18,param_4);
      }
    }
    FUN_00169064(&local_60);
    FUN_00169064(local_48);
    FUN_00169064(&local_18);
    FUN_00167ed8(uVar8);
    FUN_00167ed8(lVar9);
  }
  return;
}

