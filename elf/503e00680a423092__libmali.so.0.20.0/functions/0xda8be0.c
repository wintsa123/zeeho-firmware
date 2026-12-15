// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00da8be0
// address: 0xda8be0
// body: available
// range: 0xda8be0-0xdaa84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00da8be0(long *param_1,long *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined *puVar10;
  size_t __size;
  long *plVar11;
  char extraout_w1;
  uint uVar12;
  ulong *puVar13;
  ulong uVar14;
  byte *pbVar15;
  code *pcVar16;
  undefined8 *puVar17;
  ulong uVar18;
  byte *pbVar19;
  long lVar20;
  uint uVar21;
  ulong *puVar22;
  long *plVar23;
  long *plVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  undefined8 uVar28;
  ulong *puVar29;
  ulong *puVar30;
  uint uVar31;
  ulong *puVar32;
  uint uVar33;
  int iVar34;
  undefined *puVar35;
  long lVar36;
  byte *pbVar37;
  long *plVar38;
  undefined **ppuVar39;
  undefined1 auVar40 [12];
  uint local_c00;
  uint uStack_b94;
  undefined4 uStack_b6c;
  undefined8 local_b48;
  long local_b20;
  undefined4 uStack_af4;
  undefined4 uStack_acc;
  undefined8 local_aa8;
  undefined8 local_a80;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined *local_9e8;
  byte *pbStack_9e0;
  byte *local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 local_9b0;
  undefined8 uStack_9a8;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined8 local_990;
  undefined8 uStack_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined *local_958;
  byte *local_950;
  byte *local_948;
  byte *local_940;
  undefined8 local_938;
  long local_930;
  undefined8 local_928;
  byte *local_920;
  byte *local_918;
  byte *local_910;
  byte *local_908;
  undefined8 local_900;
  undefined8 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined *local_8e0;
  byte *local_8d8;
  byte *local_8d0;
  undefined8 local_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  long local_868;
  byte *local_860;
  byte *local_858;
  byte *local_850;
  undefined *local_848;
  byte *local_840;
  byte *local_838;
  byte *local_830;
  byte *local_828;
  undefined8 local_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined *local_808;
  byte *pbStack_800;
  byte *local_7f8;
  long local_7f0;
  byte *local_7e8;
  byte *local_7e0;
  undefined8 local_7d8;
  undefined8 local_7d0;
  undefined8 local_7c8;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined *local_7b0;
  byte *pbStack_7a8;
  byte *local_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined1 *local_778;
  uint local_770;
  uint local_76c;
  undefined1 local_768 [256];
  long *local_668;
  long *local_660;
  uint local_658;
  uint local_654;
  int local_650;
  long local_648 [32];
  long *local_548;
  long *local_540;
  uint local_538;
  uint local_534;
  int local_530;
  long local_528 [32];
  long *local_428;
  uint local_420;
  uint local_41c;
  long local_418;
  undefined8 local_410;
  long local_338;
  int local_310;
  long local_2c0;
  int local_298;
  long *local_218;
  uint local_210;
  uint local_20c;
  long local_208 [65];
  
  lVar36 = *param_1;
  local_218 = local_208;
  local_210 = 0;
  local_20c = 0x20;
  if (*(char *)(lVar36 + 0x40) == '\0') {
    local_420 = 0;
    local_41c = 0x20;
    local_428 = &local_418;
    lVar27 = *(long *)(lVar36 + 0x30);
    if (lVar27 == 0) goto LAB_00da8c30;
    uVar18 = 1;
    local_418 = lVar27;
    local_410 = *(undefined8 *)(lVar27 + 0x18);
    local_420 = 1;
    *(undefined4 *)(lVar27 + 0x30) = 0;
    plVar38 = &local_418;
    iVar6 = 1;
    iVar34 = 2;
    do {
      uVar18 = uVar18 & 0xffffffff;
      plVar23 = (long *)plVar38[uVar18 * 2 + -1];
      if (plVar23 == *(long **)(plVar38[uVar18 * 2 + -2] + 0x20)) {
        *(int *)(plVar38[uVar18 * 2 + -2] + 0x34) = iVar6;
        uVar18 = (ulong)local_420 - 1;
        local_420 = (uint)uVar18;
      }
      else {
        lVar27 = *plVar23;
        plVar38[uVar18 * 2 + -1] = (long)(plVar23 + 1);
        uVar31 = local_420;
        uVar28 = *(undefined8 *)(lVar27 + 0x18);
        if (local_420 < local_41c) {
          uVar18 = (ulong)local_420;
          lVar7 = uVar18 << 4;
        }
        else {
          uVar18 = (ulong)local_41c + 2;
          uVar14 = uVar18 | uVar18 >> 1;
          uVar14 = uVar14 | uVar14 >> 2;
          uVar14 = uVar14 | uVar14 >> 4;
          uVar14 = uVar14 | uVar14 >> 8;
          local_548 = (long *)((uVar14 | uVar14 >> 0x10 | uVar18 >> 0x20) + 1);
          if (local_548 < (long *)0x100000000) {
            __size = (long)local_548 * 0x10;
            local_c00 = (uint)local_548;
          }
          else {
            local_548 = (long *)0xffffffff;
            local_c00 = 0xffffffff;
            __size = 0xffffffff0;
          }
          plVar38 = malloc(__size);
          if (plVar38 == (long *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar31 = local_420;
          }
          uVar18 = (ulong)uVar31;
          lVar7 = uVar18 * 0x10;
          plVar9 = plVar38;
          for (plVar23 = local_428; plVar23 != local_428 + uVar18 * 2; plVar23 = plVar23 + 2) {
            if (plVar9 != (long *)0x0) {
              lVar8 = plVar23[1];
              *plVar9 = *plVar23;
              plVar9[1] = lVar8;
            }
            plVar9 = plVar9 + 2;
          }
          if (local_428 != &local_418) {
            free(local_428);
            uVar18 = (ulong)local_420;
            lVar7 = uVar18 << 4;
          }
          local_428 = plVar38;
          local_41c = local_c00;
        }
        if ((long)local_428 + lVar7 != 0) {
          *(long *)((long)local_428 + lVar7) = lVar27;
          *(undefined8 *)((long)local_428 + lVar7 + 8) = uVar28;
          uVar18 = (ulong)local_420;
        }
        uVar18 = uVar18 + 1;
        local_420 = (uint)uVar18;
        *(int *)(lVar27 + 0x30) = iVar6;
        plVar38 = local_428;
      }
      iVar6 = iVar34;
      iVar34 = iVar34 + 1;
    } while ((int)uVar18 != 0);
    *(undefined4 *)(lVar36 + 0x44) = 0;
    *(undefined1 *)(lVar36 + 0x40) = 1;
    if (plVar38 == &local_418) goto LAB_00da8c30;
    free(plVar38);
    puVar17 = (undefined8 *)param_1[4];
    puVar13 = (ulong *)puVar17[1];
    puVar22 = (ulong *)*puVar17;
    if (puVar13 != puVar22) goto LAB_00da8c44;
LAB_00da9684:
    uVar31 = *(uint *)((long)puVar17 + 0x14);
    puVar30 = puVar13 + uVar31;
    puVar29 = puVar30;
    puVar32 = puVar30;
    if (puVar13 == puVar30) goto joined_r0x00da8c70;
  }
  else {
    *(undefined4 *)(lVar36 + 0x44) = 0;
LAB_00da8c30:
    puVar17 = (undefined8 *)param_1[4];
    puVar13 = (ulong *)puVar17[1];
    puVar22 = (ulong *)*puVar17;
    if (puVar13 == puVar22) goto LAB_00da9684;
LAB_00da8c44:
    uVar31 = *(uint *)(puVar17 + 2);
    puVar30 = puVar13 + uVar31;
    puVar29 = puVar30;
    puVar32 = puVar30;
    if (puVar13 == puVar30) goto joined_r0x00da8c70;
  }
  puVar29 = puVar13;
  if (*puVar13 + 2 < 2) {
    do {
      puVar29 = puVar29 + 1;
      if (puVar29 == puVar30) break;
    } while (*puVar29 + 2 < 2);
    if (puVar13 == puVar22) {
      uVar31 = *(uint *)((long)puVar17 + 0x14);
    }
    else {
      uVar31 = *(uint *)(puVar17 + 2);
    }
  }
  puVar32 = puVar13 + uVar31;
joined_r0x00da8c70:
  if (puVar32 != puVar29) {
    uVar18 = *puVar29;
    uVar31 = *(uint *)(*param_1 + 0x28);
    lVar36 = *(long *)(*param_1 + 0x18);
    if (uVar31 != 0) {
      uVar14 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar31 - 1);
      lVar27 = uVar14 * 0x10;
      if (uVar18 == *(ulong *)(lVar36 + lVar27)) {
LAB_00da8cac:
        if ((lVar36 + lVar27 != lVar36 + (ulong)uVar31 * 0x10) &&
           (lVar36 = *(long *)(lVar36 + lVar27 + 8), lVar36 != 0)) {
          uVar4 = *(undefined4 *)(lVar36 + 0x10);
          uVar5 = *(undefined4 *)(lVar36 + 0x30);
          if (local_20c <= local_210) {
            FUN_00da7f78(&local_218,0);
          }
          plVar38 = local_218 + (ulong)local_210 * 2;
          if (plVar38 != (long *)0x0) {
            local_218[(ulong)local_210 * 2] = lVar36;
            *(undefined4 *)(plVar38 + 1) = uVar4;
            *(undefined4 *)((long)plVar38 + 0xc) = uVar5;
          }
          uVar18 = (ulong)local_210;
          local_210 = (uint)(uVar18 + 1);
          uVar18 = (uVar18 + 1) * 0x10 & 0xffffffff0;
          lVar36 = ((long)uVar18 >> 4) + -1;
          lVar27 = *(long *)((long)local_218 + (uVar18 - 0x10));
          uVar31 = *(uint *)((long)local_218 + (uVar18 - 8));
          uVar33 = *(uint *)((long)local_218 + (uVar18 - 4));
          if (lVar36 < 1) {
LAB_00da9484:
            plVar38 = local_218 + lVar36 * 2;
          }
          else {
            lVar7 = ((long)uVar18 >> 4) + -2;
            lVar7 = lVar7 - (lVar7 >> 0x3f);
            do {
              lVar8 = lVar7 >> 1;
              plVar38 = local_218 + lVar8 * 2;
              if ((uVar31 <= *(uint *)(plVar38 + 1)) &&
                 ((uVar31 < *(uint *)(plVar38 + 1) || (uVar33 <= *(uint *)((long)plVar38 + 0xc)))))
              goto LAB_00da9484;
              local_218[lVar36 * 2] = *plVar38;
              lVar7 = (lVar8 + -1) - (lVar8 + -1 >> 0x3f);
              *(int *)(local_218 + lVar36 * 2 + 1) = (int)plVar38[1];
              *(undefined4 *)((long)local_218 + lVar36 * 0x10 + 0xc) =
                   *(undefined4 *)((long)plVar38 + 0xc);
              lVar36 = lVar8;
            } while (0 < lVar8);
          }
          *plVar38 = lVar27;
          *(uint *)(plVar38 + 1) = uVar31;
          *(uint *)((long)plVar38 + 0xc) = uVar33;
        }
      }
      else if (*(ulong *)(lVar36 + lVar27) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar33 = (int)uVar14 + iVar6;
          iVar6 = iVar6 + 1;
          uVar14 = (ulong)(uVar33 & uVar31 - 1);
          lVar27 = uVar14 * 0x10;
          if (uVar18 == *(ulong *)(lVar36 + lVar27)) goto LAB_00da8cac;
        } while (*(ulong *)(lVar36 + lVar27) != 0xfffffffffffffff8);
      }
    }
    do {
      puVar29 = puVar29 + 1;
      if (puVar30 == puVar29) break;
    } while (*puVar29 + 2 < 2);
    goto joined_r0x00da8c70;
  }
  local_668 = local_648;
  local_548 = local_528;
  local_770 = 0;
  local_76c = 0x20;
  local_658 = 0x20;
  local_654 = 0;
  local_650 = 0;
  local_538 = 0x20;
  local_534 = 0;
  local_530 = 0;
  local_778 = local_768;
  local_660 = local_668;
  local_540 = local_548;
  if (local_210 != 0) {
    do {
      uVar18 = (ulong)local_210;
      uVar14 = uVar18 * 0x10;
      uVar31 = *(uint *)(local_218 + 1);
      lVar36 = *local_218;
      if (0x1f < uVar14) {
        lVar27 = local_218[uVar18 * 2 + -2];
        lVar7 = local_218[uVar18 * 2 + -1];
        local_218[uVar18 * 2 + -2] = lVar36;
        *(int *)(local_218 + uVar18 * 2 + -1) = (int)local_218[1];
        *(undefined4 *)((long)local_218 + (uVar14 - 4)) = *(undefined4 *)((long)local_218 + 0xc);
        FUN_00da8088(local_218,0,(long)(uVar14 - 0x10) >> 4,lVar27,lVar7,0);
      }
      local_210 = local_210 - 1;
      lVar27 = 0;
      local_770 = 0;
      if (local_76c == 0) {
        FUN_00ffe354(&local_778,local_768,0,8);
        lVar27 = (ulong)local_770 << 3;
      }
      *(long *)(local_778 + lVar27) = lVar36;
      local_770 = local_770 + 1;
      if (local_548 == local_540) {
        plVar38 = local_548 + local_534;
        if (local_548 == plVar38) {
LAB_00daa02c:
          if (local_538 <= local_534) goto LAB_00da8efc;
          *plVar38 = lVar36;
          plVar9 = local_548 + local_534;
          local_534 = local_534 + 1;
          goto LAB_00da8f0c;
        }
        plVar9 = (long *)0x0;
        lVar27 = *local_548;
        plVar23 = local_548;
        while (lVar36 != lVar27) {
          if (lVar27 == -2) {
            plVar9 = plVar23;
          }
          plVar23 = plVar23 + 1;
          if (plVar38 == plVar23) {
            if (plVar9 == (long *)0x0) goto LAB_00daa02c;
            *plVar9 = lVar36;
            local_530 = local_530 + -1;
            goto LAB_00da8f0c;
          }
          lVar27 = *plVar23;
        }
      }
      else {
LAB_00da8efc:
        plVar9 = (long *)FUN_00ffdf30(&local_548,lVar36);
LAB_00da8f0c:
        plVar23 = plVar9;
        if (local_540 == local_548) {
          plVar38 = local_548 + local_534;
        }
        else {
          plVar38 = local_540 + local_538;
        }
      }
      if (plVar38 != plVar23) {
        lVar36 = *plVar23;
        while ((lVar36 + 2U < 2 && (plVar23 = plVar23 + 1, plVar23 != plVar38))) {
          lVar36 = *plVar23;
        }
      }
      if (local_770 != 0) {
        do {
          uVar18 = (ulong)local_770;
          local_770 = local_770 - 1;
          pbVar37 = (byte *)param_1[1];
          puVar13 = *(ulong **)(local_778 + uVar18 * 8 + -8);
          uVar18 = *puVar13;
          if (pbVar37 == (byte *)0x0) {
            lVar36 = FUN_00e7d0bc(uVar18);
            if ((lVar36 != 0) && (iVar6 = FUN_00ecef9c(), iVar6 != 0)) {
              iVar34 = 0;
              do {
                uVar18 = FUN_00ecf01c(lVar36,iVar34);
                uVar12 = local_654;
                uVar33 = *(uint *)(*param_1 + 0x28);
                lVar27 = *(long *)(*param_1 + 0x18);
                if (uVar33 == 0) goto LAB_00da9a50;
                uVar14 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar33 - 1)
                ;
                lVar7 = uVar14 * 0x10;
                if (uVar18 != *(ulong *)(lVar27 + lVar7)) {
                  if (*(ulong *)(lVar27 + lVar7) == 0xfffffffffffffff8) goto LAB_00da9a50;
                  iVar25 = 1;
                  while( true ) {
                    uVar21 = (int)uVar14 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar14 = (ulong)(uVar21 & uVar33 - 1);
                    lVar7 = uVar14 * 0x10;
                    if (uVar18 == *(ulong *)(lVar27 + lVar7)) break;
                    if (*(ulong *)(lVar27 + lVar7) == 0xfffffffffffffff8) goto LAB_00da9a50;
                  }
                }
                if (lVar27 + lVar7 == lVar27 + (ulong)uVar33 * 0x10) goto LAB_00da9a50;
                plVar38 = *(long **)(lVar27 + lVar7 + 8);
                if ((puVar13 != (ulong *)plVar38[1]) &&
                   (uVar33 = *(uint *)(plVar38 + 2), uVar33 <= uVar31)) {
                  if (local_668 == local_660) {
                    plVar23 = local_668 + local_654;
                    if (local_668 == plVar23) {
LAB_00daa394:
                      if (local_658 <= local_654) goto LAB_00da9a6c;
                      local_654 = local_654 + 1;
                      *plVar23 = (long)plVar38;
                      cVar3 = '\x01';
                      plVar11 = local_668 + uVar12;
                      goto LAB_00da9a80;
                    }
                    plVar11 = (long *)0x0;
                    plVar24 = (long *)*local_668;
                    plVar9 = local_668;
                    while (plVar38 != plVar24) {
                      if (plVar24 == (long *)0xfffffffffffffffe) {
                        plVar11 = plVar9;
                      }
                      plVar9 = plVar9 + 1;
                      if (plVar23 == plVar9) {
                        if (plVar11 == (long *)0x0) goto LAB_00daa394;
                        *plVar11 = (long)plVar38;
                        cVar3 = '\x01';
                        local_650 = local_650 + -1;
                        goto LAB_00da9a80;
                      }
                      plVar24 = (long *)*plVar9;
                    }
                    cVar3 = '\0';
                  }
                  else {
LAB_00da9a6c:
                    plVar11 = (long *)FUN_00ffdf30(&local_668,plVar38);
                    cVar3 = extraout_w1;
LAB_00da9a80:
                    plVar9 = plVar11;
                    if (local_668 == local_660) {
                      plVar23 = local_668 + local_654;
                    }
                    else {
                      plVar23 = local_660 + local_658;
                    }
                  }
                  if (plVar23 != plVar9) {
                    lVar27 = *plVar9;
                    while ((lVar27 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar23))) {
                      lVar27 = *plVar9;
                    }
                  }
                  if (cVar3 != '\0') {
                    lVar27 = *plVar38;
                    if ((char)param_1[2] != '\0') {
                      puVar17 = (undefined8 *)param_1[3];
                      plVar23 = (long *)*puVar17;
                      if (plVar23 == (long *)puVar17[1]) {
                        plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                        plVar11 = plVar23;
                        if (plVar23 == plVar9) {
                          plVar9 = plVar23;
                        }
                        else {
                          lVar7 = *plVar23;
                          while (lVar27 != lVar7) {
                            plVar11 = plVar11 + 1;
                            if (plVar9 == plVar11) {
                              plVar11 = plVar9;
                              goto LAB_00da9f30;
                            }
                            lVar7 = *plVar11;
                          }
                        }
LAB_00da9f30:
                        if (plVar9 != plVar11) {
                          lVar7 = *plVar11;
                          plVar24 = plVar23;
                          while (lVar7 + 2U < 2) {
LAB_00da9f88:
                            plVar11 = plVar11 + 1;
                            if (plVar11 == plVar9) break;
                            lVar7 = *plVar11;
                          }
                          if (plVar23 != plVar24) {
                            uVar12 = *(uint *)(puVar17 + 2);
                            goto LAB_00da9f58;
                          }
                          plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                        }
                      }
                      else {
                        plVar11 = (long *)FUN_00ffdd34(puVar17,lVar27);
                        plVar23 = (long *)*puVar17;
                        if (lVar27 == *plVar11) {
                          plVar24 = (long *)puVar17[1];
                          if (plVar23 == plVar24) {
                            plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                            goto LAB_00da9f30;
                          }
                          uVar12 = *(uint *)(puVar17 + 2);
                          plVar9 = plVar24 + uVar12;
                          if (plVar9 == plVar11) {
                            plVar11 = plVar9;
                            goto LAB_00da9ed4;
                          }
                          if (lVar27 + 2U < 2) goto LAB_00da9f88;
LAB_00da9f58:
                          plVar9 = plVar24 + uVar12;
                        }
                        else {
                          if (plVar23 == (long *)puVar17[1]) {
                            plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                            plVar11 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                            goto LAB_00da9f30;
                          }
                          plVar9 = (long *)puVar17[1] + *(uint *)(puVar17 + 2);
                          plVar11 = plVar9;
                        }
                      }
LAB_00da9ed4:
                      if (plVar11 == plVar9) goto LAB_00da9a28;
                    }
                    uVar12 = *(uint *)(param_2 + 1);
                    if (*(uint *)((long)param_2 + 0xc) <= uVar12) {
                      FUN_00ffe354(param_2,param_2 + 2,0,8);
                      uVar12 = *(uint *)(param_2 + 1);
                    }
                    if (*param_2 + (ulong)uVar12 * 8 != 0) {
                      *(long *)(*param_2 + (ulong)uVar12 * 8) = lVar27;
                      uVar12 = *(uint *)(param_2 + 1);
                    }
                    *(uint *)(param_2 + 1) = uVar12 + 1;
                    puVar17 = (undefined8 *)param_1[4];
                    plVar23 = (long *)*puVar17;
                    if (plVar23 == (long *)puVar17[1]) {
                      plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                      plVar11 = plVar23;
                      if (plVar23 == plVar9) {
                        plVar9 = plVar23;
                      }
                      else {
                        lVar7 = *plVar23;
                        while (lVar27 != lVar7) {
                          plVar11 = plVar11 + 1;
                          if (plVar9 == plVar11) {
                            plVar11 = plVar9;
                            goto LAB_00da9fb8;
                          }
                          lVar7 = *plVar11;
                        }
                      }
LAB_00da9fb8:
                      plVar24 = plVar23;
                      if (plVar9 != plVar11) {
                        do {
                          if (1 < *plVar11 + 2U) break;
LAB_00daa010:
                          plVar11 = plVar11 + 1;
                        } while (plVar11 != plVar9);
                        if (plVar24 != plVar23) {
                          uVar12 = *(uint *)(puVar17 + 2);
                          goto LAB_00da9fdc;
                        }
                        plVar9 = plVar24 + *(uint *)((long)puVar17 + 0x14);
                      }
                    }
                    else {
                      plVar11 = (long *)FUN_00ffdd34(puVar17,lVar27);
                      if (lVar27 == *plVar11) {
                        plVar24 = (long *)*puVar17;
                        plVar23 = (long *)puVar17[1];
                        if (plVar24 == plVar23) {
                          plVar9 = plVar24 + *(uint *)((long)puVar17 + 0x14);
                          plVar23 = plVar24;
                          goto LAB_00da9fb8;
                        }
                        uVar12 = *(uint *)(puVar17 + 2);
                        plVar9 = plVar23 + uVar12;
                        if (plVar11 == plVar9) {
                          plVar9 = plVar11;
                          goto LAB_00da9b3c;
                        }
                        if (lVar27 + 2U < 2) goto LAB_00daa010;
LAB_00da9fdc:
                        plVar9 = plVar23 + uVar12;
                      }
                      else {
                        plVar23 = (long *)*puVar17;
                        if (plVar23 == (long *)puVar17[1]) {
                          plVar11 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                          plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                          goto LAB_00da9fb8;
                        }
                        plVar11 = (long *)puVar17[1] + *(uint *)(puVar17 + 2);
                        plVar9 = plVar11;
                      }
                    }
LAB_00da9b3c:
                    if (plVar11 == plVar9) {
                      lVar27 = plVar38[6];
                      if (local_20c <= local_210) {
                        FUN_00da7f78(&local_218,0);
                      }
                      plVar23 = local_218 + (ulong)local_210 * 2;
                      if (plVar23 != (long *)0x0) {
                        local_218[(ulong)local_210 * 2] = (long)plVar38;
                        *(uint *)(plVar23 + 1) = uVar33;
                        *(int *)((long)plVar23 + 0xc) = (int)lVar27;
                      }
                      uVar18 = (ulong)local_210;
                      local_210 = (uint)(uVar18 + 1);
                      uVar18 = (uVar18 + 1) * 0x10 & 0xffffffff0;
                      lVar7 = *(long *)((long)local_218 + (uVar18 - 0x10));
                      uVar33 = *(uint *)((long)local_218 + (uVar18 - 8));
                      uVar12 = *(uint *)((long)local_218 + (uVar18 - 4));
                      lVar27 = ((long)uVar18 >> 4) + -1;
                      if (lVar27 < 1) {
LAB_00da9f18:
                        plVar38 = local_218 + lVar27 * 2;
                      }
                      else {
                        lVar8 = ((long)uVar18 >> 4) + -2;
                        while( true ) {
                          lVar26 = lVar8 / 2;
                          plVar38 = local_218 + lVar26 * 2;
                          if ((uVar33 <= *(uint *)(plVar38 + 1)) &&
                             ((uVar33 < *(uint *)(plVar38 + 1) ||
                              (uVar12 <= *(uint *)((long)plVar38 + 0xc))))) goto LAB_00da9f18;
                          lVar8 = lVar26 + -1;
                          local_218[lVar27 * 2] = *plVar38;
                          *(int *)(local_218 + lVar27 * 2 + 1) = (int)plVar38[1];
                          *(undefined4 *)((long)local_218 + lVar27 * 0x10 + 0xc) =
                               *(undefined4 *)((long)plVar38 + 0xc);
                          if (lVar26 < 1) break;
                          lVar27 = lVar26;
                        }
                      }
                      *plVar38 = lVar7;
                      *(uint *)(plVar38 + 1) = uVar33;
                      *(uint *)((long)plVar38 + 0xc) = uVar12;
                    }
                  }
                }
LAB_00da9a28:
                iVar34 = iVar34 + 1;
              } while (iVar34 != iVar6);
            }
          }
          else {
            bVar2 = *pbVar37;
            pbVar1 = pbVar37 + 8;
            uVar33 = (uint)uVar18;
            if ((bVar2 & 1) == 0) {
              uVar14 = 0;
              pbVar19 = *(byte **)(pbVar37 + 8);
              if (*(int *)(pbVar37 + 0x10) != 0) {
                uVar12 = *(int *)(pbVar37 + 0x10) - 1;
                goto LAB_00da8f7c;
              }
LAB_00da96b0:
              pbVar15 = pbVar19 + uVar14 * 0x28;
LAB_00da8fa8:
              pbVar19 = (byte *)(*(long *)pbVar1 + (ulong)*(uint *)(pbVar37 + 0x10) * 0x28);
            }
            else {
              uVar12 = 3;
              pbVar19 = pbVar1;
LAB_00da8f7c:
              uVar21 = uVar12 & ((uint)(uVar18 >> 4) & 0xfffffff ^ uVar33 >> 9);
              pbVar15 = pbVar19 + (ulong)uVar21 * 0x28;
              if (uVar18 != *(ulong *)(pbVar19 + (ulong)uVar21 * 0x28)) {
                if (*(ulong *)(pbVar19 + (ulong)uVar21 * 0x28) != 0xfffffffffffffff8) {
                  iVar6 = 1;
                  do {
                    uVar21 = uVar21 + iVar6;
                    iVar6 = iVar6 + 1;
                    uVar21 = uVar21 & uVar12;
                    pbVar15 = pbVar19 + (ulong)uVar21 * 0x28;
                    if (uVar18 == *(ulong *)(pbVar19 + (ulong)uVar21 * 0x28)) goto LAB_00da8fa0;
                  } while (*(ulong *)(pbVar19 + (ulong)uVar21 * 0x28) != 0xfffffffffffffff8);
                }
                pbVar15 = pbVar37 + 0xa8;
                if ((bVar2 & 1) == 0) {
                  pbVar19 = *(byte **)pbVar1;
                  uVar14 = (ulong)*(uint *)(pbVar37 + 0x10);
                  goto LAB_00da96b0;
                }
              }
LAB_00da8fa0:
              pbVar19 = pbVar37 + 0xa8;
              if ((bVar2 & 1) == 0) goto LAB_00da8fa8;
            }
            if (pbVar19 == pbVar15) {
              lVar27 = *(long *)(pbVar37 + 0x2a0);
              lVar36 = lVar27 + (ulong)*(uint *)(pbVar37 + 0x2a8) * 8;
            }
            else {
              lVar27 = *(long *)(pbVar15 + 8);
              lVar36 = lVar27 + (ulong)*(uint *)(pbVar15 + 0x10) * 8;
            }
            lVar7 = FUN_00e7d0bc(uVar18);
            if (lVar7 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_00ecef9c();
            }
            local_b20 = (ulong)uStack_b94 << 0x20;
            local_b48 = CONCAT44(uStack_b6c,uVar4);
            local_860 = (byte *)local_b20;
            local_838 = (byte *)local_b48;
            local_848 = (undefined *)0x0;
            local_820 = 0;
            local_868 = lVar7;
            local_858 = pbVar37;
            local_850 = pbVar37;
            local_840 = (byte *)lVar7;
            local_830 = pbVar37;
            local_828 = pbVar37;
            FUN_00da84e8(&local_958,&local_868,uVar18);
            local_868 = lVar27;
            local_848 = local_958;
            local_840 = local_950;
            local_860 = pbVar37;
            local_858 = pbVar37;
            local_850 = (byte *)0x0;
            local_7f0 = lVar36;
            local_7e8 = pbVar37;
            local_7e0 = pbVar37;
            local_7d8 = 0;
            local_7d0 = local_900;
            local_7c8 = local_8f8;
            local_a08 = local_900;
            uStack_a00 = local_8f8;
            local_838 = local_948;
            local_830 = local_940;
            local_828 = (byte *)local_938;
            local_820 = local_930;
            local_818 = local_928;
            uStack_810 = local_920;
            local_7f8 = local_908;
            local_9b8 = local_8b0;
            local_808 = local_918;
            pbStack_800 = local_910;
            local_9f8 = local_8f0;
            uStack_9f0 = local_8e8;
            local_9d8 = local_8d0;
            uStack_9d0 = local_8c8;
            local_9c8 = local_8c0;
            uStack_9c0 = uStack_8b8;
            local_9e8 = local_8e0;
            pbStack_9e0 = local_8d8;
            local_7c0 = local_8f0;
            uStack_7b8 = local_8e8;
            local_780 = local_8b0;
            local_7b0 = local_8e0;
            pbStack_7a8 = local_8d8;
            local_7a0 = local_8d0;
            uStack_798 = local_8c8;
            local_790 = local_8c0;
            uStack_788 = uStack_8b8;
            bVar2 = *pbVar37;
            if ((bVar2 & 1) == 0) {
              uVar14 = 0;
              pbVar19 = *(byte **)pbVar1;
              if (*(int *)(pbVar37 + 0x10) != 0) {
                uVar12 = *(int *)(pbVar37 + 0x10) - 1;
                goto LAB_00da918c;
              }
LAB_00da96e8:
              pbVar15 = pbVar19 + uVar14 * 0x28;
LAB_00da91b8:
              pbVar19 = (byte *)(*(long *)pbVar1 + (ulong)*(uint *)(pbVar37 + 0x10) * 0x28);
            }
            else {
              uVar12 = 3;
              pbVar19 = pbVar1;
LAB_00da918c:
              uVar33 = uVar12 & (uVar33 >> 4 ^ uVar33 >> 9);
              pbVar15 = pbVar19 + (ulong)uVar33 * 0x28;
              if (uVar18 != *(ulong *)(pbVar19 + (ulong)uVar33 * 0x28)) {
                if (*(ulong *)(pbVar19 + (ulong)uVar33 * 0x28) != 0xfffffffffffffff8) {
                  iVar6 = 1;
                  do {
                    uVar33 = uVar33 + iVar6;
                    iVar6 = iVar6 + 1;
                    uVar33 = uVar33 & uVar12;
                    pbVar15 = pbVar19 + (ulong)uVar33 * 0x28;
                    if (uVar18 == *(ulong *)(pbVar19 + (ulong)uVar33 * 0x28)) goto LAB_00da91b0;
                  } while (*(ulong *)(pbVar19 + (ulong)uVar33 * 0x28) != 0xfffffffffffffff8);
                }
                pbVar15 = pbVar37 + 0xa8;
                if ((bVar2 & 1) == 0) {
                  pbVar19 = *(byte **)pbVar1;
                  uVar14 = (ulong)*(uint *)(pbVar37 + 0x10);
                  goto LAB_00da96e8;
                }
              }
LAB_00da91b0:
              pbVar19 = pbVar37 + 0xa8;
              if ((bVar2 & 1) == 0) goto LAB_00da91b8;
            }
            if (pbVar19 == pbVar15) {
              puVar35 = (undefined *)
                        (*(long *)(pbVar37 + 0x2a0) + (ulong)*(uint *)(pbVar37 + 0x2a8) * 8);
            }
            else {
              puVar35 = (undefined *)(*(long *)(pbVar15 + 8) + (ulong)*(uint *)(pbVar15 + 0x10) * 8)
              ;
            }
            puVar10 = (undefined *)FUN_00e7d0bc(uVar18);
            if (puVar10 == (undefined *)0x0) {
              lVar36 = 0;
              uVar4 = 0;
              uVar5 = 0;
            }
            else {
              uVar4 = FUN_00ecef9c();
              lVar36 = FUN_00e7d0bc(uVar18);
              if (lVar36 == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = FUN_00ecef9c();
              }
            }
            local_a80 = CONCAT44(uStack_af4,uVar4);
            local_aa8 = CONCAT44(uStack_acc,uVar5);
            local_950 = (byte *)local_a80;
            local_928 = local_aa8;
            local_938 = 0;
            local_910 = (byte *)0x0;
            local_958 = puVar10;
            local_948 = pbVar37;
            local_940 = pbVar37;
            local_930 = lVar36;
            local_920 = pbVar37;
            local_918 = pbVar37;
            FUN_00da84e8(&local_a08,&local_958,uVar18);
            local_8f8 = local_9c8;
            local_8f0 = uStack_9c0;
            local_938 = local_a08;
            local_930 = uStack_a00;
            local_928 = local_9f8;
            local_920 = (byte *)uStack_9f0;
            local_918 = local_9e8;
            local_910 = pbStack_9e0;
            local_8e8 = local_9b8;
            local_958 = puVar35;
            local_8e0 = puVar35;
            local_950 = pbVar37;
            local_948 = pbVar37;
            local_940 = (byte *)0x0;
            local_8d8 = pbVar37;
            local_8d0 = pbVar37;
            local_8c8 = 0;
            local_908 = local_9d8;
            local_900 = uStack_9d0;
            local_8c0 = local_9b0;
            uStack_8b8 = uStack_9a8;
            local_8b0 = local_9a0;
            uStack_8a8 = uStack_998;
            local_8a0 = local_990;
            uStack_898 = uStack_988;
            local_890 = local_980;
            uStack_888 = uStack_978;
            local_880 = local_970;
            uStack_878 = uStack_968;
            local_870 = local_960;
            FUN_00da7b3c(&local_428,&local_868,&local_958);
            memcpy(&local_868,&local_428,0xf0);
            iVar34 = local_298;
            lVar27 = local_2c0;
            iVar6 = local_310;
            lVar36 = local_338;
            while (((((int)local_840 != iVar6 || (local_868 != lVar36)) ||
                    (iVar34 != (int)local_7c8)) || (local_7f0 != lVar27))) {
              local_958 = PTR_FUN_013bc560;
              local_950 = DAT_013bc568;
              local_948 = PTR_FUN_013bc570;
              local_940 = (byte *)DAT_013bc578;
              ppuVar39 = &local_958;
              while( true ) {
                lVar7 = (long)ppuVar39[1] >> 1;
                if (((ulong)ppuVar39[1] & 1) == 0) {
                  pcVar16 = (code *)*ppuVar39;
                }
                else {
                  pcVar16 = *(code **)(*ppuVar39 + *(long *)((long)&local_868 + lVar7));
                }
                lVar7 = (*pcVar16)((long)&local_868 + lVar7);
                uVar33 = local_654;
                if (lVar7 != 0) break;
                ppuVar39 = ppuVar39 + 2;
              }
              uVar18 = *(ulong *)(lVar7 + 8);
              uVar12 = *(uint *)(*param_1 + 0x28);
              lVar7 = *(long *)(*param_1 + 0x18);
              if (uVar12 == 0) goto LAB_00da9a50;
              uVar14 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar12 - 1);
              lVar8 = uVar14 * 0x10;
              if (uVar18 != *(ulong *)(lVar7 + lVar8)) {
                if (*(ulong *)(lVar7 + lVar8) == 0xfffffffffffffff8) {
LAB_00da9a50:
                    /* WARNING: Does not return */
                  pcVar16 = (code *)SoftwareBreakpoint(1000,0xda9a5c);
                  (*pcVar16)();
                }
                iVar25 = 1;
                while( true ) {
                  uVar21 = (int)uVar14 + iVar25;
                  iVar25 = iVar25 + 1;
                  uVar14 = (ulong)(uVar21 & uVar12 - 1);
                  lVar8 = uVar14 * 0x10;
                  if (uVar18 == *(ulong *)(lVar7 + lVar8)) break;
                  if (*(ulong *)(lVar7 + lVar8) == 0xfffffffffffffff8) goto LAB_00da9a50;
                }
              }
              if (lVar7 + lVar8 == lVar7 + (ulong)uVar12 * 0x10) goto LAB_00da9a50;
              plVar38 = *(long **)(lVar7 + lVar8 + 8);
              if ((puVar13 != (ulong *)plVar38[1]) &&
                 (uVar12 = *(uint *)(plVar38 + 2), uVar12 <= uVar31)) {
                if (local_668 == local_660) {
                  plVar23 = local_668 + local_654;
                  if (local_668 == plVar23) {
LAB_00daa6f8:
                    if (local_658 <= local_654) goto LAB_00daa0b4;
                    local_654 = local_654 + 1;
                    *plVar23 = (long)plVar38;
                    uVar21 = 1;
                    plVar11 = local_668 + uVar33;
                    goto LAB_00daa0c8;
                  }
                  plVar11 = (long *)0x0;
                  plVar24 = (long *)*local_668;
                  plVar9 = local_668;
                  while (plVar38 != plVar24) {
                    if (plVar24 == (long *)0xfffffffffffffffe) {
                      plVar11 = plVar9;
                    }
                    plVar9 = plVar9 + 1;
                    if (plVar23 == plVar9) {
                      if (plVar11 == (long *)0x0) goto LAB_00daa6f8;
                      *plVar11 = (long)plVar38;
                      uVar21 = 1;
                      local_650 = local_650 + -1;
                      goto LAB_00daa0c8;
                    }
                    plVar24 = (long *)*plVar9;
                  }
                  uVar21 = 0;
                }
                else {
LAB_00daa0b4:
                  auVar40 = FUN_00ffdf30(&local_668,plVar38);
                  plVar11 = auVar40._0_8_;
                  uVar21 = auVar40._8_4_ & 0xff;
LAB_00daa0c8:
                  plVar9 = plVar11;
                  if (local_660 == local_668) {
                    plVar23 = local_668 + local_654;
                  }
                  else {
                    plVar23 = local_660 + local_658;
                  }
                }
                if (plVar23 != plVar9) {
                  lVar7 = *plVar9;
                  while ((lVar7 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar23))) {
                    lVar7 = *plVar9;
                  }
                }
                if (uVar21 != 0) {
                  lVar7 = *plVar38;
                  if ((char)param_1[2] != '\0') {
                    puVar17 = (undefined8 *)param_1[3];
                    plVar23 = (long *)*puVar17;
                    if (plVar23 == (long *)puVar17[1]) {
                      plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                      plVar11 = plVar23;
                      if (plVar23 == plVar9) {
                        plVar9 = plVar23;
                      }
                      else {
                        lVar8 = *plVar23;
                        while (lVar7 != lVar8) {
                          plVar11 = plVar11 + 1;
                          if (plVar9 == plVar11) {
                            plVar11 = plVar9;
                            goto LAB_00daa73c;
                          }
                          lVar8 = *plVar11;
                        }
                      }
LAB_00daa73c:
                      if (plVar11 != plVar9) {
                        lVar8 = *plVar11;
                        plVar24 = plVar23;
                        while (lVar8 + 2U < 2) {
LAB_00daa7a4:
                          plVar11 = plVar11 + 1;
                          if (plVar9 == plVar11) break;
                          lVar8 = *plVar11;
                        }
                        if (plVar23 != plVar24) {
                          uVar33 = *(uint *)(puVar17 + 2);
                          goto LAB_00daa76c;
                        }
                        plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                      }
                    }
                    else {
                      plVar11 = (long *)FUN_00ffdd34(puVar17,lVar7);
                      if (lVar7 == *plVar11) {
                        plVar23 = (long *)*puVar17;
                        plVar24 = (long *)puVar17[1];
                        if (plVar23 == plVar24) {
                          plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                          goto LAB_00daa73c;
                        }
                        uVar33 = *(uint *)(puVar17 + 2);
                        plVar9 = plVar24 + uVar33;
                        if (plVar11 == plVar9) {
                          plVar11 = plVar9;
                          goto LAB_00daa6d4;
                        }
                        if (lVar7 + 2U < 2) goto LAB_00daa7a4;
LAB_00daa76c:
                        plVar9 = plVar24 + uVar33;
                      }
                      else {
                        plVar23 = (long *)*puVar17;
                        if (plVar23 == (long *)puVar17[1]) {
                          plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                          plVar11 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                          goto LAB_00daa73c;
                        }
                        plVar9 = (long *)puVar17[1] + *(uint *)(puVar17 + 2);
                        plVar11 = plVar9;
                      }
                    }
LAB_00daa6d4:
                    if (plVar9 == plVar11) goto LAB_00da9e18;
                  }
                  uVar33 = *(uint *)(param_2 + 1);
                  if (*(uint *)((long)param_2 + 0xc) <= uVar33) {
                    FUN_00ffe354(param_2,param_2 + 2,0,8);
                    uVar33 = *(uint *)(param_2 + 1);
                  }
                  if (*param_2 + (ulong)uVar33 * 8 != 0) {
                    *(long *)(*param_2 + (ulong)uVar33 * 8) = lVar7;
                    uVar33 = *(uint *)(param_2 + 1);
                  }
                  *(uint *)(param_2 + 1) = uVar33 + 1;
                  puVar17 = (undefined8 *)param_1[4];
                  plVar23 = (long *)*puVar17;
                  if (plVar23 == (long *)puVar17[1]) {
                    plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                    plVar11 = plVar23;
                    if (plVar23 == plVar9) {
                      plVar9 = plVar23;
                    }
                    else {
                      lVar8 = *plVar23;
                      while (lVar7 != lVar8) {
                        plVar11 = plVar11 + 1;
                        if (plVar9 == plVar11) {
                          plVar11 = plVar9;
                          goto LAB_00daa414;
                        }
                        lVar8 = *plVar11;
                      }
                    }
LAB_00daa414:
                    if (plVar11 != plVar9) {
                      lVar7 = *plVar11;
                      plVar24 = plVar23;
                      while (lVar7 + 2U < 2) {
LAB_00daa434:
                        plVar11 = plVar11 + 1;
                        if (plVar11 == plVar9) break;
                        lVar7 = *plVar11;
                      }
                      if (plVar23 != plVar24) {
                        uVar33 = *(uint *)(puVar17 + 2);
                        goto LAB_00daa400;
                      }
                      plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                    }
                  }
                  else {
                    plVar11 = (long *)FUN_00ffdd34(puVar17,lVar7);
                    plVar23 = (long *)*puVar17;
                    if (lVar7 == *plVar11) {
                      plVar24 = (long *)puVar17[1];
                      if (plVar23 == plVar24) {
                        plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                        goto LAB_00daa414;
                      }
                      uVar33 = *(uint *)(puVar17 + 2);
                      plVar9 = plVar24 + uVar33;
                      if (plVar11 == plVar9) {
                        plVar11 = plVar9;
                        goto LAB_00daa1c4;
                      }
                      if (lVar7 + 2U < 2) goto LAB_00daa434;
LAB_00daa400:
                      plVar9 = plVar24 + uVar33;
                    }
                    else {
                      if (plVar23 == (long *)puVar17[1]) {
                        plVar9 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                        plVar11 = plVar23 + *(uint *)((long)puVar17 + 0x14);
                        goto LAB_00daa414;
                      }
                      plVar9 = (long *)puVar17[1] + *(uint *)(puVar17 + 2);
                      plVar11 = plVar9;
                    }
                  }
LAB_00daa1c4:
                  if (plVar9 == plVar11) {
                    lVar7 = plVar38[6];
                    if (local_20c <= local_210) {
                      FUN_00da7f78(&local_218,0);
                    }
                    plVar23 = local_218 + (ulong)local_210 * 2;
                    if (plVar23 != (long *)0x0) {
                      local_218[(ulong)local_210 * 2] = (long)plVar38;
                      *(uint *)(plVar23 + 1) = uVar12;
                      *(int *)((long)plVar23 + 0xc) = (int)lVar7;
                    }
                    uVar18 = (ulong)local_210;
                    local_210 = (uint)(uVar18 + 1);
                    uVar18 = (uVar18 + 1) * 0x10 & 0xffffffff0;
                    lVar26 = *(long *)((long)local_218 + (uVar18 - 0x10));
                    uVar33 = *(uint *)((long)local_218 + (uVar18 - 8));
                    uVar12 = *(uint *)((long)local_218 + (uVar18 - 4));
                    lVar7 = ((long)uVar18 >> 4) + -2;
                    lVar8 = ((long)uVar18 >> 4) + -1;
                    lVar7 = lVar7 - (lVar7 >> 0x3f);
                    if (lVar8 < 1) {
LAB_00daa25c:
                      plVar38 = local_218 + lVar8 * 2;
                    }
                    else {
                      do {
                        lVar20 = lVar7 >> 1;
                        plVar38 = local_218 + lVar20 * 2;
                        if ((uVar33 <= *(uint *)(plVar38 + 1)) &&
                           ((uVar33 < *(uint *)(plVar38 + 1) ||
                            (uVar12 <= *(uint *)((long)plVar38 + 0xc))))) goto LAB_00daa25c;
                        local_218[lVar8 * 2] = *plVar38;
                        lVar7 = (lVar20 + -1) - (lVar20 + -1 >> 0x3f);
                        *(int *)(local_218 + lVar8 * 2 + 1) = (int)plVar38[1];
                        *(undefined4 *)((long)local_218 + lVar8 * 0x10 + 0xc) =
                             *(undefined4 *)((long)plVar38 + 0xc);
                        lVar8 = lVar20;
                      } while (0 < lVar20);
                    }
                    *plVar38 = lVar26;
                    *(uint *)(plVar38 + 1) = uVar33;
                    *(uint *)((long)plVar38 + 0xc) = uVar12;
                  }
                }
              }
LAB_00da9e18:
              local_958 = PTR_FUN_013bc580;
              local_950 = DAT_013bc588;
              local_948 = PTR_FUN_013bc590;
              local_940 = (byte *)DAT_013bc598;
              ppuVar39 = &local_958;
              while( true ) {
                lVar7 = (long)ppuVar39[1] >> 1;
                if (((ulong)ppuVar39[1] & 1) == 0) {
                  pcVar16 = (code *)*ppuVar39;
                }
                else {
                  pcVar16 = *(code **)(*ppuVar39 + *(long *)((long)&local_868 + lVar7));
                }
                cVar3 = (*pcVar16)((long)&local_868 + lVar7);
                if (cVar3 != '\0') break;
                ppuVar39 = ppuVar39 + 2;
              }
            }
          }
          plVar9 = (long *)puVar13[4];
          plVar38 = (long *)puVar13[3];
          uVar33 = local_534;
          plVar23 = local_428;
          uVar12 = local_420;
          uVar21 = local_41c;
          lVar36 = local_418;
          uVar28 = local_410;
          lVar27 = local_338;
          iVar6 = local_310;
          lVar7 = local_2c0;
          iVar34 = local_298;
          while( true ) {
            local_534 = uVar33;
            local_428 = plVar23;
            local_420 = uVar12;
            local_41c = uVar21;
            local_418 = lVar36;
            local_410 = uVar28;
            local_338 = lVar27;
            local_310 = iVar6;
            local_2c0 = lVar7;
            local_298 = iVar34;
            if (plVar9 == plVar38) break;
            local_868 = *plVar38;
            if (local_548 == local_540) {
              plVar23 = local_548 + uVar33;
              if (local_548 == plVar23) {
LAB_00da9d5c:
                if (local_538 <= uVar33) goto LAB_00da97b0;
                local_534 = uVar33 + 1;
                *plVar23 = local_868;
                uVar12 = 1;
                plVar24 = local_548 + uVar33;
                goto LAB_00da97c0;
              }
              plVar24 = (long *)0x0;
              lVar36 = *local_548;
              plVar11 = local_548;
              while (local_868 != lVar36) {
                if (lVar36 == -2) {
                  plVar24 = plVar11;
                }
                plVar11 = plVar11 + 1;
                if (plVar23 == plVar11) {
                  if (plVar24 == (long *)0x0) goto LAB_00da9d5c;
                  *plVar24 = local_868;
                  uVar12 = 1;
                  local_530 = local_530 + -1;
                  goto LAB_00da97c0;
                }
                lVar36 = *plVar11;
              }
              uVar12 = 0;
            }
            else {
LAB_00da97b0:
              auVar40 = FUN_00ffdf30(&local_548);
              plVar24 = auVar40._0_8_;
              uVar12 = auVar40._8_4_ & 0xff;
LAB_00da97c0:
              plVar11 = plVar24;
              if (local_548 == local_540) {
                plVar23 = local_548 + local_534;
              }
              else {
                plVar23 = local_540 + local_538;
              }
            }
            for (; (plVar23 != plVar11 && (*plVar11 + 2U < 2)); plVar11 = plVar11 + 1) {
            }
            if (uVar12 != 0) {
              if (local_76c <= local_770) {
                FUN_00ffe354(&local_778,local_768,0,8);
              }
              *(long *)(local_778 + (ulong)local_770 * 8) = local_868;
              local_770 = local_770 + 1;
            }
            plVar38 = plVar38 + 1;
            uVar33 = local_534;
            plVar23 = local_428;
            uVar12 = local_420;
            uVar21 = local_41c;
            lVar36 = local_418;
            uVar28 = local_410;
            lVar27 = local_338;
            iVar6 = local_310;
            lVar7 = local_2c0;
            iVar34 = local_298;
          }
        } while (local_770 != 0);
        local_770 = 0;
      }
    } while (local_210 != 0);
    if (local_540 != local_548) {
      free(local_540);
    }
  }
  if (local_668 != local_660) {
    free(local_660);
  }
  if (local_778 != local_768) {
    free(local_778);
  }
  if (local_218 != local_208) {
    free(local_218);
  }
  return;
}

