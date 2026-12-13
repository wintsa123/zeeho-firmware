// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0037a96c
// address: 0x37a96c
// body: available
// range: 0x37a96c-0x37b94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037a96c(long param_1)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  void *pvVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  ulong uVar15;
  void *pvVar16;
  int *piVar17;
  int *piVar18;
  undefined8 *puVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  int iVar28;
  int *piVar29;
  ulong uVar30;
  undefined8 *puVar31;
  long lVar32;
  long *extraout_x8;
  long *extraout_x8_00;
  long *extraout_x8_01;
  long *extraout_x8_02;
  long lVar33;
  long *plVar34;
  long lVar35;
  long lVar36;
  long *plVar37;
  long lVar38;
  long lVar39;
  long *plVar40;
  long *local_478;
  undefined8 local_470;
  int local_468;
  int local_464;
  void *local_460;
  undefined8 local_458;
  undefined8 *local_450;
  undefined8 local_448 [8];
  undefined8 local_408;
  uint local_400;
  long local_3f8;
  int local_c;
  int local_8 [2];
  
  local_468 = *(int *)(param_1 + 0xc) << 1;
  if (local_468 == 0) {
    local_460 = (void *)0x0;
  }
  else {
    local_460 = malloc((long)local_468 * 0x18);
  }
  local_464 = 0;
  lVar39 = 0;
  while( true ) {
    pvVar6 = local_460;
    iVar12 = local_464;
    if (*(int *)(param_1 + 0xc) <= (int)lVar39) break;
    lVar33 = *(long *)(*(long *)(param_1 + 0x10) + lVar39 * 8);
    lVar35 = *(long *)(*(long *)(param_1 + 0x18) + 8);
    lVar38 = (long)*(int *)(lVar33 + 8) * 8;
    iVar12 = *(int *)(lVar33 + (ulong)*(byte *)(lVar33 + 0x38) * 4 + 8);
    *(undefined8 *)(lVar33 + 0x18) = 0;
    *(undefined8 *)(lVar33 + 0x20) = 0;
    *(undefined4 *)(lVar33 + 0x28) = 0;
    lVar36 = (long)iVar12 * 8;
    *(undefined8 *)(lVar33 + 0x30) = 0;
    uVar8 = FUN_0037d33c(lVar35 + lVar38,lVar35 + lVar36);
    uVar9 = uVar8 & 0xff;
    if ((uVar8 & 0xff) != 0) {
      iVar12 = *(int *)(lVar35 + lVar38 + 4);
      iVar10 = *(int *)(lVar35 + lVar36 + 4);
      if (iVar12 <= iVar10) {
        if (iVar10 == iVar12) {
          uVar9 = (uint)(*(int *)(lVar35 + lVar36) < *(int *)(lVar35 + lVar38));
        }
        else {
          uVar9 = 0;
        }
      }
      *(byte *)(lVar33 + 0x39) =
           *(byte *)(lVar33 + 0x39) & 0xf8 | (byte)((uVar9 & 1) << 2) |
           *(byte *)(lVar33 + 0x39) & 1 | (byte)((uVar9 & 1) << 1);
      local_408 = *(void **)(lVar35 + lVar38);
      local_400 = *(byte *)(lVar33 + 0x39) >> 1 & 1;
      local_3f8 = lVar33;
      FUN_00379fdc(&local_468,&local_408);
      local_408 = *(void **)(lVar35 + lVar36);
      local_400 = (uint)(((ulong)*(byte *)(lVar33 + 0x39) ^ 2) >> 1) & 1;
      FUN_00379fdc(&local_468,&local_408);
    }
    lVar39 = lVar39 + 1;
  }
  local_450 = local_448;
  local_458 = 8;
  if (local_464 != 0) {
    pvVar14 = malloc((long)local_464 * 0x18);
    uVar15 = (long)iVar12 << 2;
    if (0x1ffffffffffffffe < (ulong)(long)iVar12) {
      uVar15 = 0xffffffffffffffff;
    }
    pvVar16 = operator_new__(uVar15);
    memset(&local_408,0,0x404);
    iVar10 = *(int *)((long)pvVar6 + 4);
    lVar39 = 0;
    iVar28 = iVar10;
    while (lVar39 = lVar39 + 1, (int)lVar39 < iVar12) {
      iVar13 = *(int *)((long)pvVar6 + lVar39 * 0x18 + 4);
      if (iVar13 < iVar10) {
        iVar10 = iVar13;
      }
      if (iVar28 < iVar13) {
        iVar28 = iVar13;
      }
    }
    iVar10 = (iVar28 - iVar10) + 1;
    for (lVar39 = 0; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
      uVar9 = 0;
      if (iVar10 != 0) {
        uVar9 = ((iVar28 - *(int *)((long)pvVar6 + lVar39 * 0x18 + 4)) * 0x100) / iVar10;
      }
      *(uint *)((long)pvVar16 + lVar39 * 4) = uVar9;
      uVar15 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      *(int *)((long)&local_408 + uVar15) = *(int *)((long)&local_408 + uVar15) + 1;
    }
    piVar29 = (int *)((long)&local_408 + 4);
    piVar17 = piVar29;
    do {
      piVar18 = piVar17 + 1;
      *piVar17 = *piVar17 + piVar17[-1];
      piVar17 = piVar18;
    } while (local_8 != piVar18);
    local_8[0] = local_c;
    for (lVar39 = 0; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
      puVar31 = (undefined8 *)((long)pvVar6 + lVar39 * 0x18);
      lVar33 = (long)*(int *)((long)pvVar16 + lVar39 * 4) * 4;
      iVar10 = *(int *)((long)&local_408 + lVar33) + -1;
      *(int *)((long)&local_408 + lVar33) = iVar10;
      uVar21 = puVar31[1];
      puVar19 = (undefined8 *)((long)pvVar14 + (long)iVar10 * 0x18);
      *puVar19 = *puVar31;
      puVar19[1] = uVar21;
      puVar19[2] = puVar31[2];
    }
    iVar12 = 1;
    iVar10 = 0;
    do {
      puVar19 = (undefined8 *)((long)pvVar6 + (long)iVar10 * 0x18);
      piVar17 = (int *)((long)pvVar14 + (long)iVar10 * 0x18);
      for (; iVar10 < *piVar29; iVar10 = iVar10 + 1) {
        puVar31 = puVar19;
        for (iVar28 = iVar10; 0 < iVar28; iVar28 = iVar28 + -1) {
          puVar26 = puVar31 + -3;
          cVar7 = FUN_0037d310(piVar17,puVar26);
          if (cVar7 == '\0') {
            if (piVar17[1] <= *(int *)((long)puVar31 + -0x14)) {
              if (*(int *)((long)puVar31 + -0x14) == piVar17[1]) {
                iVar11 = *piVar17;
                iVar13 = *(int *)(puVar31 + -3);
                goto LAB_0037ac90;
              }
              break;
            }
          }
          else {
            iVar13 = piVar17[2];
            iVar11 = *(int *)(puVar31 + -2);
LAB_0037ac90:
            if (iVar11 <= iVar13) break;
          }
          *puVar31 = *puVar26;
          puVar31[1] = puVar31[-2];
          puVar31[2] = puVar31[-1];
          puVar31 = puVar26;
        }
        uVar21 = *(undefined8 *)(piVar17 + 2);
        puVar19 = puVar19 + 3;
        *puVar31 = *(undefined8 *)piVar17;
        puVar31[1] = uVar21;
        puVar31[2] = *(undefined8 *)(piVar17 + 4);
        piVar17 = piVar17 + 6;
      }
      iVar12 = iVar12 + 1;
      piVar29 = piVar29 + 1;
    } while (iVar12 != 0x101);
    operator_delete__(pvVar16);
    if (pvVar14 != (void *)0x0) {
      free(pvVar14);
    }
LAB_0037acdc:
    pvVar6 = local_460;
    if (local_464 != 0) {
      lVar39 = (long)local_464 * 0x18;
      plVar37 = (long *)0x0;
      local_470 = *(undefined8 *)((long)local_460 + lVar39 + -0x18);
      plVar34 = *(long **)(param_1 + 0x40);
      plVar40 = (long *)0x0;
      while (plVar34 != (long *)0x0) {
        lVar36 = *plVar34;
        iVar12 = FUN_00379af0(lVar36);
        lVar35 = *(long *)(*(long *)(param_1 + 0x18) + 8);
        lVar33 = lVar35 + (long)iVar12 * 8;
        iVar12 = FUN_00379ad0(lVar36);
        lVar35 = lVar35 + (long)iVar12 * 8;
        cVar7 = FUN_0037d310(&local_470,lVar33);
        if ((cVar7 != '\0') || (cVar7 = FUN_0037d310(&local_470,lVar35), cVar7 != '\0')) {
LAB_0037b93c:
          plVar23 = (long *)plVar34[2];
          goto LAB_0037ae30;
        }
        iVar12 = FUN_0037a91c(&local_470,lVar33,lVar35);
        if (iVar12 == 0) {
          if (*(char *)(lVar36 + 0x38) == '\x01') goto LAB_0037b93c;
          iVar12 = FUN_0037a91c(&local_470,lVar33,
                                *(long *)(*(long *)(param_1 + 0x18) + 8) +
                                (long)*(int *)(lVar36 + 0xc) * 8);
          if (iVar12 == 0) {
            iVar12 = FUN_0037a91c(&local_470,lVar33,
                                  *(long *)(*(long *)(param_1 + 0x18) + 8) +
                                  (long)*(int *)(lVar36 + 0x10) * 8);
          }
        }
        plVar20 = plVar34;
        plVar23 = plVar34 + 2;
        if (-1 < iVar12) {
          plVar20 = plVar40;
          plVar37 = plVar34;
          plVar23 = plVar34 + 3;
        }
        plVar40 = plVar20;
        plVar34 = (long *)*plVar23;
      }
      goto LAB_0037af64;
    }
  }
  if (local_450 != local_448) {
    free(local_450);
  }
  if (local_460 != (void *)0x0) {
    free(local_460);
  }
  return;
LAB_0037ae30:
  if (plVar23 == (long *)0x0) goto LAB_0037aec4;
  lVar36 = *plVar23;
  iVar12 = FUN_00379af0(lVar36);
  lVar35 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  lVar33 = lVar35 + (long)iVar12 * 8;
  iVar12 = FUN_00379ad0(lVar36);
  cVar7 = FUN_0037d310(&local_470,lVar33);
  if (cVar7 == '\0') {
    lVar35 = lVar35 + (long)iVar12 * 8;
    cVar7 = FUN_0037d310(&local_470,lVar35);
    if ((cVar7 != '\0') ||
       ((iVar12 = FUN_0037a91c(&local_470,lVar33,lVar35), iVar12 == 0 &&
        (*(char *)(lVar36 + 0x38) == '\x01')))) goto LAB_0037ae20;
    plVar20 = (long *)plVar23[3];
    plVar37 = plVar23;
  }
  else {
LAB_0037ae20:
    plVar20 = (long *)plVar23[2];
  }
  plVar23 = plVar20;
  goto LAB_0037ae30;
LAB_0037aec4:
  plVar34 = (long *)plVar34[3];
  while (plVar34 != (long *)0x0) {
    lVar36 = *plVar34;
    iVar12 = FUN_00379af0(lVar36);
    lVar35 = *(long *)(*(long *)(param_1 + 0x18) + 8);
    lVar33 = lVar35 + (long)iVar12 * 8;
    iVar12 = FUN_00379ad0(lVar36);
    cVar7 = FUN_0037d310(&local_470,lVar33);
    if (cVar7 == '\0') {
      lVar35 = lVar35 + (long)iVar12 * 8;
      cVar7 = FUN_0037d310(&local_470,lVar35);
      if ((cVar7 != '\0') ||
         ((iVar12 = FUN_0037a91c(&local_470,lVar33,lVar35), iVar12 == 0 &&
          (*(char *)(lVar36 + 0x38) == '\x01')))) goto LAB_0037af5c;
      plVar40 = plVar34;
      plVar34 = (long *)plVar34[2];
    }
    else {
LAB_0037af5c:
      plVar34 = (long *)plVar34[3];
    }
  }
LAB_0037af64:
  iVar12 = local_464;
  if ((*(int *)((long)pvVar6 + lVar39 + -0x10) == 1) && (2 < local_464)) {
    if (plVar37 == (long *)0x0) {
      for (lVar33 = *(long *)(param_1 + 0x40); *(long *)(lVar33 + 0x10) != 0;
          lVar33 = *(long *)(lVar33 + 0x10)) {
      }
    }
    else {
      lVar33 = FUN_00379f6c(plVar37);
    }
    if (plVar40 == (long *)0x0) {
      for (lVar35 = *(long *)(param_1 + 0x40); *(long *)(lVar35 + 0x18) != 0;
          lVar35 = *(long *)(lVar35 + 0x18)) {
      }
    }
    else {
      lVar35 = FUN_00379fa4(plVar40);
    }
    pvVar14 = local_460;
    if (lVar33 == lVar35) {
      iVar12 = iVar12 + -2;
      lVar33 = (long)iVar12 * 0x18;
      if ((*(int *)((long)local_460 + lVar33 + 8) == 0) &&
         (cVar7 = FUN_0037d33c((long)local_460 + lVar33 + -0x18,&local_470), cVar7 != '\0')) {
        lVar35 = *(long *)((long)pvVar6 + lVar39 + -8);
        lVar36 = *(long *)((long)pvVar14 + lVar33 + 0x10);
        plVar37 = *(long **)(lVar35 + 0x30);
        bVar2 = *(byte *)(lVar35 + 0x39);
        *plVar37 = lVar36;
        *(long **)(lVar36 + 0x30) = plVar37;
        bVar3 = *(byte *)(lVar36 + 0x39);
        *(undefined8 *)(lVar35 + 0x30) = 0;
        local_464 = iVar12;
        if (((bVar3 ^ bVar2) >> 1 & 1) != 0) {
          FUN_00379b10(lVar36);
        }
        bVar2 = *(byte *)(lVar35 + 0x39);
        *(undefined4 *)(lVar36 + 0x28) = *(undefined4 *)(lVar35 + 0x28);
        if (*(int *)(lVar35 + 0x28) + (bVar2 >> 2 & 1) < 2) {
          uVar21 = *(undefined8 *)((long)pvVar6 + lVar39 + -8);
          uVar25 = *(undefined8 *)((long)pvVar14 + lVar33 + 0x10);
          if ((bVar2 >> 1 & 1) == 0) {
            *(undefined8 *)(lVar35 + 0x18) = uVar25;
            *(undefined8 *)(lVar36 + 0x20) = uVar21;
          }
          else {
            *(undefined8 *)(lVar35 + 0x20) = uVar25;
            *(undefined8 *)(lVar36 + 0x18) = uVar21;
          }
        }
        goto LAB_0037acdc;
      }
    }
  }
  iVar12 = (int)local_458;
  if ((int)local_458 < 0) {
    iVar12 = 0;
  }
  FUN_00379d88(&local_458,0,iVar12);
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
    plVar34 = *(long **)(param_1 + 0x40);
    if (plVar37 == (long *)0x0) {
      for (; (long *)plVar34[2] != (long *)0x0; plVar34 = (long *)plVar34[2]) {
      }
    }
    else {
      plVar34 = (long *)FUN_00379f6c(plVar37);
    }
    for (; plVar34 != plVar40; plVar34 = (long *)FUN_00379f6c(plVar34)) {
      pvVar14 = (void *)*plVar34;
      uVar9 = *(int *)((long)pvVar14 + 0x28) + (*(byte *)((long)pvVar14 + 0x39) >> 2 & 1);
      if ((*(byte *)((long)pvVar14 + 0x39) >> 1 & 1) == 0) {
        uVar8 = (uint)*(byte *)((long)pvVar14 + 0x38);
      }
      else {
        uVar8 = 0;
      }
      cVar7 = FUN_0037d310(*(long *)(*(long *)(param_1 + 0x18) + 8) +
                           (long)*(int *)((long)pvVar14 + (long)(int)uVar8 * 4 + 8) * 8,&local_470);
      if (cVar7 == '\0') {
        lVar33 = *(long *)((long)pvVar6 + lVar39 + -8);
        if ((*(int *)((long)pvVar6 + lVar39 + -0x10) == 0) ==
            (bool)(*(byte *)(lVar33 + 0x39) >> 1 & 1)) {
          uVar8 = (uint)*(byte *)(lVar33 + 0x38);
        }
        else {
          uVar8 = 0;
        }
        uVar1 = *(undefined4 *)(lVar33 + (long)(int)uVar8 * 4 + 8);
        local_408 = (void *)FUN_00379d14(param_1);
        pvVar16 = memcpy(local_408,pvVar14,0x3a);
        if ((*(byte *)((long)pvVar14 + 0x39) >> 1 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)*(byte *)((long)pvVar14 + 0x38);
        }
        *(undefined4 *)((long)pvVar14 + (long)(int)uVar8 * 4 + 8) = uVar1;
        if ((*(byte *)((long)pvVar16 + 0x39) >> 1 & 1) == 0) {
          uVar8 = (uint)*(byte *)((long)pvVar16 + 0x38);
        }
        else {
          uVar8 = 0;
        }
        *(undefined4 *)((long)pvVar16 + (long)(int)uVar8 * 4 + 8) = uVar1;
        *(undefined8 *)((long)pvVar16 + 0x30) = 0;
        *(undefined8 *)((long)pvVar14 + 0x18) = 0;
        *(undefined8 *)((long)pvVar14 + 0x20) = 0;
        if (*(long *)((long)pvVar16 + 0x18) == 0) {
          if (*(long *)((long)pvVar16 + 0x20) != 0) {
            *(void **)(*(long *)((long)pvVar16 + 0x20) + 0x18) = pvVar16;
          }
        }
        else {
          *(void **)(*(long *)((long)pvVar16 + 0x18) + 0x20) = pvVar16;
        }
        if ((*(byte *)((long)pvVar14 + 0x39) >> 1 & 1) != (*(byte *)((long)pvVar14 + 0x39) >> 2 & 1)
           ) {
          FUN_00379b10(pvVar14);
        }
        if (uVar9 < 2) {
          FUN_00379e3c(&local_458,&local_408);
        }
        FUN_0037a374(param_1 + 8,&local_408);
      }
      else if (uVar9 < 2) {
        FUN_00379e3c(&local_458,plVar34);
      }
    }
  }
  for (; local_464 != 0; local_464 = local_464 + -1) {
    lVar39 = (long)local_460 + (long)local_464 * 0x18 + -0x18;
    cVar7 = FUN_0037d310(lVar39,&local_470);
    if (cVar7 == '\0') break;
    plVar34 = (long *)(param_1 + 0x40);
    lVar33 = *(long *)(lVar39 + 0x10);
    if (*(int *)(lVar39 + 8) == 0) {
      if (*(long **)(param_1 + 0x40) == (long *)0x0) {
        local_478 = (long *)0x0;
      }
      else {
        plVar23 = *(long **)(param_1 + 0x40);
        if (plVar37 == (long *)0x0) {
          while( true ) {
            if ((long *)plVar23[2] == (long *)0x0) break;
            plVar23 = (long *)plVar23[2];
          }
        }
        else {
          plVar23 = plVar37;
        }
        local_478 = (long *)0x0;
        while (plVar20 = plVar23, plVar20 != plVar40) {
          lVar22 = *plVar20;
          uVar15 = FUN_00379ad0(lVar33);
          uVar27 = -(uVar15 >> 0x1f & 1) & 0xfffffff800000000 | (uVar15 & 0xffffffff) << 3;
          lVar35 = *(long *)(*(long *)(param_1 + 0x18) + 8);
          lVar36 = lVar35 + uVar27;
          iVar13 = FUN_00379af0(lVar33);
          uVar15 = FUN_00379ad0(lVar22);
          uVar30 = -(uVar15 >> 0x1f & 1) & 0xfffffff800000000 | (uVar15 & 0xffffffff) << 3;
          lVar24 = lVar35 + uVar30;
          uVar15 = FUN_00379af0(lVar22);
          uVar15 = -(uVar15 >> 0x1f & 1) & 0xfffffff800000000 | (uVar15 & 0xffffffff) << 3;
          lVar38 = lVar35 + uVar15;
          iVar12 = *(int *)(lVar35 + uVar15);
          iVar10 = *(int *)(lVar35 + uVar30);
          iVar28 = *(int *)(lVar35 + uVar27);
          if (iVar12 < iVar10) {
            if (iVar28 < iVar12) break;
          }
          else {
            if (iVar28 < iVar10) break;
            iVar10 = iVar12;
          }
          if (iVar28 <= iVar10) {
            iVar12 = FUN_0037a91c(lVar36,lVar38,lVar24);
            if (iVar12 == 0) {
              lVar35 = lVar35 + (long)iVar13 * 8;
              iVar12 = FUN_0037a91c(lVar35,lVar38,lVar24);
              if (iVar12 == 0) {
                if (*(byte *)(lVar22 + 0x38) < 2) {
                  if (*(byte *)(lVar33 + 0x38) < 2) goto LAB_0037b2e8;
                  iVar12 = FUN_0037a91c(*(long *)(*(long *)(param_1 + 0x18) + 8) +
                                        (long)*(int *)(lVar33 + 0xc) * 8,lVar38,lVar24);
                  if (iVar12 == 0) {
                    lVar35 = *(long *)(*(long *)(param_1 + 0x18) + 8) +
                             (long)*(int *)(lVar33 + 0x10) * 8;
                    goto LAB_0037b3a4;
                  }
                }
                else {
                  iVar12 = FUN_0037a91c(lVar35,lVar38,
                                        *(long *)(*(long *)(param_1 + 0x18) + 8) +
                                        (long)*(int *)(lVar22 + 0xc) * 8);
                  if (iVar12 == 0) {
                    lVar24 = *(long *)(*(long *)(param_1 + 0x18) + 8) +
                             (long)*(int *)(lVar22 + 0x10) * 8;
LAB_0037b3a4:
                    iVar12 = FUN_0037a91c(lVar35,lVar38,lVar24);
                  }
                }
              }
            }
            if (iVar12 < 0) break;
          }
LAB_0037b2e8:
          plVar23 = (long *)FUN_00379f6c(plVar20);
          local_478 = plVar20;
        }
      }
      plVar23 = *(long **)(param_1 + 0x48);
      if (plVar23 == (long *)0x0) {
        plVar23 = operator_new(0x28);
        plVar23[1] = 0;
        plVar23[2] = 0;
        plVar23[3] = 0;
      }
      else {
        *(long *)(param_1 + 0x48) = plVar23[3];
        plVar23[1] = 0;
        plVar23[2] = 0;
        plVar23[3] = 0;
      }
      *(undefined1 *)(plVar23 + 4) = 1;
      lVar39 = *(long *)(lVar39 + 0x10);
      *plVar23 = lVar39;
      *(long **)(lVar39 + 0x30) = plVar23;
      if (*(long **)(param_1 + 0x40) == (long *)0x0) {
        *(long **)(param_1 + 0x40) = plVar23;
      }
      else {
        plVar20 = *(long **)(param_1 + 0x40);
        if (local_478 == (long *)0x0) {
          for (; (long *)plVar20[2] != (long *)0x0; plVar20 = (long *)plVar20[2]) {
          }
LAB_0037b51c:
          plVar20[2] = (long)plVar23;
          local_478 = plVar20;
        }
        else {
          plVar20 = (long *)local_478[3];
          if ((long *)local_478[3] != (long *)0x0) {
            for (; (long *)plVar20[2] != (long *)0x0; plVar20 = (long *)plVar20[2]) {
            }
            goto LAB_0037b51c;
          }
          local_478[3] = (long)plVar23;
        }
        plVar23[1] = (long)local_478;
      }
      FUN_00379c28(plVar34);
    }
    else {
      lVar35 = *(long *)(lVar33 + 0x30);
      lVar39 = *(long *)(lVar35 + 0x18);
      if (*(long *)(lVar35 + 0x18) != 0) {
        for (; *(long *)(lVar39 + 0x10) != 0; lVar39 = *(long *)(lVar39 + 0x10)) {
        }
        lVar36 = *(long *)(lVar35 + 8);
        lVar38 = *(long *)(lVar39 + 8);
        if (lVar39 == lVar36) {
          *(long *)(lVar35 + 8) = lVar38;
          *(long *)(lVar39 + 8) = lVar35;
        }
        else if (lVar38 == lVar35) {
          *(long *)(lVar39 + 8) = lVar36;
          *(long *)(lVar35 + 8) = lVar39;
        }
        else {
          *(long *)(lVar35 + 8) = lVar38;
          *(long *)(lVar39 + 8) = lVar36;
        }
        uVar21 = *(undefined8 *)(lVar35 + 0x10);
        *(undefined8 *)(lVar35 + 0x10) = *(undefined8 *)(lVar39 + 0x10);
        *(undefined8 *)(lVar39 + 0x10) = uVar21;
        uVar21 = *(undefined8 *)(lVar35 + 0x18);
        *(undefined8 *)(lVar35 + 0x18) = *(undefined8 *)(lVar39 + 0x18);
        *(undefined8 *)(lVar39 + 0x18) = uVar21;
        uVar4 = *(undefined1 *)(lVar35 + 0x20);
        *(undefined1 *)(lVar35 + 0x20) = *(undefined1 *)(lVar39 + 0x20);
        *(undefined1 *)(lVar39 + 0x20) = uVar4;
        lVar36 = *(long *)(lVar35 + 8);
        if (lVar36 == 0) {
          *(long *)(param_1 + 0x40) = lVar35;
        }
        else if (lVar39 == *(long *)(lVar36 + 0x10)) {
          *(long *)(lVar36 + 0x10) = lVar35;
        }
        else {
          *(long *)(lVar36 + 0x18) = lVar35;
        }
        lVar36 = *(long *)(lVar39 + 8);
        if (lVar36 == 0) {
          *(long *)(param_1 + 0x40) = lVar39;
        }
        else if (lVar35 == *(long *)(lVar36 + 0x10)) {
          *(long *)(lVar36 + 0x10) = lVar39;
        }
        else {
          *(long *)(lVar36 + 0x18) = lVar39;
        }
        if (*(long *)(lVar35 + 0x10) != 0) {
          *(long *)(*(long *)(lVar35 + 0x10) + 8) = lVar35;
        }
        if (*(long *)(lVar35 + 0x18) != 0) {
          *(long *)(*(long *)(lVar35 + 0x18) + 8) = lVar35;
        }
        if (*(long *)(lVar39 + 0x10) != 0) {
          *(long *)(*(long *)(lVar39 + 0x10) + 8) = lVar39;
        }
        if (*(long *)(lVar39 + 0x18) != 0) {
          *(long *)(*(long *)(lVar39 + 0x18) + 8) = lVar39;
        }
      }
      lVar39 = *(long *)(lVar35 + 0x10);
      if (lVar39 == 0) {
        lVar39 = *(long *)(lVar35 + 0x18);
      }
      plVar23 = plVar34;
      if (*(char *)(lVar35 + 0x20) == '\0') {
        if ((lVar39 == 0) || (*(char *)(lVar39 + 0x20) == '\0')) {
          lVar36 = lVar35;
          while (lVar38 = *(long *)(lVar36 + 8), lVar38 != 0) {
            lVar24 = *(long *)(lVar38 + 0x10);
            if (lVar36 == lVar24) {
              lVar22 = *(long *)(lVar38 + 0x18);
            }
            else {
              lVar22 = lVar24;
            }
            lVar32 = lVar36;
            if (*(char *)(lVar22 + 0x20) != '\0') {
              *(undefined1 *)(lVar22 + 0x20) = 0;
              *(undefined1 *)(lVar38 + 0x20) = 1;
              if (lVar36 == lVar24) {
                FUN_00379b6c();
                plVar23 = extraout_x8;
              }
              else {
                FUN_00379bcc(plVar34);
                plVar23 = extraout_x8_00;
              }
              lVar22 = *(long *)(*(long *)(lVar36 + 8) + 0x10);
              lVar32 = lVar36;
              if (lVar36 == lVar22) {
                lVar22 = *(long *)(*(long *)(lVar36 + 8) + 0x18);
              }
            }
            lVar38 = *(long *)(lVar22 + 0x10);
            lVar36 = *(long *)(lVar32 + 8);
            if (((lVar38 != 0) && (*(char *)(lVar38 + 0x20) != '\0')) ||
               ((*(long *)(lVar22 + 0x18) != 0 &&
                (*(char *)(*(long *)(lVar22 + 0x18) + 0x20) != '\0')))) {
              if (lVar32 == *(long *)(lVar36 + 0x10)) {
                if ((*(long *)(lVar22 + 0x18) == 0) ||
                   (*(char *)(*(long *)(lVar22 + 0x18) + 0x20) == '\0')) {
                  *(undefined1 *)(lVar22 + 0x20) = 1;
                  *(undefined1 *)(lVar38 + 0x20) = 0;
                  FUN_00379bcc(plVar34,lVar22);
                  lVar22 = *(long *)(lVar22 + 8);
                }
                lVar38 = *(long *)(lVar32 + 8);
                *(undefined1 *)(lVar22 + 0x20) = *(undefined1 *)(lVar38 + 0x20);
                lVar36 = *(long *)(lVar22 + 0x18);
                *(undefined1 *)(lVar38 + 0x20) = 0;
                *(undefined1 *)(lVar36 + 0x20) = 0;
                FUN_00379b6c(plVar34);
                plVar23 = extraout_x8_01;
              }
              else {
                if ((lVar38 == 0) || (*(char *)(lVar38 + 0x20) == '\0')) {
                  *(undefined1 *)(lVar22 + 0x20) = 1;
                  *(undefined1 *)(*(long *)(lVar22 + 0x18) + 0x20) = 0;
                  FUN_00379b6c(plVar34,lVar22);
                  lVar22 = *(long *)(lVar22 + 8);
                }
                lVar38 = *(long *)(lVar32 + 8);
                *(undefined1 *)(lVar22 + 0x20) = *(undefined1 *)(lVar38 + 0x20);
                lVar36 = *(long *)(lVar22 + 0x10);
                *(undefined1 *)(lVar38 + 0x20) = 0;
                *(undefined1 *)(lVar36 + 0x20) = 0;
                FUN_00379bcc(plVar34);
                plVar23 = extraout_x8_02;
              }
              break;
            }
            cVar7 = *(char *)(lVar36 + 0x20);
            *(undefined1 *)(lVar22 + 0x20) = 1;
            *(undefined1 *)(lVar36 + 0x20) = 0;
            if (cVar7 != '\0') break;
          }
        }
        else {
          *(undefined1 *)(lVar39 + 0x20) = 0;
        }
      }
      lVar36 = *(long *)(lVar35 + 8);
      if (lVar36 != 0) {
        plVar34 = (long *)(lVar36 + 0x18);
        if (lVar35 == *(long *)(lVar36 + 0x10)) {
          plVar34 = (long *)(lVar36 + 0x10);
        }
      }
      *plVar34 = lVar39;
      if (lVar39 != 0) {
        *(undefined8 *)(lVar39 + 8) = *(undefined8 *)(lVar35 + 8);
      }
      lVar39 = plVar23[1];
      *(undefined8 *)(lVar35 + 8) = 0;
      *(undefined8 *)(lVar35 + 0x10) = 0;
      *(undefined8 *)(lVar35 + 0x18) = 0;
      *(long *)(*(long *)(lVar33 + 0x30) + 0x18) = lVar39;
      plVar23[1] = *(long *)(lVar33 + 0x30);
      *(undefined8 *)(lVar33 + 0x30) = 0;
    }
  }
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
    plVar34 = *(long **)(param_1 + 0x40);
    if (plVar37 == (long *)0x0) {
      for (; (long *)plVar34[2] != (long *)0x0; plVar34 = (long *)plVar34[2]) {
      }
      uVar15 = 0;
    }
    else {
      plVar34 = (long *)FUN_00379f6c(plVar37);
      uVar15 = (ulong)*(uint *)(*plVar37 + 0x28);
    }
    for (; plVar34 != plVar40; plVar34 = (long *)FUN_00379f6c(plVar34)) {
      uVar9 = (uint)uVar15;
      if ((*(byte *)(*plVar34 + 0x39) >> 2 & 1) == 0) {
        uVar5 = ~uVar9;
        uVar8 = uVar9 + 1;
      }
      else {
        uVar8 = uVar9 - 1;
        uVar5 = uVar9;
      }
      uVar15 = (ulong)uVar8;
      *(uint *)(*plVar34 + 0x28) = uVar8;
      if ((uVar5 & 1) == 0) {
        FUN_00379b10();
      }
    }
    if (plVar34 == (long *)0x0) {
      plVar34 = *(long **)(param_1 + 0x40);
      do {
        if ((long *)plVar34[3] == (long *)0x0) goto LAB_0037b8b4;
        plVar34 = (long *)plVar34[3];
      } while( true );
    }
    while( true ) {
      plVar34 = (long *)FUN_00379fa4(plVar34);
LAB_0037b8b4:
      if (plVar34 == plVar37) break;
      if (*(int *)(*plVar34 + 0x28) + (*(byte *)(*plVar34 + 0x39) >> 2 & 1) < 2) {
        FUN_00379e3c(&local_458,plVar34);
      }
    }
  }
  if (local_458._4_4_ != 0) {
    local_408 = (void *)*local_450;
    cVar7 = FUN_0037d33c(*(long *)(*(long *)(param_1 + 0x18) + 8) +
                         (long)*(int *)((long)local_408 + 8) * 8,&local_470);
    if (cVar7 != '\0') {
      FUN_00379e3c(&local_458,&local_408);
    }
    for (uVar15 = (ulong)(cVar7 != '\0'); (int)uVar15 < local_458._4_4_; uVar15 = uVar15 + 2) {
      lVar33 = local_450[uVar15];
      lVar39 = local_450[uVar15 + 1];
      *(long *)(lVar33 + 0x20) = lVar39;
      *(long *)(lVar39 + 0x18) = lVar33;
    }
  }
  goto LAB_0037acdc;
}

