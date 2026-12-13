// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081f10d0
// address: 0xffffff80081f10d0
// body: available
// range: 0xffffff80081f10d0-0xffffff80081f12c3 inclusive
// range: 0xffffff80081f12c8-0xffffff80081f12e3 inclusive
// range: 0xffffff80081f12e8-0xffffff80081f1303 inclusive
// range: 0xffffff80081f1308-0xffffff80081f1433 inclusive
// range: 0xffffff80081f1438-0xffffff80081f152b inclusive
// range: 0xffffff80081f1530-0xffffff80081f1c53 inclusive
// range: 0xffffff80081f1c58-0xffffff80081f1c8b inclusive
// range: 0xffffff80081f1c90-0xffffff80081f1f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081f10d0
              (long param_1,long param_2,int param_3,undefined4 param_4,undefined8 *param_5,
              undefined8 param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  bool bVar6;
  code *pcVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  long lVar14;
  ushort *puVar15;
  byte *pbVar16;
  ushort *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  ushort *puVar26;
  long lVar27;
  ushort *puVar28;
  byte *pbVar29;
  undefined2 *puVar30;
  undefined2 *puVar31;
  long lVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  int iVar35;
  bool bVar36;
  uint local_9c;
  int local_90;
  int local_88;
  int local_74;
  int local_70;
  undefined1 local_38 [8];
  undefined4 local_30 [2];
  undefined2 local_28;
  undefined2 local_20 [8];
  byte local_10 [16];
  
  FUN_ffffff8008014090();
  uVar24 = *(uint *)(param_2 + 4);
  if (uVar24 == 0) {
    return -2;
  }
  uVar19 = uVar24 - 1;
  if (*(char *)(*(long *)(param_2 + 8) + (ulong)(uVar24 - 1)) == '.') {
    do {
      uVar24 = uVar19;
      if (uVar24 == 0) {
        return -2;
      }
      uVar19 = uVar24 - 1;
    } while (*(char *)(*(long *)(param_2 + 8) + (ulong)(uVar24 - 1)) == '.');
  }
  pbVar13 = (byte *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x2400040,0x2a0);
  if (pbVar13 == (byte *)0x0) {
    return -0xc;
  }
  pbVar29 = *(byte **)(param_2 + 8);
  lVar14 = *(long *)(*(long *)(param_1 + 0x28) + 0x458);
  puVar15 = (ushort *)FUN_ffffff8008150870(DAT_ffffff80089be968,0x24000c0);
  if (puVar15 == (ushort *)0x0) {
    iVar12 = -0xc;
    goto LAB_ffffff80081f1318;
  }
  bVar8 = *(byte *)(lVar14 + 0xf8);
  if ((bVar8 >> 5 & 1) == 0) {
    if (0 < (int)uVar24) {
      iVar12 = 0;
      iVar35 = 0;
      lVar32 = *(long *)(lVar14 + 0x108);
      puVar26 = puVar15;
      do {
        puVar17 = puVar26 + 1;
        if (((bVar8 >> 6 & 1) == 0) || (*pbVar29 != 0x3a)) {
          iVar10 = (**(code **)(lVar32 + 0x18))(pbVar29,uVar24 - iVar35,puVar26);
          if (iVar10 < 0) goto LAB_ffffff80081f1308;
          iVar35 = iVar35 + iVar10;
          pbVar29 = pbVar29 + iVar10;
        }
        else {
          if ((int)(uVar24 - 5) < iVar35) goto LAB_ffffff80081f1308;
          pbVar16 = pbVar29 + 1;
          pbVar29 = pbVar29 + 5;
          uVar19 = 0;
          do {
            bVar5 = *pbVar16;
            uVar19 = uVar19 << 4;
            uVar20 = bVar5 - 0x30;
            if ((uVar20 & 0xff) < 10) {
              uVar19 = uVar20 | uVar19;
            }
            else {
              uVar20 = (uint)bVar5;
              if ((bVar5 - 0x61 & 0xff) < 6) {
                uVar19 = uVar20 - 0x57 | uVar19;
              }
              else {
                if (5 < (uVar20 - 0x41 & 0xff)) goto LAB_ffffff80081f1308;
                uVar19 = uVar20 - 0x37 | uVar19;
              }
            }
            pbVar16 = pbVar16 + 1;
          } while (pbVar16 != pbVar29);
          *(char *)puVar26 = (char)uVar19;
          iVar35 = iVar35 + 5;
          *(char *)((long)puVar26 + 1) = (char)(uVar19 >> 8);
        }
        if ((int)uVar24 <= iVar35) {
          iVar12 = iVar12 + 1;
          iVar35 = iVar12;
          if (iVar12 % 0xd == 0) goto LAB_ffffff80081f13f0;
          goto LAB_ffffff80081f1390;
        }
        iVar12 = iVar12 + 1;
        puVar26 = puVar17;
      } while (iVar12 != 0xff);
      goto LAB_ffffff80081f1560;
    }
    iVar35 = 0;
    iVar12 = 0;
LAB_ffffff80081f14ac:
    if (puVar15[-1] == 0x20) {
LAB_ffffff80081f148c:
      iVar12 = -0x16;
      FUN_ffffff80081518f0(DAT_ffffff80089be968,puVar15);
      goto LAB_ffffff80081f1318;
    }
LAB_ffffff80081f14b8:
    puVar17 = puVar15 + iVar12;
    lVar32 = *(long *)(*(long *)(param_1 + 0x28) + 0x458);
    lVar27 = *(long *)(lVar14 + 0x100);
    puVar26 = puVar17;
    while (puVar28 = puVar26 + -1, puVar15 <= puVar28) {
      if (puVar26[-1] == 0x2e) {
        if (puVar28 == puVar17 + -1) goto LAB_ffffff80081f1554;
        break;
      }
      puVar26 = puVar28;
    }
    if (puVar28 == puVar15 + -1) {
LAB_ffffff80081f1554:
      puVar26 = (ushort *)0x0;
LAB_ffffff80081f1588:
      if (0 < iVar12) {
        bVar36 = true;
        puVar31 = local_20;
        local_70 = 6;
        iVar10 = 0;
        local_9c = 1;
        local_90 = 1;
        local_74 = 2;
        puVar28 = puVar15;
        do {
          while (uVar9 = *puVar28, !(uVar9 == 0x2e || uVar9 == 0x20)) {
            if ((((uVar9 - 0x5b & 0xfffd) == 0) || ((uVar9 - 0x3b & 0xfffd) == 0)) ||
               (((ushort)(uVar9 - 0x2b) < 2 ||
                (iVar11 = (**(code **)(lVar27 + 0x10))(uVar9,&local_28,6), iVar11 < 1)))) {
              uVar24 = 0x5f;
              bVar36 = false;
              local_28 = CONCAT11(local_28._1_1_,0x5f);
              iVar11 = 1;
              if (1 < iVar10) goto LAB_ffffff80081f1690;
LAB_ffffff80081f1c74:
              iVar18 = iVar10 + iVar11;
              if (2 < iVar18) {
                local_74 = iVar10;
              }
LAB_ffffff80081f18fc:
              if (6 < iVar18) {
                local_70 = iVar10;
              }
            }
            else {
              uVar24 = (uint)(byte)local_28;
              if (iVar11 == 1) {
                if (0x7e < uVar24) {
                  local_90 = 0;
                  local_9c = 0;
                }
                bVar8 = *(byte *)(*(long *)(lVar27 + 0x28) + (ulong)(byte)local_28);
                if (bVar8 == 0) {
                  if (((&DAT_ffffff80086be430)[(int)uVar24] & 3) != 0) {
LAB_ffffff80081f1d94:
                    iVar11 = 1;
                    local_9c = 0;
                  }
                }
                else {
                  local_28 = CONCAT11(local_28._1_1_,bVar8);
                  uVar19 = (uint)bVar8;
                  if (((&DAT_ffffff80086be430)[(int)uVar19] & 3) == 0) {
                    uVar24 = uVar19;
                  }
                  else {
                    if (uVar24 == uVar19) goto LAB_ffffff80081f1d94;
                    local_90 = 0;
                    uVar24 = uVar19;
                  }
                }
              }
              else {
                local_9c = 0;
                local_90 = 0;
              }
              if (iVar10 < 2) goto LAB_ffffff80081f1c74;
LAB_ffffff80081f1690:
              if (iVar10 < 6) {
                iVar18 = iVar10 + iVar11;
                goto LAB_ffffff80081f18fc;
              }
            }
            lVar22 = 0;
            puVar30 = puVar31;
            while( true ) {
              iVar10 = iVar10 + 1;
              puVar31 = (undefined2 *)((long)puVar30 + 1);
              *(char *)puVar30 = (char)uVar24;
              if (7 < iVar10) {
                bVar1 = false;
                if (iVar11 + -1 <= (int)lVar22) {
                  bVar1 = (long)iVar12 <= (long)((long)puVar28 + (2 - (long)puVar15)) >> 1;
                }
                goto LAB_ffffff80081f16ec;
              }
              lVar22 = lVar22 + 1;
              if (iVar11 <= (int)lVar22) break;
              uVar24 = (uint)*(byte *)((long)&local_28 + lVar22);
              puVar30 = puVar31;
            }
            puVar28 = puVar28 + 1;
            if (puVar28 == puVar15 + (ulong)(iVar12 - 1) + 1) goto LAB_ffffff80081f16cc;
          }
          puVar28 = puVar28 + 1;
          bVar36 = false;
        } while (puVar28 != puVar15 + (ulong)(iVar12 - 1) + 1);
LAB_ffffff80081f16cc:
        if (iVar10 != 0) {
          bVar1 = true;
LAB_ffffff80081f16ec:
          bVar6 = true;
          if (puVar26 == (ushort *)0x0) {
            lVar27 = 0;
            uVar24 = 1;
            local_88 = 1;
          }
          else {
            puVar34 = local_38;
            if (puVar26 < puVar17) {
              uVar24 = 1;
              bVar6 = true;
              local_88 = 1;
              iVar12 = 0;
              do {
                uVar9 = *puVar26;
                if (uVar9 == 0x2e || uVar9 == 0x20) {
                  bVar6 = false;
                }
                else {
                  if (((((uVar9 - 0x5b & 0xfffd) == 0) || ((uVar9 - 0x3b & 0xfffd) == 0)) ||
                      ((ushort)(uVar9 - 0x2b) < 2)) ||
                     (iVar11 = (**(code **)(lVar27 + 0x10))(uVar9,&local_28,6), iVar11 < 1)) {
                    bVar6 = false;
                    local_28 = CONCAT11(local_28._1_1_,0x5f);
                    iVar11 = 1;
                  }
                  else if (iVar11 == 1) {
                    if (0x7e < (byte)local_28) {
                      local_88 = 0;
                      uVar24 = 0;
                    }
                    uVar20 = (uint)*(byte *)(*(long *)(lVar27 + 0x28) + (ulong)(byte)local_28);
                    uVar25 = (uint)(byte)local_28;
                    uVar19 = uVar25;
                    if (uVar20 != 0) {
                      uVar19 = uVar20;
                    }
                    local_28 = CONCAT11(local_28._1_1_,(char)uVar19);
                    if (((&DAT_ffffff80086be430)[(int)uVar19] & 3) != 0) {
                      if (uVar25 == uVar19) {
                        uVar24 = 0;
                      }
                      else {
                        local_88 = 0;
                      }
                    }
                  }
                  else {
                    uVar24 = 0;
                    local_88 = 0;
                  }
                  if (3 < iVar12 + iVar11) {
                    lVar27 = (long)iVar12;
                    bVar1 = false;
                    goto LAB_ffffff80081f1818;
                  }
                  lVar22 = 0;
                  puVar33 = puVar34;
                  do {
                    puVar2 = (undefined1 *)((long)&local_28 + lVar22);
                    lVar22 = lVar22 + 1;
                    iVar12 = iVar12 + 1;
                    puVar34 = puVar33 + 1;
                    *puVar33 = *puVar2;
                    puVar33 = puVar34;
                  } while ((int)lVar22 < iVar11);
                  if (2 < iVar12) {
                    lVar27 = (long)iVar12;
                    if (puVar17 != puVar26 + 1) {
                      bVar1 = false;
                    }
                    goto LAB_ffffff80081f1818;
                  }
                }
                puVar26 = puVar26 + 1;
              } while (puVar26 < puVar17);
              lVar27 = (long)iVar12;
            }
            else {
              uVar24 = 1;
              lVar27 = 0;
              local_88 = 1;
            }
          }
LAB_ffffff80081f1818:
          lVar22 = (long)iVar10;
          local_38[lVar27] = 0;
          *(undefined1 *)((long)local_20 + lVar22) = 0;
          if ((char)local_20[0] == -0x1b) {
            local_20[0] = CONCAT11(local_20[0]._1_1_,5);
          }
          local_10[0] = 0x20;
          local_10[1] = 0x20;
          local_10[2] = 0x20;
          local_10[3] = 0x20;
          local_10[4] = 0x20;
          local_10[5] = 0x20;
          local_10[6] = 0x20;
          local_10[7] = 0x20;
          local_10[8] = 0x20;
          local_10[9] = 0x20;
          local_10[10] = ' ';
          FUN_ffffff8008270300(local_10,local_20,lVar22);
          FUN_ffffff8008270300(local_10 + 8,local_38,lVar27);
          pbVar29 = pbVar13;
          if (((!bVar1) || (local_9c = local_9c | local_90 << 1, !bVar36)) ||
             (uVar24 = uVar24 | local_88 << 1, !bVar6)) {
            if ((*(char *)(lVar32 + 0xf8) < '\0') ||
               (iVar12 = FUN_ffffff80081f0d70(param_1,local_10), -1 < iVar12)) {
              if (6 < iVar10) {
                local_10[7] = 0x20;
                lVar22 = (long)local_70;
                iVar10 = local_70;
              }
              pbVar16 = local_10 + lVar22;
              bVar8 = 0x31;
              local_10[lVar22] = 0x7e;
              do {
                local_10[lVar22 + 1] = bVar8;
                iVar12 = FUN_ffffff80081f0d70(param_1,local_10);
                if (iVar12 < 0) goto LAB_ffffff80081f19f0;
                bVar8 = bVar8 + 1;
              } while (bVar8 != 0x3a);
              uVar23 = DAT_ffffff80089b6a80 & 0xffffffff;
              if (2 < iVar10) {
                lVar22 = (long)local_74;
                local_10[7] = 0x20;
                pbVar16 = local_10 + lVar22;
              }
              local_10[lVar22 + 5] = ((byte)(DAT_ffffff80089b6a80 >> 0x10) & 7) + 0x31;
              local_10[lVar22 + 4] = 0x7e;
              while( true ) {
                FUN_ffffff800827cb48(local_30,5,&LAB_ffffff800879d600,uVar23 & 0xffff);
                *(undefined4 *)pbVar16 = local_30[0];
                iVar12 = FUN_ffffff80081f0d70(param_1,local_10);
                if (iVar12 < 0) break;
                uVar23 = (ulong)((int)uVar23 - 0xb);
              }
            }
            goto LAB_ffffff80081f19f0;
          }
          iVar12 = FUN_ffffff80081f0d70(param_1,local_10);
          if (iVar12 == 0) {
            iVar12 = -0x11;
            goto LAB_ffffff80081f130c;
          }
          uVar9 = *(ushort *)(lVar32 + 0xf0);
          if ((uVar9 >> 8 & 1) == 0) {
            if ((uVar9 >> 9 & 1) == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081f1f10);
              (*pcVar7)();
            }
            if ((local_9c == 0) || (uVar24 == 0)) goto LAB_ffffff80081f19f0;
            iVar35 = 1;
            bVar5 = (local_9c == 1) << 3;
            bVar8 = bVar5 | 0x10;
            if (uVar24 != 1) {
              bVar8 = bVar5;
            }
          }
          else if ((local_90 == 0) || (local_88 == 0)) {
LAB_ffffff80081f19f0:
            uVar24 = ((local_10[0] & 1) << 7 | (uint)(local_10[0] >> 1)) + (uint)local_10[1];
            uVar24 = (uint)local_10[2] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            uVar24 = (uint)local_10[3] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            uVar24 = (uint)local_10[4] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            uVar24 = (uint)local_10[5] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            uVar24 = (uint)local_10[6] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            iVar35 = iVar35 / 0xd;
            uVar24 = (uint)local_10[7] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            uVar24 = (uint)local_10[8] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            uVar24 = (uint)local_10[9] + (uVar24 >> 1 & 0x7f | uVar24 * 0x80 & 0xff);
            if (iVar35 != 0) {
              uVar19 = (iVar35 + -1) * 0xd;
              pbVar29 = pbVar13 + 1;
              iVar12 = iVar35;
              do {
                uVar23 = -(ulong)(uVar19 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar19 << 1;
                pbVar29[-1] = (byte)iVar12;
                pbVar29[10] = 0xf;
                pbVar29[0xb] = 0;
                pbVar29[0xc] = ((byte)(uVar24 >> 1) & 0x7f | (char)uVar24 * -0x80) + local_10[10];
                iVar12 = iVar12 + -1;
                pbVar29[0x19] = 0;
                pbVar29[0x1a] = 0;
                uVar19 = uVar19 - 0xd;
                *(undefined8 *)pbVar29 = *(undefined8 *)((long)puVar15 + uVar23);
                *(undefined8 *)(pbVar29 + 0xd) = *(undefined8 *)((long)puVar15 + uVar23 + 10);
                *(undefined4 *)(pbVar29 + 0x15) = *(undefined4 *)((long)puVar15 + uVar23 + 0x12);
                *(undefined2 *)(pbVar29 + 8) = *(undefined2 *)((long)puVar15 + uVar23 + 8);
                *(undefined4 *)(pbVar29 + 0x1b) = *(undefined4 *)((long)puVar15 + uVar23 + 0x16);
                pbVar29 = pbVar29 + 0x20;
              } while (iVar12 != 0);
              pbVar29 = pbVar13 + ((long)(iVar35 + -1) + 1) * 0x20;
            }
            iVar35 = iVar35 + 1;
            *pbVar13 = *pbVar13 | 0x40;
            bVar8 = 0;
          }
          else {
            iVar35 = 1;
            bVar8 = 0;
          }
          pbVar29[0xc] = bVar8;
          *(ulong *)pbVar29 =
               CONCAT17(local_10[7],
                        CONCAT16(local_10[6],
                                 CONCAT15(local_10[5],
                                          CONCAT14(local_10[4],
                                                   CONCAT13(local_10[3],
                                                            CONCAT12(local_10[2],
                                                                     CONCAT11(local_10[1],
                                                                              local_10[0])))))));
          *(uint *)(pbVar29 + 7) =
               CONCAT13(local_10[10],CONCAT12(local_10[9],CONCAT11(local_10[8],local_10[7])));
          bVar8 = 0x20;
          if (param_3 != 0) {
            bVar8 = 0x10;
          }
          pbVar29[0xb] = bVar8;
          FUN_ffffff80081efa10(lVar14,param_5,&local_28,local_20,local_30);
          *(short *)(pbVar29 + 0x1a) = (short)param_4;
          *(undefined2 *)(pbVar29 + 0xe) = local_28;
          *(undefined2 *)(pbVar29 + 0x16) = local_28;
          uVar3 = DAT_ffffff80089be968;
          *(short *)(pbVar29 + 0x14) = (short)((uint)param_4 >> 0x10);
          *(undefined2 *)(pbVar29 + 0x12) = local_20[0];
          *(undefined2 *)(pbVar29 + 0x10) = local_20[0];
          *(undefined2 *)(pbVar29 + 0x18) = local_20[0];
          pbVar29[0xd] = (byte)local_30[0];
          pbVar29[0x1c] = 0;
          pbVar29[0x1d] = 0;
          pbVar29[0x1e] = 0;
          pbVar29[0x1f] = 0;
          FUN_ffffff80081518f0(uVar3,puVar15);
          iVar12 = FUN_ffffff80081e9b50(param_1,pbVar13,iVar35,param_6);
          if (iVar12 == 0) {
            uVar3 = *param_5;
            uVar4 = param_5[1];
            *(undefined8 *)(param_1 + 0x50) = uVar3;
            *(undefined8 *)(param_1 + 0x58) = uVar4;
            *(undefined8 *)(param_1 + 0x60) = uVar3;
            *(undefined8 *)(param_1 + 0x68) = uVar4;
            *(undefined8 *)(param_1 + 0x70) = uVar3;
            *(undefined8 *)(param_1 + 0x78) = uVar4;
            if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) &&
               ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
              FUN_ffffff800818ccc0(param_1,7);
            }
            else {
              FUN_ffffff80081ed080(param_1);
            }
          }
          goto LAB_ffffff80081f1318;
        }
      }
    }
    else if (puVar28 != (ushort *)0x0) {
      puVar21 = puVar15;
      if (puVar15 < puVar28) {
        if (*puVar15 == 0x2e || *puVar15 == 0x20) {
          do {
            puVar21 = puVar21 + 1;
            if (puVar28 <= puVar21) goto LAB_ffffff80081f154c;
          } while (*puVar21 == 0x2e || *puVar21 == 0x20);
        }
      }
      else {
LAB_ffffff80081f154c:
        if (puVar21 == puVar28) goto LAB_ffffff80081f1554;
      }
      iVar12 = (int)((ulong)((long)puVar28 - (long)puVar15) >> 1);
      goto LAB_ffffff80081f1588;
    }
LAB_ffffff80081f1308:
    iVar12 = -0x16;
  }
  else {
    iVar12 = FUN_ffffff80081f3390(pbVar29,uVar24,0,puVar15,0x101);
    if (-1 < iVar12) {
      if (iVar12 < 0x100) {
        puVar17 = puVar15 + iVar12;
        iVar35 = iVar12;
        if (iVar12 % 0xd != 0) {
LAB_ffffff80081f1390:
          iVar35 = iVar12 + 1;
          *(undefined1 *)puVar17 = 0;
          *(undefined1 *)((long)puVar17 + 1) = 0;
          if (iVar35 % 0xd != 0) {
            iVar10 = -(iVar35 % 0xd);
            puVar26 = puVar17 + 1;
            do {
              puVar28 = puVar26 + 1;
              *(undefined1 *)puVar26 = 0xff;
              *(undefined1 *)((long)puVar26 + 1) = 0xff;
              puVar26 = puVar28;
            } while (puVar17 + 1 + (ulong)(iVar10 + 0xc) + 1 != puVar28);
            iVar35 = iVar35 + iVar10 + 0xd;
          }
        }
        if (iVar12 == 0) goto LAB_ffffff80081f14ac;
LAB_ffffff80081f13f0:
        uVar9 = *puVar15;
        if (((uVar9 != 0x2a && 0x1f < uVar9) && ((uVar9 & 0xffbf) != 0x3c)) &&
           (1 < (ushort)(uVar9 - 0x3e))) {
          iVar10 = 0;
          puVar17 = puVar15;
          while( true ) {
            puVar17 = puVar17 + 1;
            if ((uVar9 == 0x22 || uVar9 == 0x3a) || (uVar9 == 0x2f || uVar9 == 0x5c))
            goto LAB_ffffff80081f148c;
            iVar10 = iVar10 + 1;
            if (iVar10 == iVar12) break;
            uVar9 = *puVar17;
            if (((uVar9 < 0x20 || uVar9 == 0x2a) || ((uVar9 & 0xffbf) == 0x3c)) ||
               ((ushort)(uVar9 - 0x3e) < 2)) goto LAB_ffffff80081f148c;
          }
          if (puVar15[(long)iVar12 + -1] != 0x20) goto LAB_ffffff80081f14b8;
        }
        goto LAB_ffffff80081f148c;
      }
LAB_ffffff80081f1560:
      iVar12 = -0x24;
    }
  }
LAB_ffffff80081f130c:
  FUN_ffffff80081518f0(DAT_ffffff80089be968,puVar15);
LAB_ffffff80081f1318:
  FUN_ffffff8008151e68(pbVar13);
  return iVar12;
}

