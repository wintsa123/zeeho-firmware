// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ac0cf4 的操作。
// rea decompile_all
// name: FUN_ffffff80082c4f28
// address: 0xffffff80082c4f28
// body: available
// range: 0xffffff80082c4f28-0xffffff80082c5063 inclusive
// range: 0xffffff80082c5068-0xffffff80082c52b3 inclusive
// range: 0xffffff80082c52b8-0xffffff80082c52cb inclusive
// range: 0xffffff80082c52d0-0xffffff80082c53a3 inclusive
// range: 0xffffff80082c53a8-0xffffff80082c53bb inclusive
// range: 0xffffff80082c53c0-0xffffff80082c540b inclusive
// range: 0xffffff80082c5410-0xffffff80082c541b inclusive
// range: 0xffffff80082c5420-0xffffff80082c58b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c4f28(uint param_1,int *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  undefined1 *puVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  char local_156;
  char cStack_155;
  uint uStack_144;
  undefined2 uStack_140;
  short sStack_13e;
  ushort local_13a;
  undefined1 auStack_120 [8];
  uint local_118;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  uint7 local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    uVar26 = 0;
    _DAT_ffffff8008ac0cf4 = 1;
    _DAT_ffffff8008ac0cf8 = 0;
  }
  else {
    uVar26 = (ulong)param_1;
    *(uint *)(&DAT_ffffff8008ac0cf4 + uVar26 * 8) = param_1 + 2;
    *(undefined4 *)(&DAT_ffffff8008ac0cf8 + uVar26 * 8) = 0;
  }
  iVar12 = FUN_ffffff80082cb8a8();
  iVar13 = FUN_ffffff80082ca668();
  if (iVar13 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_request_ffffff80086cb470,0x802);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abce0,s_display_fb_request_ffffff80086cb470,param_1);
  }
  if ((&DAT_ffffff8008ac0ce8)[uVar26] == '\0') {
    uVar4 = param_2[3];
    uVar5 = param_2[4];
    lVar20 = *(long *)(&DAT_ffffff8008ac0d08 + uVar26 * 8);
    if ((uVar4 == 0 || uVar5 == 0) || (*(int *)(lVar20 + 0x78) == 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_request_ffffff80086cb470,0x80e);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ac2a0,uVar4,uVar5,*(undefined4 *)(lVar20 + 0x78));
      uVar16 = 0xffffffff;
    }
    else {
      *(uint *)(lVar20 + 0x68) = uVar4;
      *(uint *)(lVar20 + 0x60) = uVar4;
      *(uint *)(lVar20 + 100) = uVar5;
      *(undefined4 *)(lVar20 + 0x70) = 0;
      *(undefined4 *)(lVar20 + 0x74) = 0;
      uVar7 = (uint)(*(int *)(lVar20 + 0x78) * param_2[3]) >> 3;
      *(uint *)(lVar20 + 0x130) = uVar7;
      uVar19 = param_2[4] * param_2[2] * uVar7;
      *(uint *)(lVar20 + 0x118) = uVar19;
      if (uVar7 != 0) {
        uVar10 = 0;
        if (uVar7 != 0) {
          uVar10 = uVar19 / uVar7;
        }
        *(uint *)(lVar20 + 0x6c) = uVar10;
      }
      uVar16 = FUN_ffffff80082c3450(lVar20);
      if ((int)uVar16 == 0) {
        if (iVar12 != 0) {
          iVar13 = 0;
          puVar22 = &DAT_ffffff8008abdec0;
          do {
            while (*param_2 != iVar13) {
LAB_ffffff80082c5068:
              iVar13 = iVar13 + 1;
              puVar22 = puVar22 + 8;
              if (iVar12 == iVar13) goto LAB_ffffff80082c5288;
            }
            lVar24 = *(long *)(puVar22 + 0x1f0);
            if (((lVar24 != 0) && (lVar17 = *(long *)(lVar24 + 0x30), lVar17 != 0)) &&
               (*(code **)(lVar17 + 0x148) != (code *)0x0)) {
              (**(code **)(lVar17 + 0x148))(lVar17,auStack_120);
              lVar17 = *(long *)(&DAT_ffffff8008ac0d08 + uVar26 * 8);
              if (local_118 != 0) {
                uVar7 = 0;
                if (local_118 != 0) {
                  uVar7 = 1000000000 / local_118;
                }
                *(uint *)(lVar17 + 0xc4) = uVar7;
              }
              *(undefined4 *)(lVar17 + 200) = local_104;
              *(undefined4 *)(lVar17 + 0xcc) = local_100;
              *(undefined4 *)(lVar17 + 0xd0) = local_f4;
              *(undefined4 *)(lVar17 + 0xd4) = local_f0;
              *(undefined4 *)(lVar17 + 0xd8) = local_fc;
              *(undefined4 *)(lVar17 + 0xdc) = local_ec;
            }
            uVar14 = FUN_ffffff80082ca688(iVar13);
            *(undefined4 *)(lVar20 + 0xbc) = uVar14;
            uVar14 = FUN_ffffff80082ca6e0(iVar13);
            *(undefined4 *)(lVar20 + 0xb8) = uVar14;
            uVar11 = _DAT_ffffff8008ac1060;
            local_18 = 0;
            local_b8[0]._0_8_ = 0;
            local_b8[1]._0_8_ = 0;
            local_a8 = 0;
            uStack_a0 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            local_20 = 0;
            local_10 = (ulong)*(uint *)((uVar26 + 2) * 8 + -0x7ff753f31c) << 0x20;
            local_8 = (ulong)*(uint *)(&DAT_ffffff8008ac0cf8 + uVar26 * 8);
            local_10 = CONCAT71(local_10._1_7_,1);
            if (param_1 == 0) {
              if (_DAT_ffffff8008ac1060 == 0) {
                iVar15 = FUN_ffffff80082ca668();
                if (iVar15 != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087aa470,s_Fb_map_kernel_logo_ffffff80086cb488,0x769);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ac2d0);
                }
                FUN_ffffff80082c4878(lVar20);
              }
              else {
                lVar17 = FUN_ffffff80082c3c38(_DAT_ffffff8008ac1060,0x36);
                if (lVar17 == 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087aa470,s_Fb_map_kernel_logo_ffffff80086cb488,0x772);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ac2f0,uVar11,0x36);
                }
                else {
                  puVar2 = (undefined8 *)(lVar17 + (uVar11 & 0xfff));
                  uVar6 = puVar2[1];
                  local_156 = (char)*puVar2;
                  uStack_144 = (uint)((ulong)puVar2[2] >> 0x10);
                  uStack_140 = (undefined2)((ulong)puVar2[2] >> 0x30);
                  sStack_13e = (short)puVar2[3];
                  local_13a = (ushort)((ulong)puVar2[3] >> 0x20);
                  if ((local_156 == 'B') &&
                     (cStack_155 = (char)((ulong)*puVar2 >> 8), cStack_155 == 'M')) {
                    uVar7 = (uint)(local_13a >> 3);
                    if (uVar7 - 3 < 2) {
                      uVar10 = *(uint *)(lVar20 + 0x60);
                      uVar25 = *(uint *)(lVar20 + 100);
                      uVar19 = -CONCAT22(sStack_13e,uStack_140);
                      if (-1 < sStack_13e) {
                        uVar19 = CONCAT22(sStack_13e,uStack_140);
                      }
                      if (uStack_144 < 2 || uVar19 < 2) {
                        FUN_ffffff80080fcfec
                                  (&DAT_ffffff80087aa470,s_Fb_map_kernel_logo_ffffff80086cb488,0x78d
                                  );
                        FUN_ffffff80080fcfec(&DAT_ffffff80087ac340);
                      }
                      else {
                        if (uVar7 == 3) {
                          *(undefined4 *)(lVar20 + 0x78) = 0x18;
                        }
                        else {
                          *(undefined4 *)(lVar20 + 0x78) = 0x20;
                        }
                        FUN_ffffff8008140ea8();
                        uVar7 = uVar7 * uStack_144 * uVar19;
                        lVar17 = FUN_ffffff80082c3c38(uVar11,(ulong)uVar7 + 0x36);
                        if (lVar17 == 0) {
                          FUN_ffffff80080fcfec
                                    (&DAT_ffffff80087aa470,s_Fb_map_kernel_logo_ffffff80086cb488,
                                     0x7a7);
                          FUN_ffffff80080fcfec(&DAT_ffffff80087ac2f0,uVar11,uVar7 + 0x36);
                        }
                        else {
                          uVar7 = uStack_144;
                          if (uVar10 < uStack_144) {
                            uVar7 = uVar10;
                          }
                          uVar3 = uVar25;
                          if (uVar19 < uVar25) {
                            uVar3 = uVar19;
                          }
                          lVar23 = lVar17 + (uVar6 >> 0x10 & 0xffffffff);
                          if (sStack_13e < 0) {
                            iVar8 = uVar25 - uVar19;
                            iVar15 = -iVar8;
                            if (-1 < iVar8) {
                              iVar15 = iVar8;
                            }
                            uVar19 = *(uint *)(lVar20 + 0x78) >> 3;
                            iVar21 = uVar10 - uStack_144;
                            iVar8 = -iVar21;
                            if (-1 < iVar21) {
                              iVar8 = iVar21;
                            }
                            lVar18 = *(long *)(lVar20 + 0x2d0) +
                                     (ulong)((iVar8 / 2 + (iVar15 / 2) * uVar10) * uVar19);
                            if (uVar3 != 0) {
                              uVar25 = 0;
                              do {
                                uVar25 = uVar25 + 1;
                                lVar18 = FUN_ffffff8008270300(lVar18,lVar23,uVar19 * uVar7);
                                uVar19 = *(uint *)(lVar20 + 0x78) >> 3;
                                lVar18 = lVar18 + (ulong)(uVar10 * uVar19);
                                lVar23 = lVar23 + (ulong)(uStack_144 * uVar19);
                              } while (uVar25 != uVar3);
                            }
                          }
                          else {
                            iVar8 = uVar25 - uVar19;
                            iVar15 = -iVar8;
                            if (-1 < iVar8) {
                              iVar15 = iVar8;
                            }
                            iVar21 = uVar3 - 1;
                            iVar9 = uVar10 - uStack_144;
                            iVar8 = -iVar9;
                            if (-1 < iVar9) {
                              iVar8 = iVar9;
                            }
                            uVar19 = *(uint *)(lVar20 + 0x78) >> 3;
                            uVar25 = uStack_144 * uVar19 * iVar21;
                            lVar18 = *(long *)(lVar20 + 0x2d0) +
                                     (ulong)((iVar8 / 2 + (iVar15 / 2) * uVar10) * uVar19);
                            if (iVar21 != -1) {
                              do {
                                lVar18 = FUN_ffffff8008270300
                                                   (lVar18,lVar23 + (ulong)uVar25,uVar19 * uVar7);
                                uVar19 = *(uint *)(lVar20 + 0x78) >> 3;
                                uVar25 = uStack_144 * uVar19 * iVar21;
                                iVar21 = iVar21 + -1;
                                lVar18 = lVar18 + (ulong)(uVar10 * uVar19);
                              } while (iVar21 != -1);
                            }
                          }
                          FUN_ffffff8008140ea8(lVar17);
                        }
                      }
                    }
                  }
                  else {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_Fb_map_kernel_logo_ffffff80086cb488,0x77b);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ac320);
                  }
                }
              }
            }
            if (((_DAT_ffffff8008abe340 == 1) && (_DAT_ffffff8008abe344 == iVar13)) &&
               (_DAT_ffffff8008abe348 != 0)) {
              FUN_ffffff80082cb860(iVar13,param_2 + 5,param_2 + 6);
            }
            uVar7 = param_2[5];
            if (param_2[5] == 0) {
              uVar7 = uVar4;
            }
            uVar19 = param_2[6];
            if (param_2[6] == 0) {
              uVar19 = uVar5;
            }
            local_a8 = CONCAT44(uVar19,uVar7);
            if (param_1 == 0) {
              local_b8[0]._0_5_ = 0x500000000;
            }
            else if (param_1 == 1) {
              local_b8[0]._0_5_ = 0x600000000;
            }
            else {
              local_b8[0]._0_5_ = 0x100000000;
            }
            local_b8[0] = (uint7)(uint5)local_b8[0];
            local_b8[1]._0_8_ = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = (ulong)uVar4 << 0x20;
            local_28 = (ulong)uVar5 << 0x20;
            FUN_ffffff80082c3d88(&local_98,lVar20 + 0x60,lVar20 + 0x130);
            local_98 = *(undefined8 *)(lVar20 + 0x110);
            local_88 = 0;
            uStack_90 = 0;
            piVar1 = param_2 + 3;
            local_20 = 0;
            local_58 = CONCAT44(local_58._4_4_,0x104);
            local_70 = *(undefined8 *)piVar1;
            local_78 = *(undefined8 *)piVar1;
            local_80 = *(undefined8 *)piVar1;
            lVar17 = *(long *)((long)*(int *)(lVar20 + 4) * 8 + -0x7ff753f128);
            FUN_ffffff80082bf238(*(undefined8 *)(lVar17 + 8),*(undefined4 *)(lVar17 + 0x10));
            if ((lVar24 == 0) || (*(code **)(lVar24 + 0xd8) == (code *)0x0))
            goto LAB_ffffff80082c5068;
            iVar13 = iVar13 + 1;
            puVar22 = puVar22 + 8;
            (**(code **)(lVar24 + 0xd8))(lVar24,local_b8,1);
          } while (iVar12 != iVar13);
        }
LAB_ffffff80082c5288:
        if (param_1 < 2) {
          (&DAT_ffffff8008ac0ce8)[uVar26] = 1;
          *(int *)(&DAT_ffffff8008ac0cec + uVar26 * 4) = *param_2;
          iVar12 = FUN_ffffff80082ca668();
          if (iVar12 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_request_ffffff80086cb470,0x890);
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087ac360,s_display_fb_request_ffffff80086cb470,param_1);
          }
          uVar16 = *(undefined8 *)(param_2 + 2);
          lVar20 = uVar26 * 0x1c;
          *(undefined8 *)(&DAT_ffffff8008ac0d18 + lVar20) = *(undefined8 *)param_2;
          *(undefined8 *)(lVar20 + -0x7ff753f2e0) = uVar16;
          *(undefined8 *)(lVar20 + -0x7ff753f2d8) = *(undefined8 *)(param_2 + 4);
          *(int *)(lVar20 + -0x7ff753f2d0) = param_2[6];
          FUN_ffffff8008270300(uVar26 * 0xb8 + -0x7ff753f118,local_b8,0xb8);
          iVar12 = FUN_ffffff80082ca668();
          if (iVar12 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_request_ffffff80086cb470,0x896);
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087ac378,param_1,
                       *(undefined8 *)(&DAT_ffffff8008ac0f08 + uVar26 * 0xb8));
            return 0;
          }
        }
        uVar16 = 0;
      }
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_request_ffffff80086cb470,0x805);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac278,s_display_fb_request_ffffff80086cb470,param_1);
    uVar16 = 0xffffffff;
  }
  return uVar16;
}

