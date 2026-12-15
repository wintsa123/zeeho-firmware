// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00973720
// address: 0x973720
// body: available
// range: 0x973720-0x9744ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00973720(long param_1)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong *puVar9;
  ulong *puVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  undefined8 in_x7;
  ulong uVar18;
  undefined1 *puVar19;
  ulong *puVar20;
  int iVar21;
  undefined8 *puVar22;
  long *plVar23;
  long lVar24;
  undefined8 *puVar25;
  long *plVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong *local_d0;
  long local_90;
  ulong local_88;
  ulong *local_80;
  int local_78;
  ulong *local_70;
  int local_68;
  long *local_60;
  int local_58;
  int local_54;
  uint local_50;
  undefined1 *local_48;
  int local_40;
  int local_3c;
  uint local_38;
  ulong *local_30;
  ulong local_28;
  char local_20;
  ulong *local_18;
  ulong local_10;
  char local_8;
  undefined1 uStack_7;
  
  FUN_01008da0(&local_90,"writer",6,"DWARF Debug Writer",0x12,"dwarf",5,in_x7,"DWARF Emission",0xe,
               DAT_013f9cf8);
  if (DAT_013e7750 != '\0') {
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x6c0) = 0;
    goto joined_r0x009741ec;
  }
  lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 0x688);
  local_8 = 3;
  uStack_7 = 1;
  local_18 = (ulong *)0x11ad7d0;
  local_18 = (ulong *)FUN_00efdacc(lVar5,&local_18);
  local_10 = local_10 & 0xffffffff00000000;
  FUN_00efe4b8(&local_18);
  puVar28 = local_18;
  local_8 = 3;
  iVar13 = (int)local_10;
  uStack_7 = 1;
  local_18 = (ulong *)0x11ad7d0;
  puVar6 = (ulong *)FUN_00efdacc(lVar5,&local_18);
  if (puVar6 == (ulong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00ef12d0();
  }
  local_10 = CONCAT44(local_10._4_4_,uVar4);
  local_18 = puVar6;
  FUN_00efe4b8(&local_18);
  iVar14 = (int)local_10;
  local_70 = puVar28;
  local_68 = iVar13;
  if ((int)local_10 == iVar13) {
    bVar2 = false;
  }
  else {
    iVar21 = 0;
    do {
      local_68 = local_68 + 1;
      iVar21 = iVar21 + 1;
      FUN_00efe4b8(&local_70);
    } while (local_68 != iVar14);
    bVar2 = iVar21 == 1;
  }
  local_50 = 0;
  local_60 = (long *)0x0;
  *(bool *)(param_1 + 0x11f0) = bVar2;
  local_58 = 0;
  lVar24 = *(long *)(lVar5 + 0x10);
  local_54 = 0;
  if (lVar24 != lVar5 + 8) {
    do {
      if (lVar24 == 0) {
        puVar28 = (ulong *)0x0;
      }
      else {
        puVar28 = (ulong *)(lVar24 + -0x38);
      }
      local_10 = 0x100000000;
      local_18 = (ulong *)&local_8;
      FUN_00efcb0c(puVar28,&local_18);
      puVar6 = local_18 + (local_10 & 0xffffffff);
      if (local_18 != puVar6) {
        puVar9 = local_18;
        do {
          uVar18 = *puVar9;
          puVar15 = (undefined8 *)(uVar18 + (ulong)*(uint *)(uVar18 + 8) * -8);
          local_48 = (undefined1 *)*puVar15;
          if (local_50 == 0) {
LAB_009739c4:
            uVar11 = local_50 * 2;
LAB_009739cc:
            FUN_0096fdc4(&local_60,uVar11);
            FUN_0096d424(&local_60,&local_48,&local_30);
            iVar13 = local_58 + 1;
            puVar20 = local_30;
LAB_009739fc:
            if (*puVar20 != 0xfffffffffffffff8) {
              local_54 = local_54 + -1;
            }
            *puVar20 = (ulong)local_48;
            *(undefined4 *)(puVar20 + 2) = 0;
            puVar20[1] = (ulong)(puVar20 + 3);
            uVar7 = 0;
            *(undefined4 *)((long)puVar20 + 0x14) = 1;
            local_28 = *(ulong *)(uVar18 + (ulong)*(uint *)(uVar18 + 8) * -8 + 8);
            puVar10 = puVar20;
            local_58 = iVar13;
            local_30 = puVar28;
          }
          else {
            uVar11 = ((uint)((ulong)local_48 >> 4) & 0xfffffff ^ (uint)local_48 >> 9) & local_50 - 1
            ;
            puVar20 = (ulong *)(local_60 + (ulong)uVar11 * 5);
            puVar19 = (undefined1 *)local_60[(ulong)uVar11 * 5];
            puVar10 = puVar20;
            if (local_48 != puVar19) {
              if (puVar19 != &DAT_fffffffffffffff8) {
                iVar13 = 1;
                puVar20 = (ulong *)0x0;
                do {
                  uVar11 = uVar11 + iVar13 & local_50 - 1;
                  if ((puVar20 == (ulong *)0x0) && (puVar19 == &DAT_fffffffffffffff0)) {
                    puVar20 = puVar10;
                  }
                  iVar13 = iVar13 + 1;
                  puVar10 = (ulong *)(local_60 + (ulong)uVar11 * 5);
                  puVar19 = (undefined1 *)local_60[(ulong)uVar11 * 5];
                  if (local_48 == puVar19) goto LAB_0097395c;
                } while (puVar19 != &DAT_fffffffffffffff8);
                if (puVar20 == (ulong *)0x0) {
                  puVar20 = puVar10;
                }
              }
              iVar13 = local_58 + 1;
              if (local_50 * 3 <= (uint)(iVar13 * 4)) goto LAB_009739c4;
              if ((local_50 - local_54) - iVar13 <= local_50 >> 3) {
                uVar11 = local_50;
                goto LAB_009739cc;
              }
              goto LAB_009739fc;
            }
LAB_0097395c:
            uVar7 = (ulong)(uint)puVar10[2];
            local_28 = puVar15[1];
            local_30 = puVar28;
            if (*(uint *)((long)puVar10 + 0x14) <= (uint)puVar10[2]) {
              FUN_00ffe354(puVar10 + 1,puVar10 + 3,0,0x10);
              uVar7 = (ulong)(uint)puVar10[2];
            }
          }
          puVar15 = (undefined8 *)(puVar10[1] + uVar7 * 0x10);
          puVar9 = puVar9 + 1;
          *puVar15 = local_30;
          puVar15[1] = local_28;
          *(int *)(puVar10 + 2) = (int)puVar10[2] + 1;
        } while (puVar6 != puVar9);
      }
      if (local_18 != (ulong *)&local_8) {
        free(local_18);
      }
      lVar24 = *(long *)(lVar24 + 8);
    } while (lVar5 + 8 != lVar24);
  }
  if (*(char *)(param_1 + 0xede) != '\0') {
    uStack_7 = 1;
    lVar24 = param_1 + 0xca0;
    if (*(char *)(param_1 + 0xedd) != '\0') {
      lVar24 = param_1 + 0xee0;
    }
    local_18 = (ulong *)0x1290af0;
    local_8 = 3;
    uVar8 = FUN_009516e4(*(undefined8 *)(param_1 + 8),&local_18);
    *(undefined8 *)(lVar24 + 0x150) = uVar8;
  }
  lVar24 = *(long *)(param_1 + 8);
  if (4 < *(ushort *)(*(long *)(*(long *)(lVar24 + 0x88) + 8) + 0x4c0)) {
    uStack_7 = 1;
    local_8 = 3;
    lVar1 = param_1 + 0xca0;
    if (*(char *)(param_1 + 0xedd) != '\0') {
      lVar1 = param_1 + 0xee0;
    }
    local_18 = (ulong *)0x1290b08;
    uVar8 = FUN_009516e4(lVar24,&local_18);
    *(undefined8 *)(lVar1 + 0x158) = uVar8;
    uStack_7 = 1;
    local_18 = (ulong *)0x1290b20;
    local_8 = 3;
    uVar8 = FUN_009516e4(*(undefined8 *)(param_1 + 8),&local_18);
    *(undefined8 *)(lVar1 + 0x160) = uVar8;
    if (*(char *)(param_1 + 0xedd) == '\0') {
      lVar24 = *(long *)(param_1 + 8);
    }
    else {
      local_18 = (ulong *)0x1290b38;
      uStack_7 = 1;
      local_8 = 3;
      uVar8 = FUN_009516e4(*(undefined8 *)(param_1 + 8),&local_18);
      *(undefined8 *)(param_1 + 0xdf8) = uVar8;
      lVar24 = *(long *)(param_1 + 8);
    }
  }
  local_18 = (ulong *)0x1290b50;
  local_8 = 3;
  uStack_7 = 1;
  uVar8 = FUN_009516e4(lVar24,&local_18);
  local_8 = '\x03';
  uStack_7 = 1;
  *(undefined8 *)(param_1 + 0x1218) = uVar8;
  local_18 = (ulong *)0x11ad7d0;
  puVar28 = (ulong *)FUN_00efdacc(lVar5,&local_18);
  local_10 = local_10 & 0xffffffff00000000;
  local_18 = puVar28;
  FUN_00efe4b8(&local_18);
  if (puVar28 == (ulong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00ef12d0(puVar28);
  }
  local_28 = CONCAT44(local_28._4_4_,uVar4);
  local_30 = puVar28;
  FUN_00efe4b8(&local_30);
  iVar13 = (int)local_28;
  local_80 = local_18;
  local_78 = (int)local_10;
  if ((int)local_10 != (int)local_28) {
LAB_00973bb8:
    lVar5 = FUN_00efe4ac(&local_80);
    lVar24 = lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8;
    plVar16 = *(long **)(lVar24 + 0x38);
    if ((plVar16 != (long *)0x0) &&
       (plVar23 = plVar16 + -(ulong)*(uint *)(plVar16 + 1), plVar16 != plVar23)) {
      cVar3 = **(char **)(*plVar23 + (ulong)*(uint *)(*plVar23 + 8) * -8);
      while ((byte)(cVar3 - 0x11U) < 3) {
        plVar23 = plVar23 + 1;
        if (plVar16 == plVar23) goto LAB_00973c3c;
        cVar3 = **(char **)(*plVar23 + (ulong)*(uint *)(*plVar23 + 8) * -8);
      }
LAB_00973c6c:
      uVar8 = FUN_00972f24(param_1,lVar5);
      plVar16 = *(long **)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8 + 0x30);
      if (plVar16 != (long *)0x0) {
        for (plVar23 = plVar16 + -(ulong)*(uint *)(plVar16 + 1); plVar16 != plVar23;
            plVar23 = plVar23 + 1) {
          lVar24 = *plVar23;
          puVar15 = (undefined8 *)(lVar24 + (ulong)*(uint *)(lVar24 + 8) * -8);
          local_18 = (ulong *)*puVar15;
          if (local_50 == 0) {
            plVar26 = (long *)0x0;
LAB_00973d54:
            plVar26 = (long *)FUN_00970068(&local_60,&local_18,&local_18,plVar26);
            uVar7 = 0;
            *plVar26 = (long)local_18;
            plVar26[1] = (long)(plVar26 + 3);
            *(undefined4 *)(plVar26 + 2) = 0;
            *(undefined4 *)((long)plVar26 + 0x14) = 1;
            local_10 = *(ulong *)(lVar24 + (ulong)*(uint *)(lVar24 + 8) * -8 + 8);
            local_18 = (ulong *)0x0;
            if (*(int *)((long)plVar26 + 0x14) == 0) {
LAB_00973db0:
              local_18 = (ulong *)0x0;
              FUN_00ffe354(plVar26 + 1,plVar26 + 3,0,0x10);
              uVar7 = (ulong)*(uint *)(plVar26 + 2);
            }
LAB_00973d04:
            puVar15 = (undefined8 *)(plVar26[1] + uVar7 * 0x10);
            *puVar15 = local_18;
            puVar15[1] = local_10;
            *(int *)(plVar26 + 2) = (int)plVar26[2] + 1;
          }
          else {
            uVar11 = ((uint)((ulong)local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & local_50 - 1
            ;
            plVar26 = local_60 + (ulong)uVar11 * 5;
            puVar28 = (ulong *)local_60[(ulong)uVar11 * 5];
            if (local_18 != puVar28) {
              if (puVar28 != (ulong *)&DAT_fffffffffffffff8) {
                iVar14 = 1;
                plVar17 = (long *)0x0;
                do {
                  uVar11 = uVar11 + iVar14 & local_50 - 1;
                  if ((plVar17 == (long *)0x0) && (puVar28 == (ulong *)&DAT_fffffffffffffff0)) {
                    plVar17 = plVar26;
                  }
                  iVar14 = iVar14 + 1;
                  plVar26 = local_60 + (ulong)uVar11 * 5;
                  puVar28 = (ulong *)local_60[(ulong)uVar11 * 5];
                  if (local_18 == puVar28) goto LAB_00973ccc;
                } while (puVar28 != (ulong *)&DAT_fffffffffffffff8);
                if (plVar17 != (long *)0x0) {
                  plVar26 = plVar17;
                }
              }
              goto LAB_00973d54;
            }
LAB_00973ccc:
            uVar18 = puVar15[1];
            uVar11 = 0;
            if ((int)plVar26[2] == 0) {
LAB_00973cf0:
              uVar7 = (ulong)uVar11;
              local_18 = (ulong *)0x0;
              local_10 = uVar18;
              if (*(uint *)((long)plVar26 + 0x14) <= uVar11) goto LAB_00973db0;
              goto LAB_00973d04;
            }
            if ((uVar18 != 0) && (cVar3 = FUN_00ea5728(uVar18), cVar3 != '\0')) {
              uVar11 = *(uint *)(plVar26 + 2);
              goto LAB_00973cf0;
            }
          }
        }
      }
      local_38 = 0;
      local_48 = (undefined1 *)0x0;
      local_40 = 0;
      local_3c = 0;
      lVar24 = lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8;
      plVar16 = *(long **)(lVar24 + 0x30);
      if ((plVar16 != (long *)0x0) &&
         (plVar23 = plVar16 + -(ulong)*(uint *)(plVar16 + 1), plVar16 != plVar23)) {
        do {
          local_88 = *(ulong *)(*plVar23 + (ulong)*(uint *)(*plVar23 + 8) * -8);
          if (local_38 == 0) {
LAB_00973ea4:
            uVar11 = local_38 * 2;
LAB_00973ea8:
            FUN_0097021c(&local_48,uVar11);
            FUN_0096d4d4(&local_48,&local_88,&local_18);
            iVar14 = local_40 + 1;
            puVar28 = local_18;
LAB_00973ed4:
            uVar18 = local_88;
            if (*puVar28 != 0xfffffffffffffff8) {
              local_3c = local_3c + -1;
            }
            *puVar28 = local_88;
            local_40 = iVar14;
            cVar3 = FUN_0096d424(&local_60,&local_88,&local_18);
            if (cVar3 == '\0') {
              uVar7 = 0;
              local_d0 = (ulong *)FUN_00970068(&local_60,&local_88,&local_88);
              puVar28 = local_d0 + 3;
              *local_d0 = local_88;
              local_d0[1] = (ulong)puVar28;
              *(undefined4 *)(local_d0 + 2) = 0;
              *(undefined4 *)((long)local_d0 + 0x14) = 1;
            }
            else {
              puVar28 = (ulong *)local_18[1];
              local_d0 = local_18;
              uVar7 = (ulong)(uint)local_18[2] << 4;
            }
            puVar6 = (ulong *)((long)puVar28 + uVar7);
            if (puVar6 != puVar28) {
              FUN_009653fc(puVar28,puVar6,(0x3f - LZCOUNT((long)uVar7 >> 4)) * 2,0);
              if (uVar7 < 0x110) {
                FUN_00964b1c(puVar28,puVar6);
                puVar9 = (ulong *)local_d0[1];
                puVar6 = puVar9 + (ulong)(uint)local_d0[2] * 2;
              }
              else {
                puVar9 = puVar28 + 0x20;
                FUN_00964b1c(puVar28,puVar9);
                for (; puVar6 != puVar9; puVar9 = puVar9 + 2) {
                  uVar29 = puVar9[1];
                  uVar7 = *puVar9;
                  uVar27 = puVar9[-1];
                  puVar28 = puVar9;
                  if (uVar27 == 0) goto LAB_00973ff0;
                  while( true ) {
                    if (uVar29 == 0) goto LAB_00973ff0;
                    FUN_00ea56c4(&local_30,*(undefined8 *)(uVar29 + 0x18),
                                 *(undefined8 *)(uVar29 + 0x20));
                    FUN_00ea56c4(&local_18,*(undefined8 *)(uVar27 + 0x18),
                                 *(undefined8 *)(uVar27 + 0x20));
                    cVar3 = local_8;
                    if ((local_20 != '\0') && (local_8 != '\0')) {
                      cVar3 = local_28 < local_10;
                    }
                    puVar20 = puVar28;
                    if (cVar3 == '\0') break;
                    while( true ) {
                      puVar28 = puVar20 + -2;
                      *puVar20 = puVar20[-2];
                      puVar20[1] = puVar20[-1];
                      uVar27 = puVar20[-3];
                      if (uVar27 != 0) break;
LAB_00973ff0:
                      puVar20 = puVar28;
                      if (uVar27 == 0) goto LAB_00973ffc;
                    }
                  }
LAB_00973ffc:
                  *puVar28 = uVar7;
                  puVar28[1] = uVar29;
                }
                puVar9 = (ulong *)local_d0[1];
                puVar6 = puVar9 + (ulong)(uint)local_d0[2] * 2;
              }
              puVar28 = puVar6;
              if (puVar9 != puVar6) {
                puVar20 = puVar9;
                while( true ) {
                  puVar10 = puVar20 + 2;
                  puVar28 = puVar9;
                  if (puVar10 == puVar6) break;
                  if (puVar20[1] == puVar20[3]) {
                    puVar9 = puVar10;
                    if (puVar6 != puVar20) {
                      while( true ) {
                        puVar10 = puVar10 + 2;
                        if (puVar10 == puVar6) break;
                        while( true ) {
                          puVar28 = puVar9;
                          puVar9 = puVar28;
                          if (puVar20[1] == puVar10[1]) break;
                          uVar7 = *puVar10;
                          uVar27 = puVar10[1];
                          puVar10 = puVar10 + 2;
                          puVar20[2] = uVar7;
                          puVar20[3] = uVar27;
                          puVar9 = puVar28 + 2;
                          puVar20 = puVar28;
                          if (puVar10 == puVar6) goto LAB_00974240;
                        }
                      }
LAB_00974240:
                      puVar28 = (ulong *)local_d0[1];
                      puVar6 = puVar9;
                    }
                    goto LAB_00974064;
                  }
                  puVar20 = puVar10;
                }
              }
            }
LAB_00974064:
            uVar7 = (long)puVar6 - (long)puVar28 >> 4;
            *(int *)(local_d0 + 2) = (int)uVar7;
            FUN_0099fbf8(uVar8,uVar18,puVar28,uVar7 & 0xffffffff);
          }
          else {
            uVar18 = (ulong)(local_38 - 1 &
                            ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9));
            puVar28 = (ulong *)(local_48 + uVar18 * 8);
            uVar7 = *(ulong *)(local_48 + uVar18 * 8);
            if (local_88 != uVar7) {
              if (uVar7 != 0xfffffffffffffff8) {
                iVar14 = 1;
                puVar6 = (ulong *)0x0;
                do {
                  uVar18 = (ulong)((int)uVar18 + iVar14 & local_38 - 1);
                  if ((puVar6 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                    puVar6 = puVar28;
                  }
                  uVar7 = *(ulong *)(local_48 + uVar18 * 8);
                  iVar14 = iVar14 + 1;
                  puVar28 = (ulong *)(local_48 + uVar18 * 8);
                  if (local_88 == uVar7) goto joined_r0x00973e80;
                } while (uVar7 != 0xfffffffffffffff8);
                if (puVar6 != (ulong *)0x0) {
                  puVar28 = puVar6;
                }
              }
              iVar14 = local_40 + 1;
              if (local_38 * 3 <= (uint)(iVar14 * 4)) goto LAB_00973ea4;
              uVar11 = local_38;
              if ((local_38 - local_3c) - iVar14 <= local_38 >> 3) goto LAB_00973ea8;
              goto LAB_00973ed4;
            }
          }
joined_r0x00973e80:
          if (plVar16 == plVar23 + 1) goto LAB_00974098;
          plVar23 = plVar23 + 1;
        } while( true );
      }
      goto LAB_009740a4;
    }
LAB_00973c3c:
    if (((((*(long *)(lVar24 + 0x20) != 0) && (*(int *)(*(long *)(lVar24 + 0x20) + 8) != 0)) ||
         ((*(long *)(lVar24 + 0x28) != 0 && (*(int *)(*(long *)(lVar24 + 0x28) + 8) != 0)))) ||
        ((*(long *)(lVar24 + 0x30) != 0 && (*(int *)(*(long *)(lVar24 + 0x30) + 8) != 0)))) ||
       ((*(long *)(lVar24 + 0x40) != 0 && (*(int *)(*(long *)(lVar24 + 0x40) + 8) != 0))))
    goto LAB_00973c6c;
    goto LAB_00974164;
  }
LAB_00974188:
  if (local_50 == 0) {
LAB_009741dc:
    plVar23 = local_60;
  }
  else {
    plVar23 = local_60 + (ulong)local_50 * 5;
    plVar16 = local_60;
    if (local_60 != plVar23) {
      do {
        if (((*plVar16 != -8) && (*plVar16 != -0x10)) && ((long *)plVar16[1] != plVar16 + 3)) {
          free((long *)plVar16[1]);
        }
        plVar16 = plVar16 + 5;
      } while (plVar23 != plVar16);
      goto LAB_009741dc;
    }
  }
  operator_delete(plVar23);
joined_r0x009741ec:
  if (local_90 != 0) {
    FUN_01008760();
  }
  return;
LAB_00974098:
  lVar24 = lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8;
LAB_009740a4:
  puVar15 = *(undefined8 **)(lVar24 + 0x20);
  if ((puVar15 != (undefined8 *)0x0) &&
     (puVar22 = puVar15 + -(ulong)*(uint *)(puVar15 + 1),
     puVar15 != puVar15 + -(ulong)*(uint *)(puVar15 + 1))) {
    do {
      puVar25 = puVar22 + 1;
      FUN_00982d34(uVar8,*puVar22);
      puVar22 = puVar25;
    } while (puVar15 != puVar25);
    lVar24 = lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8;
  }
  puVar15 = *(undefined8 **)(lVar24 + 0x28);
  if ((puVar15 != (undefined8 *)0x0) &&
     (puVar22 = puVar15 + -(ulong)*(uint *)(puVar15 + 1), puVar15 != puVar22)) {
    do {
      pbVar12 = (byte *)*puVar22;
      puVar22 = puVar22 + 1;
      if (*pbVar12 - 0xb < 4) {
        FUN_00982d34(uVar8,pbVar12);
      }
    } while (puVar15 != puVar22);
    lVar24 = lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8;
  }
  puVar15 = *(undefined8 **)(lVar24 + 0x38);
  if (puVar15 != (undefined8 *)0x0) {
    for (puVar22 = puVar15 + -(ulong)*(uint *)(puVar15 + 1); puVar15 != puVar22;
        puVar22 = puVar22 + 1) {
      FUN_00967d8c(param_1,uVar8,*puVar22);
    }
  }
  operator_delete(local_48);
LAB_00974164:
  local_78 = local_78 + 1;
  FUN_00efe4b8(&local_80);
  if (local_78 == iVar13) goto LAB_00974188;
  goto LAB_00973bb8;
}

