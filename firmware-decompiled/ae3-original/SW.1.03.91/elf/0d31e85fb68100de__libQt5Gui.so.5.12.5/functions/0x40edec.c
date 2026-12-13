// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_0040edec
// address: 0x40edec
// body: available
// range: 0x40edec-0x40fc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040edec(long param_1,long param_2,long param_3,undefined4 *param_4,uint param_5)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  ushort *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  code *pcVar20;
  ulong uVar21;
  undefined8 *puVar22;
  uint uVar23;
  long lVar24;
  undefined4 *puVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  long extraout_x8;
  uint *puVar30;
  long lVar31;
  undefined8 uVar32;
  long lVar33;
  int *piVar34;
  long lVar35;
  int *piVar36;
  long lVar37;
  uint uVar38;
  undefined4 local_50;
  int local_4c;
  int local_48 [6];
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  lVar31 = *(long *)(param_1 + 0xc0);
  uVar32 = *(undefined8 *)(param_2 + 0x70);
  uVar19 = *(uint *)(param_3 + 0xb0);
  *(undefined4 *)(param_3 + 0x74) = 0;
  if (uVar19 < 0x7ffffff) {
    uVar23 = uVar19 << 5;
    if (uVar23 < 0x2000) {
      uVar23 = 0x2000;
    }
    *(uint *)(param_3 + 0x78) = uVar23;
    if (uVar19 < 0x3ffffff) {
      uVar19 = uVar19 << 6;
      if (uVar19 < 0x400) {
        uVar19 = 0x400;
      }
      *(uint *)(param_3 + 0x7c) = uVar19;
    }
  }
  pcVar20 = *(code **)(*(long *)(lVar31 + 0x20) + 0x50);
  if ((pcVar20 == (code *)0x0) || (cVar7 = (*pcVar20)(lVar31), cVar7 == '\0')) {
    iVar9 = FUN_003fd474(uVar32);
    bVar5 = iVar9 == 0;
    FUN_003fd354(uVar32);
  }
  else {
    bVar5 = true;
  }
  uVar19 = *(uint *)(param_3 + 0x88);
  FUN_003f4880(param_3);
  uVar12 = *(undefined4 *)(lVar31 + 0x34);
  uVar21 = 0;
  while( true ) {
    lVar33 = *(long *)(param_3 + 0xc0);
    if (*(uint *)(param_3 + 0xb0) <= (uint)uVar21) break;
    lVar35 = uVar21 * 0x14;
    uVar21 = (ulong)((uint)uVar21 + 1);
    *(undefined4 *)(lVar33 + lVar35 + 4) = uVar12;
  }
  lVar35 = lVar33 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14;
  for (; lVar33 != lVar35; lVar33 = lVar33 + 0x14) {
    FUN_0040e0f4(lVar33,param_3);
  }
  if ((((*(uint *)(param_3 + 0x68) & 1) != 0) && (*(int *)(param_3 + 0x104) == 0)) &&
     ((*(ushort *)(*(long *)(param_3 + 0xc0) + 0x10) & 0x1f) == 0xc)) {
    iVar9 = FUN_003faa18(param_2,0x25cc,&local_30);
    if (iVar9 != 0) {
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[0] = 0x25cc;
      FUN_0040e0f4(local_48,param_3);
      FUN_003f4880(param_3);
      local_20 = local_48[4];
      *(undefined4 *)(param_3 + 0xac) = 0;
      _local_28 = CONCAT44(local_48[3],*(undefined4 *)(*(long *)(param_3 + 0xc0) + 8));
      _local_30 = CONCAT44(*(undefined4 *)(*(long *)(param_3 + 0xc0) + 4),local_48[0]);
      FUN_003f49c8(param_3,&local_30);
LAB_0040ef98:
      if ((*(uint *)(param_3 + 0xac) < *(uint *)(param_3 + 0xb0)) &&
         (*(char *)(param_3 + 0xa8) == '\0')) {
        if (*(char *)(param_3 + 0xa9) != '\0') {
          if ((*(long *)(param_3 + 200) != *(long *)(param_3 + 0xc0)) ||
             (*(uint *)(param_3 + 0xac) != *(uint *)(param_3 + 0xb4))) goto LAB_0040efcc;
          goto LAB_0040f00c;
        }
        goto LAB_0040f018;
      }
      FUN_003f48e8(param_3);
    }
  }
  if ((*(uint *)(param_3 + 0x74) & 1) != 0) {
    uVar10 = *(uint *)(param_3 + 0xb0);
    uVar38 = 0;
    puVar15 = (ushort *)(*(long *)(param_3 + 0xc0) + 0x24);
    for (uVar23 = 1; uVar23 < uVar10; uVar23 = uVar23 + 1) {
      uVar13 = *puVar15 & 0x1f;
      if (((0x1c00U >> (ulong)uVar13 & 1) == 0) && ((uVar13 != 1 || ((*puVar15 & 0x300) == 0)))) {
        if (*(int *)(param_3 + 0x6c) == 0) {
          FUN_003f6c9c(param_3);
        }
        else {
          FUN_003fffd0(param_3,uVar38,uVar23);
        }
        uVar38 = uVar23;
      }
      puVar15 = puVar15 + 10;
    }
    if (*(int *)(param_3 + 0x6c) == 0) {
      FUN_003f6c9c(param_3);
    }
    else {
      FUN_003fffd0(param_3,uVar38,uVar10);
    }
  }
  uVar23 = *(uint *)(param_3 + 0x88);
  if ((uVar23 & 0xfffffffe) == 4) {
    uVar10 = FUN_003f73cc(*(undefined4 *)(param_3 + 0x8c));
    bVar6 = uVar23 == uVar10;
  }
  else {
    if ((uVar23 & 0xfffffffe) != 6) goto LAB_0040f1a0;
    bVar6 = uVar23 == 6;
  }
  if (!bVar6) {
    uVar10 = *(uint *)(param_3 + 0xb0);
    uVar38 = 0;
    puVar15 = (ushort *)(*(long *)(param_3 + 0xc0) + 0x24);
    for (uVar23 = 1; uVar23 < uVar10; uVar23 = uVar23 + 1) {
      if ((0x1c00U >> (ulong)(*puVar15 & 0x1f) & 1) == 0) {
        if (*(int *)(param_3 + 0x6c) == 1) {
          FUN_003f6c9c(param_3,uVar38,uVar23);
        }
        FUN_003f4d68(param_3,uVar38,uVar23);
        uVar38 = uVar23;
      }
      puVar15 = puVar15 + 10;
    }
    if (*(int *)(param_3 + 0x6c) == 1) {
      FUN_003f6c9c(param_3,uVar38,uVar10);
    }
    FUN_003f4d68(param_3,uVar38,uVar10);
    FUN_003f4e50(param_3);
    *(uint *)(param_3 + 0x88) = *(uint *)(param_3 + 0x88) ^ 1;
  }
LAB_0040f1a0:
  pcVar20 = *(code **)(*(long *)(lVar31 + 0x20) + 0x20);
  if (pcVar20 != (code *)0x0) {
    (*pcVar20)(lVar31,param_3,param_2);
  }
  if ((uVar19 & 0xfffffffd) != 4) {
    piVar36 = *(int **)(param_3 + 0xc0);
    uVar23 = *(uint *)(lVar31 + 0x430);
    lVar33 = *(long *)(param_3 + 0x60);
    piVar34 = piVar36 + (ulong)*(uint *)(param_3 + 0xb0) * 5;
    for (; piVar34 != piVar36; piVar36 = piVar36 + 5) {
      iVar9 = (**(code **)(lVar33 + 0x88))(lVar33,*piVar36,*(undefined8 *)(lVar33 + 200));
      if ((*piVar36 == iVar9) || (iVar11 = FUN_003faa18(param_2,iVar9,&local_30), iVar11 == 0)) {
        piVar36[1] = piVar36[1] | uVar23;
      }
      else {
        *piVar36 = iVar9;
      }
    }
  }
  FUN_00419a80(lVar31,param_3,param_2);
  if (((*(uint *)(param_3 + 0x74) & 1) != 0) && ((*(byte *)(lVar31 + 0x444) & 1) != 0)) {
    uVar23 = *(uint *)(lVar31 + 0x434) | *(uint *)(lVar31 + 0x43c);
    uVar10 = *(uint *)(lVar31 + 0x434) | *(uint *)(lVar31 + 0x438);
    uVar38 = uVar23;
    if ((*(uint *)(param_3 + 0x88) & 0xfffffffd) != 4) {
      uVar38 = uVar10;
      uVar10 = uVar23;
    }
    uVar13 = *(uint *)(param_3 + 0xb0);
    lVar33 = *(long *)(param_3 + 0xc0);
    for (uVar23 = 0; uVar23 < uVar13; uVar23 = uVar23 + 1) {
      lVar35 = lVar33 + (ulong)uVar23 * 0x14;
      uVar28 = uVar23;
      if (*(int *)(lVar33 + (ulong)uVar23 * 0x14) == 0x2044) {
        while ((uVar21 = (ulong)uVar28, uVar28 != 0 &&
               ((*(ushort *)(lVar33 + (ulong)(uVar28 - 1) * 0x14 + 0x10) & 0x1f) == 0xd))) {
          uVar28 = uVar28 - 1;
        }
        uVar28 = uVar23 + 1;
        uVar29 = (ulong)uVar28;
        lVar37 = uVar29 * 0x14;
        puVar15 = (ushort *)(lVar33 + lVar37 + 0x10);
        for (; uVar13 != (uint)uVar29; uVar29 = (ulong)((uint)uVar29 + 1)) {
          if ((*puVar15 & 0x1f) != 0xd) goto LAB_0040f320;
          puVar15 = puVar15 + 10;
        }
        uVar29 = (ulong)uVar13;
LAB_0040f320:
        FUN_003fffd0(param_3,uVar21,uVar29);
        puVar18 = (uint *)(lVar33 + uVar21 * 0x14 + 4);
        for (; (uint)uVar21 < uVar23; uVar21 = (ulong)((uint)uVar21 + 1)) {
          *puVar18 = *puVar18 | uVar10;
          puVar18 = puVar18 + 5;
        }
        *(uint *)(lVar35 + 4) = *(uint *)(lVar35 + 4) | *(uint *)(lVar31 + 0x434);
        puVar18 = (uint *)(lVar33 + lVar37 + 4);
        for (; uVar28 < (uint)uVar29; uVar28 = uVar28 + 1) {
          *puVar18 = *puVar18 | uVar38;
          puVar18 = puVar18 + 5;
        }
        uVar23 = (uint)uVar29 - 1;
      }
    }
  }
  pcVar20 = *(code **)(*(long *)(lVar31 + 0x20) + 0x48);
  if (pcVar20 != (code *)0x0) {
    (*pcVar20)(lVar31,param_3,param_2);
  }
  puVar16 = param_4 + (ulong)param_5 * 4;
  for (; param_4 != puVar16; param_4 = param_4 + 4) {
    iVar9 = param_4[2];
    iVar11 = param_4[3];
    if ((iVar9 != 0) || (iVar11 != -1)) {
      local_50 = *param_4;
      lVar33 = FUN_0041017c(lVar31 + 0x38,&local_50);
      if (lVar33 == 0) {
        uVar23 = 0;
        uVar12 = 0;
      }
      else {
        uVar23 = *(uint *)(lVar33 + 0x14);
        uVar12 = *(undefined4 *)(lVar33 + 0x18);
      }
      FUN_003f4cd4(param_3,param_4[1] << (ulong)(uVar23 & 0x1f),uVar12,iVar9,iVar11);
    }
  }
  if (bVar5) {
    FUN_00418cc8(lVar31,param_2,param_3);
  }
  puVar16 = *(undefined4 **)(param_3 + 0xc0);
  puVar25 = puVar16 + (ulong)*(uint *)(param_3 + 0xb0) * 5;
  for (; puVar25 != puVar16; puVar16 = puVar16 + 5) {
    *puVar16 = puVar16[3];
  }
  *(undefined4 *)(param_3 + 0x80) = 2;
  FUN_003fee34(param_2,param_3);
  iVar9 = FUN_003fd354(uVar32);
  if (iVar9 == 0) {
    lVar33 = *(long *)(param_3 + 0xc0);
    uVar32 = 8;
    lVar35 = lVar33 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14;
    for (; lVar35 != lVar33; lVar33 = lVar33 + 0x14) {
      if ((*(ushort *)(lVar33 + 0x10) & 0x1f) == 0xc) {
        iVar9 = FUN_0040e068(lVar33);
        uVar8 = 2;
        if (iVar9 == 0) {
          uVar8 = (undefined2)uVar32;
        }
      }
      else {
        uVar8 = 2;
      }
      *(undefined2 *)(lVar33 + 0xc) = uVar8;
    }
  }
  FUN_003ffbac(lVar31 + 0x28,lVar31,param_2,param_3);
  FUN_003f48a8(param_3);
  puVar16 = *(undefined4 **)(param_3 + 0xc0);
  uVar23 = *(uint *)(param_3 + 0xb0);
  lVar33 = *(long *)(param_3 + 0xd0);
  if ((*(uint *)(param_3 + 0x88) & 0xfffffffe) == 4) {
    for (lVar35 = 0; lVar35 != (ulong)uVar23 * 0x14; lVar35 = lVar35 + 0x14) {
      uVar12 = FUN_003faa5c(param_2,*(undefined4 *)((long)puVar16 + lVar35));
      *(undefined4 *)(lVar33 + lVar35) = uVar12;
    }
    cVar7 = FUN_003f9e40(param_2,6);
    if (cVar7 != '\0') {
      piVar36 = (int *)(lVar33 + 8);
      piVar34 = (int *)((long)piVar36 + lVar35);
      for (; piVar34 != piVar36; piVar36 = piVar36 + 5) {
        FUN_0040fe18(param_2,*puVar16,local_48,&local_30);
        *piVar36 = *piVar36 - local_48[0];
        piVar36[1] = piVar36[1] - local_30;
        puVar16 = puVar16 + 5;
      }
    }
  }
  else {
    puVar25 = (undefined4 *)(lVar33 + 4);
    puVar17 = puVar25 + (ulong)uVar23 * 5;
    for (; puVar25 != puVar17; puVar25 = puVar25 + 5) {
      uVar12 = (**(code **)(*(long *)(param_2 + 0x98) + 0x170))
                         (param_2,*(undefined8 *)(param_2 + 0xa0),*puVar16,
                          *(undefined8 *)(*(long *)(param_2 + 0x98) + 0x90));
      *puVar25 = uVar12;
      uVar12 = *puVar16;
      iVar9 = FUN_003faab4(param_2,uVar12,&local_4c,local_48);
      if ((iVar9 == 0) && (iVar9 = FUN_003faa8c(param_2,uVar12,&local_4c,local_48), iVar9 != 0)) {
        iVar9 = FUN_003faa5c(param_2,uVar12);
        FUN_003fabf0(param_2,&local_30);
        local_4c = local_4c + iVar9 / 2;
        local_48[0] = local_48[0] + local_30;
      }
      puVar16 = puVar16 + 5;
      puVar25[1] = puVar25[1] - local_4c;
      puVar25[2] = puVar25[2] - local_48[0];
    }
  }
  if ((*(uint *)(param_3 + 0x74) >> 2 & 1) != 0) {
    FUN_0041924c(lVar31,param_2,param_3);
  }
  uVar23 = *(uint *)(param_3 + 0xb0);
  puVar16 = *(undefined4 **)(param_3 + 0xc0);
  lVar33 = *(long *)(param_3 + 0xd0);
  if ((!bVar5) || (*(char *)(*(long *)(lVar31 + 0x20) + 100) != '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = (*(uint *)(param_3 + 0x88) & 0xfffffffd) == 4;
  }
  cVar7 = FUN_003f9e40(param_2,6);
  if (cVar7 != '\0') {
    piVar36 = (int *)(lVar33 + 8);
    piVar34 = piVar36 + (ulong)uVar23 * 5;
    puVar25 = puVar16;
    for (; piVar36 != piVar34; piVar36 = piVar36 + 5) {
      FUN_0040fe18(param_2,*puVar25,local_48,&local_30);
      *piVar36 = *piVar36 + local_48[0];
      piVar36[1] = piVar36[1] + local_30;
      puVar25 = puVar25 + 5;
    }
  }
  FUN_003fd49c(param_2,param_3);
  if (*(int *)(*(long *)(lVar31 + 0x20) + 0x60) == 1) {
    FUN_0040e088(param_3,bVar6);
  }
  if (!bVar5) {
    FUN_003ffbe8(lVar31 + 0x28,lVar31,param_2,param_3);
  }
  if (*(int *)(*(long *)(lVar31 + 0x20) + 0x60) == 2) {
    FUN_0040e088(param_3,bVar6);
  }
  FUN_003fd4d8(param_2,param_3);
  if (((*(uint *)(param_3 + 0x74) >> 1 & 1) != 0) && ((*(uint *)(param_3 + 0x68) >> 2 & 1) == 0)) {
    uVar21 = (ulong)*(uint *)(param_3 + 0xb0);
    lVar26 = *(long *)(param_3 + 0xc0);
    lVar37 = 0x14;
    lVar24 = *(long *)(param_3 + 0xd0);
    for (lVar35 = 0; (uint)lVar35 < (uint)uVar21; lVar35 = lVar35 + 1) {
      lVar37 = lVar35 * lVar37;
      iVar9 = FUN_0040e068(lVar26 + lVar37);
      if (iVar9 != 0) {
        lVar1 = lVar24 + lVar37;
        *(undefined4 *)(lVar1 + 4) = 0;
        *(undefined4 *)(lVar1 + 8) = 0;
        *(undefined4 *)(lVar1 + 0xc) = 0;
        *(undefined4 *)(lVar24 + lVar37) = 0;
      }
      lVar37 = extraout_x8;
    }
  }
  FUN_003fd4dc(param_2,param_3);
  cVar7 = FUN_003f9e40(param_2,6);
  if (cVar7 != '\0') {
    piVar36 = (int *)(lVar33 + 8);
    piVar34 = piVar36 + (ulong)uVar23 * 5;
    for (; piVar36 != piVar34; piVar36 = piVar36 + 5) {
      FUN_0040fe18(param_2,*puVar16,local_48,&local_30);
      *piVar36 = *piVar36 - local_48[0];
      piVar36[1] = piVar36[1] - local_30;
      puVar16 = puVar16 + 5;
    }
  }
  if ((bVar5) && (*(char *)(*(long *)(lVar31 + 0x20) + 100) != '\0')) {
    FUN_00418ea0(lVar31,param_2,param_3);
  }
  if ((*(uint *)(param_3 + 0x88) & 0xfffffffd) == 5) {
    thunk_FUN_003f4e50(param_3);
  }
  if (bVar5) {
    FUN_00418f70(lVar31,param_2,param_3);
  }
  if (((*(uint *)(param_3 + 0x74) >> 1 & 1) != 0) && ((*(uint *)(param_3 + 0x68) >> 2 & 1) == 0)) {
    uVar23 = *(uint *)(param_3 + 0xb0);
    lVar35 = *(long *)(param_3 + 0xc0);
    lVar33 = 0x14;
    uVar21 = 0;
    while( true ) {
      uVar29 = uVar21 & 0xffffffff;
      if (uVar23 <= (uint)uVar21) break;
      iVar9 = FUN_0040e068(lVar35 + uVar21 * lVar33);
      if (iVar9 != 0) goto LAB_0040f97c;
      uVar21 = uVar21 + 1;
    }
    if (uVar23 != (uint)uVar21) {
LAB_0040f97c:
      lVar33 = *(long *)(param_3 + 0xd0);
      iVar9 = FUN_003faa18(param_2,0x20,&local_30);
      if (iVar9 == 0) {
        lVar37 = 0;
        uVar27 = uVar29;
        while( true ) {
          uVar38 = (uint)uVar27;
          uVar10 = (uint)uVar29;
          if (uVar23 <= uVar38) break;
          puVar14 = (undefined8 *)(lVar35 + uVar21 * 0x14 + lVar37);
          iVar9 = FUN_0040e068(puVar14);
          uVar13 = uVar38 + 1;
          if (iVar9 == 0) {
            if (uVar38 != uVar10) {
              uVar32 = puVar14[1];
              puVar22 = (undefined8 *)(lVar35 + uVar29 * 0x14);
              *puVar22 = *puVar14;
              puVar22[1] = uVar32;
              puVar2 = (undefined8 *)(lVar33 + uVar29 * 0x14);
              *(undefined4 *)(puVar22 + 2) = *(undefined4 *)(puVar14 + 2);
              puVar14 = (undefined8 *)(lVar33 + uVar21 * 0x14 + lVar37);
              uVar32 = puVar14[1];
              *puVar2 = *puVar14;
              puVar2[1] = uVar32;
              *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar14 + 2);
            }
            uVar29 = (ulong)(uVar10 + 1);
          }
          else {
            uVar28 = *(uint *)(puVar14 + 1);
            if (uVar13 < uVar23) {
              if (uVar28 != *(uint *)(lVar35 + (ulong)uVar13 * 0x14 + 8)) {
                if (uVar10 != 0) goto LAB_0040fb9c;
                FUN_003f6c9c(param_3,uVar27,uVar38 + 2);
              }
            }
            else if (uVar10 != 0) {
LAB_0040fb9c:
              lVar24 = (ulong)(uVar10 - 1) * 0x14;
              uVar10 = *(uint *)(lVar35 + lVar24 + 8);
              if (uVar28 < uVar10) {
                uVar38 = *(uint *)((long)puVar14 + 4);
                puVar18 = (uint *)(lVar35 + lVar24 + 4);
                do {
                  if (uVar10 != puVar18[1]) break;
                  uVar3 = *puVar18 | 1;
                  if ((uVar38 & 1) == 0) {
                    uVar3 = *puVar18 & 0xfffffffe;
                  }
                  *puVar18 = uVar3;
                  puVar18[1] = uVar28;
                  puVar18 = puVar18 + -5;
                } while ((uint *)(lVar35 + -0x10) != puVar18);
              }
            }
          }
          uVar27 = (ulong)uVar13;
          lVar37 = lVar37 + 0x14;
        }
        *(uint *)(param_3 + 0xb0) = uVar10;
      }
      else {
        piVar36 = (int *)(lVar35 + uVar21 * 0x14);
        for (; (uint)uVar29 < uVar23; uVar29 = (ulong)((uint)uVar29 + 1)) {
          iVar9 = FUN_0040e068(piVar36);
          if (iVar9 != 0) {
            *piVar36 = local_30;
          }
          piVar36 = piVar36 + 5;
        }
      }
    }
  }
  pcVar20 = *(code **)(*(long *)(lVar31 + 0x20) + 0x28);
  if (pcVar20 != (code *)0x0) {
    (*pcVar20)(lVar31,param_3,param_2);
  }
  if (((*(uint *)(param_3 + 0x74) >> 4 & 1) == 0) ||
     (uVar23 = *(uint *)(param_3 + 0xb0), uVar23 == 0)) {
LAB_0040fbfc:
    *(uint *)(param_3 + 0x88) = uVar19;
    *(undefined8 *)(param_3 + 0x78) = 0x1fffffff3fffffff;
    return 1;
  }
  lVar31 = *(long *)(param_3 + 0xc0);
  uVar10 = 0;
  piVar36 = (int *)(lVar31 + 0x1c);
  do {
    uVar10 = uVar10 + 1;
    if (uVar23 == uVar10) {
      uVar10 = uVar23;
      break;
    }
    iVar9 = *piVar36;
    piVar36 = piVar36 + 5;
  } while (*(int *)(lVar31 + 8) == iVar9);
  uVar38 = 0;
LAB_0040fadc:
  uVar13 = uVar10;
  if (uVar38 < uVar23) {
    puVar18 = (uint *)(lVar31 + (ulong)uVar38 * 0x14 + 4);
    puVar30 = puVar18;
    for (uVar10 = uVar38; uVar10 < uVar13; uVar10 = uVar10 + 1) {
      if ((*puVar30 & 1) != 0) goto LAB_0040fb14;
      puVar30 = puVar30 + 5;
    }
    goto LAB_0040fb30;
  }
  goto LAB_0040fbfc;
LAB_0040efcc:
  cVar7 = FUN_003f4500(param_3,1);
  if (cVar7 != '\0') {
    puVar22 = (undefined8 *)(*(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xac) * 0x14);
    puVar14 = (undefined8 *)(*(long *)(param_3 + 200) + (ulong)*(uint *)(param_3 + 0xb4) * 0x14);
    uVar4 = puVar22[1];
    *puVar14 = *puVar22;
    puVar14[1] = uVar4;
    *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar22 + 2);
LAB_0040f00c:
    *(int *)(param_3 + 0xb4) = *(int *)(param_3 + 0xb4) + 1;
LAB_0040f018:
    *(int *)(param_3 + 0xac) = *(int *)(param_3 + 0xac) + 1;
  }
  goto LAB_0040ef98;
LAB_0040fb14:
  for (; uVar38 < uVar13; uVar38 = uVar38 + 1) {
    *puVar18 = *puVar18 | 1;
    puVar18 = puVar18 + 5;
  }
LAB_0040fb30:
  piVar36 = (int *)(*(long *)(param_3 + 0xc0) + (ulong)(uVar13 + 1) * 0x14 + 8);
  uVar10 = uVar13;
  do {
    uVar10 = uVar10 + 1;
    if (*(uint *)(param_3 + 0xb0) <= uVar10) break;
    iVar9 = *piVar36;
    piVar36 = piVar36 + 5;
  } while (*(int *)(*(long *)(param_3 + 0xc0) + (ulong)uVar13 * 0x14 + 8) == iVar9);
  uVar38 = uVar13;
  goto LAB_0040fadc;
}

