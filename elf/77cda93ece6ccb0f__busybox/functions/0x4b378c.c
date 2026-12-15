// 功能：功能未能确认；函数体调用了 FUN_004a9408、FUN_004a88a0。
// rea decompile_all
// name: FUN_004b378c
// address: 0x4b378c
// body: available
// range: 0x4b378c-0x4b3e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b378c(long param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  char cVar14;
  undefined8 uVar15;
  char *pcVar16;
  char *pcVar17;
  byte bVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  char *pcVar22;
  long lVar23;
  undefined1 auVar24 [16];
  undefined *local_a8;
  long local_90;
  long local_48;
  long *local_40;
  long local_38;
  long *local_30;
  int local_28 [2];
  undefined **local_20;
  undefined1 auStack_18 [24];
  
  lVar6 = DAT_00529378;
  pbVar1 = DAT_00529370;
  iVar2 = DAT_005292f8;
  iVar5 = *(int *)(param_1 + 4);
  *(int *)(DAT_00529378 + 0x2c0) = iVar5;
  *(int *)(pbVar1 + 0x10) = iVar5;
  if (iVar2 != 0) {
    *(int *)(lVar6 + 0x2c0) = iVar5 - (iVar2 + -1);
  }
  uVar19 = 0;
  FUN_004a9408(auStack_18);
  lVar6 = FUN_004a88a0();
  pbVar1[1] = 0;
  local_48 = 0;
  local_28[0] = 2;
  local_38 = 0;
  local_20 = &PTR_DAT_004cd6d8;
  local_30 = &local_38;
  local_40 = &local_48;
  if (*(long *)(param_1 + 0x10) != 0) {
    bVar18 = 0;
    puVar7 = (undefined8 *)FUN_004aa588(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10));
    if (puVar7 != (undefined8 *)0x0) {
      bVar18 = *(byte *)*puVar7 >> 2 & 1;
    }
    uVar19 = 0;
    for (lVar20 = *(long *)(param_1 + 0x10); plVar9 = local_40, lVar20 != 0;
        lVar20 = *(long *)(lVar20 + 8)) {
      if (((bVar18 == 0) ||
          (pcVar22 = *(char **)(lVar20 + 0x10), pcVar8 = (char *)FUN_004c59d8(pcVar22),
          pcVar22 == pcVar8)) || (uVar15 = 4, *pcVar8 != '=')) {
        uVar15 = 3;
      }
      FUN_004afbc8(lVar20,&local_48,uVar15);
      for (plVar9 = (long *)*plVar9; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
        uVar19 = (ulong)((int)uVar19 + 1);
      }
    }
  }
  iVar5 = (int)uVar19;
  lVar20 = FUN_004a9330(-(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar5 + 2U) << 3
                       );
  puVar7 = (undefined8 *)(lVar20 + 8);
  puVar12 = puVar7;
  for (plVar9 = (long *)local_48; pbVar1 = DAT_00529370, plVar9 != (long *)0x0;
      plVar9 = (long *)*plVar9) {
    *puVar12 = plVar9[1];
    puVar12 = puVar12 + 1;
  }
  *puVar12 = 0;
  local_90 = 0;
  if ((pbVar1[0x58] != 0) && (DAT_005292f8 == 0 && iVar5 != 0)) {
    local_90 = puVar12[-1];
  }
  FUN_004b05fc(*(undefined8 *)(param_1 + 0x18));
  lVar10 = FUN_004a7a14(*(undefined8 *)(param_1 + 0x18));
  lVar20 = DAT_00529378;
  *(undefined4 *)(DAT_00529378 + 0x20) = 2;
  if (pbVar1[0x5c] != 0) {
    auVar24 = FUN_004ad44c("BASH_XTRACEFD");
    lVar23 = auVar24._0_8_;
    if ((lVar23 != 0) && (iVar2 = FUN_004a7750(lVar23,auVar24._8_8_,lVar23), iVar2 != 0)) {
      uVar3 = FUN_00419e48(lVar23);
      *(undefined4 *)(lVar20 + 0x20) = uVar3;
    }
  }
  uVar4 = FUN_004b0550(*(undefined8 *)(param_1 + 0x18));
  pcVar8 = *(char **)(lVar20 + 0x1d0);
  for (lVar23 = *(long *)(param_1 + 8); plVar9 = local_30, lVar23 != 0;
      lVar23 = *(long *)(lVar23 + 8)) {
    FUN_004afbc8(lVar23,&local_38,4);
    FUN_004a9d1c(*(undefined8 *)(*plVar9 + 8));
    pcVar22 = *(char **)(*plVar9 + 8);
    iVar2 = FUN_004a777c(pcVar22,pcVar8);
    if (iVar2 != 0) {
      pcVar22 = pcVar8;
    }
    pcVar8 = pcVar22;
  }
  if (pbVar1[0x5c] != 0) {
    uVar3 = *(undefined4 *)(lVar20 + 0x20);
    uVar15 = FUN_004b071c(*(long *)(lVar20 + 0x230) + 4,1);
    FUN_004297e0(uVar3,"%s",uVar15);
    local_a8 = &DAT_0050d36e;
    for (plVar9 = (long *)local_38; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      uVar15 = plVar9[1];
      pcVar22 = (char *)FUN_00402160(uVar15,0x3d);
      uVar3 = *(undefined4 *)(lVar20 + 0x20);
      if (*pcVar22 != '\0') {
        pcVar22 = pcVar22 + 1;
      }
      uVar11 = FUN_004ab69c(pcVar22);
      FUN_004297e0(uVar3,"%s%.*s%s",local_a8,(int)pcVar22 - (int)uVar15,uVar15,uVar11);
      local_a8 = &DAT_0050c92c;
    }
    plVar9 = (long *)local_48;
    while (plVar9 != (long *)0x0) {
      uVar3 = *(undefined4 *)(lVar20 + 0x20);
      lVar23 = FUN_004aa5a4(plVar9[1]);
      if (lVar23 == 0) {
        uVar15 = FUN_004ab69c(plVar9[1]);
      }
      else {
        uVar15 = FUN_004ab434(plVar9[1]);
      }
      FUN_004297e0(uVar3,"%s%s",local_a8,uVar15);
      plVar9 = (long *)*plVar9;
      local_a8 = &DAT_0050c92c;
    }
    FUN_004a69d4(*(undefined4 *)(lVar20 + 0x20),"\n",1);
  }
  if (iVar5 == 0) {
    uVar21 = 0xffffffff;
    if (uVar4 == 0) goto LAB_004b3c10;
    *pbVar1 = (byte)uVar4;
LAB_004b3dd8:
    pcVar8 = (char *)0x0;
  }
  else {
    pcVar22 = pcVar8 + 5;
    uVar15 = 1;
    uVar21 = 0xffffffff;
    pcVar8 = pcVar22;
    while (FUN_004b2e00(*puVar7,local_28,uVar15,pcVar8), local_28[0] != -1) {
      if (local_28[0] != 2) {
        if (uVar4 == 0) goto LAB_004b3c10;
        pcVar8 = (char *)0x0;
        goto LAB_004b3bfc;
      }
      if (uVar21 == 0xffffffff) {
        uVar21 = (byte)**local_20 & 1;
      }
      if (local_20 == &PTR_s_3exec_004cd470) {
        pcVar8 = (char *)0x1;
LAB_004b3dc4:
        if (uVar4 == 0) goto LAB_004b3c98;
        goto LAB_004b3bfc;
      }
      if (local_20 != &PTR_s_2command_004cd430) {
LAB_004b3dc0:
        pcVar8 = (char *)0x0;
        goto LAB_004b3dc4;
      }
      puVar12 = puVar7;
      pcVar8 = pcVar22;
      while( true ) {
        puVar13 = puVar12 + 1;
        pcVar16 = (char *)*puVar13;
        if (pcVar16 == (char *)0x0) goto LAB_004b3dc0;
        if (*pcVar16 != '-') goto LAB_004b3bdc;
        cVar14 = pcVar16[1];
        if (cVar14 == '\0') goto LAB_004b3bdc;
        pcVar17 = pcVar16 + 2;
        if (cVar14 == '-') break;
        do {
          if (cVar14 != 'p') goto LAB_004b3dc0;
          cVar14 = *pcVar17;
          pcVar8 = "/bin:/usr/bin";
          puVar12 = puVar13;
          pcVar17 = pcVar17 + 1;
        } while (cVar14 != '\0');
      }
      if (((pcVar16[2] != '\0') || (puVar13 = puVar12 + 2, puVar12[2] == 0)) ||
         (puVar13 == (undefined8 *)0x0)) goto LAB_004b3dc0;
LAB_004b3bdc:
      uVar15 = 5;
      uVar19 = (ulong)(uint)((int)uVar19 - (int)((long)puVar13 - (long)puVar7 >> 3));
      puVar7 = puVar13;
    }
    FUN_004a8384();
    pcVar8 = (char *)0x0;
    uVar4 = 0x7f;
LAB_004b3bfc:
    *pbVar1 = (byte)uVar4;
    if (uVar21 != 1) goto LAB_004b3d48;
    FUN_004a7fcc(1);
    uVar21 = 1;
LAB_004b3c10:
    if (local_28[0] == 1) goto LAB_004b3d14;
    if (local_28[0] != 2) {
      if (((param_2 & 1) == 0) || (pbVar1[0xe4] != 0)) {
        *(int *)(pbVar1 + 0x40) = *(int *)(pbVar1 + 0x40) + 1;
        uVar19 = FUN_004ab18c(1);
        iVar5 = FUN_004aced4(uVar19,param_1,0);
        if (iVar5 != 0) {
          uVar4 = FUN_004aaa70(uVar19);
          FUN_004a8358();
          goto LAB_004b3dd8;
        }
        FUN_004a8338();
      }
      FUN_004a8ee8(local_38,0x11);
      FUN_004ad0c8(*puVar7,puVar7,pcVar8,(ulong)local_20 & 0xffffffff);
    }
    pcVar8 = (char *)0x0;
LAB_004b3c98:
    if ((0 < (int)uVar21 || (int)uVar19 == 0) &&
       (FUN_004b2b3c(1), ((uint)(1 < (int)uVar19) & (uint)pcVar8) != 0)) {
      FUN_004a8ee8(local_38,1);
    }
    FUN_004aa714(0,0);
    iVar5 = FUN_004ae854(local_20,uVar19 & 0xffffffff,puVar7,param_2);
    if (iVar5 != 0) {
      if (*(int *)(pbVar1 + 0x50) == 1 && uVar21 != 1) {
        FUN_004a8338();
      }
      else {
        do {
          FUN_00419748(*(undefined8 *)(DAT_00529370 + 0x38),1);
LAB_004b3d14:
          FUN_004b2b3c();
          FUN_004aa714(0,0);
          iVar5 = FUN_004b2ca0(local_20,uVar19 & 0xffffffff,puVar7,param_2);
        } while (iVar5 != 0);
        pcVar8 = (char *)0x0;
      }
    }
    uVar4 = (uint)*DAT_00529370;
  }
LAB_004b3d48:
  lVar20 = DAT_00529378;
  if (*(long *)(param_1 + 0x18) != 0) {
    FUN_004a9258(pcVar8);
    lVar20 = DAT_00529378;
  }
  while (lVar10 != *(long *)(lVar20 + 0x18)) {
    FUN_004a9258(0);
  }
  while (lVar6 != DAT_00526e70) {
    FUN_004b2b3c(0);
  }
  if (local_90 != 0) {
    FUN_004a90a4(&DAT_0050cd89,local_90);
  }
  FUN_004a8b08(auStack_18);
  return uVar4;
}

