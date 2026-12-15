// 功能：功能未能确认；可见对 std::string::assign 的调用。
// rea decompile_all
// name: FUN_006d61a8
// address: 0x6d61a8
// body: available
// range: 0x6d61a8-0x6d743b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d61e8) */

int FUN_006d61a8(undefined4 *param_1,string *param_2)

{
  ushort *puVar1;
  undefined2 **ppuVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  ushort *puVar12;
  ushort uVar13;
  long lVar14;
  ushort *puVar15;
  uint uVar16;
  ulong uVar17;
  ushort *puVar18;
  ulong uVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  undefined2 *puVar25;
  uint uVar26;
  long local_f0;
  ushort *local_d0;
  ushort *local_c8;
  ushort local_c0;
  uint local_bc;
  int local_b8;
  ushort local_b0 [16];
  undefined1 auStack_90 [4];
  ushort local_8c [7];
  byte local_7e [38];
  uint local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  undefined2 *local_30;
  uint local_28;
  uint local_24;
  undefined2 local_20 [16];
  
  local_58 = (uint)((byte)local_58 | 1);
  local_58 = local_58 & 1;
  local_54 = 0;
  for (ppuVar2 = (undefined2 **)&local_50; &local_30 != ppuVar2;
      ppuVar2 = (undefined2 **)((long)ppuVar2 + 2)) {
    if (ppuVar2 != (undefined2 **)0x0) {
      *(undefined2 *)ppuVar2 = 0x3de;
    }
  }
  local_24 = 0x10;
  local_28 = 0;
  local_30 = local_20;
  FUN_006d1eec(&local_d0,*param_1);
  FUN_006d54e8(auStack_90,*param_1);
  local_c8 = local_d0;
  local_b8 = 9;
  local_bc = 5;
  local_c0 = 0;
  FUN_005d06a8(&local_c8);
LAB_006d62a4:
  do {
    if (local_b8 == 0x10) goto LAB_006d6400;
LAB_006d62ac:
    bVar3 = local_7e[local_b8 - 9U];
    uVar6 = local_8c[local_b8 - 9U];
    puVar1 = &DAT_01254948 + (ulong)uVar6 * 2;
    puVar15 = local_50;
    uVar20 = local_48;
    while( true ) {
      local_50 = puVar15;
      local_48 = uVar20;
      if (puVar1 == &DAT_01254948 + (long)(int)((uint)uVar6 + (uint)bVar3) * 2) break;
      uVar4 = *puVar1;
      uVar26 = (uint)uVar4;
      uVar10 = (uint)uVar4;
      if ((local_58 & 1) == 0) {
        uVar17 = 0;
        if (uVar20 != 0) {
          uVar9 = uVar20 - 1;
          uVar17 = (ulong)(uVar9 & uVar26 * 0x25);
          puVar18 = puVar15 + uVar17;
          uVar5 = puVar15[uVar17];
          puVar12 = puVar15;
          if (uVar26 != uVar5) goto LAB_006d6510;
          goto LAB_006d63c8;
        }
LAB_006d6304:
        local_58 = (uint)((byte)local_58 | 1);
        uVar19 = uVar17;
LAB_006d631c:
        local_54 = 0;
        local_58 = local_58 & 1;
        if (local_58 == 0) {
          lVar14 = uVar17 * 2;
          puVar12 = local_50;
        }
        else {
          lVar14 = 0x20;
          puVar12 = (ushort *)&local_50;
        }
        puVar18 = (ushort *)((long)puVar12 + lVar14);
        for (; puVar18 != puVar12; puVar12 = puVar12 + 1) {
          if (puVar12 != (ushort *)0x0) {
            *puVar12 = 0x3de;
          }
        }
        for (puVar12 = puVar15; puVar12 != puVar15 + uVar19; puVar12 = puVar12 + 1) {
          uVar5 = *puVar12;
          if ((uVar5 != 0x3de) && (uVar5 != 0xfffe)) {
            if ((local_58 & 1) == 0) {
              if (local_48 == 0) goto LAB_006d6394;
              uVar20 = local_48 - 1;
              puVar18 = local_50;
            }
            else {
              uVar20 = 0xf;
              puVar18 = (ushort *)&local_50;
            }
            uVar9 = (uint)uVar5;
            uVar17 = (ulong)(uVar20 & uVar9 * 0x25);
            puVar21 = puVar18 + uVar17;
            uVar13 = puVar18[uVar17];
            uVar16 = (uint)uVar13;
            if ((uVar9 != uVar13) && (uVar13 != 0x3de)) {
              iVar8 = 1;
              puVar23 = (ushort *)0x0;
              do {
                if ((puVar23 == (ushort *)0x0) && (uVar16 == 0xfffe)) {
                  puVar23 = puVar21;
                }
                uVar16 = (int)uVar17 + iVar8;
                iVar8 = iVar8 + 1;
                uVar17 = (ulong)(uVar16 & uVar20);
                puVar21 = puVar18 + uVar17;
                uVar16 = (uint)puVar18[uVar17];
                if (uVar9 == uVar16) goto LAB_006d66c0;
              } while (uVar16 != 0x3de);
              if (puVar23 != (ushort *)0x0) {
                puVar21 = puVar23;
              }
            }
LAB_006d66c0:
            *puVar21 = uVar5;
            local_58 = local_58 & 1 | ((local_58 >> 1) + 1) * 2;
          }
        }
        operator_delete(puVar15);
        uVar20 = local_58 & 1;
LAB_006d66f4:
        if (uVar20 == 0) {
          if (local_48 == 0) {
            iVar8 = (local_58 >> 1) + 1;
            goto LAB_006d6710;
          }
          uVar20 = local_48 - 1;
          puVar15 = local_50;
        }
        else {
          uVar20 = 0xf;
          puVar15 = (ushort *)&local_50;
        }
        uVar17 = (ulong)(uVar20 & uVar10 * 0x25);
        puVar12 = puVar15 + uVar17;
        uVar5 = puVar15[uVar17];
        uVar9 = (uint)uVar5;
        if ((uVar10 != uVar5) && (uVar5 != 0x3de)) {
          iVar8 = 1;
          puVar18 = (ushort *)0x0;
          do {
            if ((puVar18 == (ushort *)0x0) && (uVar9 == 0xfffe)) {
              puVar18 = puVar12;
            }
            uVar10 = (int)uVar17 + iVar8;
            iVar8 = iVar8 + 1;
            uVar17 = (ulong)(uVar10 & uVar20);
            puVar12 = puVar15 + uVar17;
            uVar9 = (uint)puVar15[uVar17];
            if (uVar26 == uVar9) goto LAB_006d6750;
          } while (uVar9 != 0x3de);
          if (puVar18 != (ushort *)0x0) {
            iVar8 = (local_58 >> 1) + 1;
            goto LAB_006d6550;
          }
        }
LAB_006d6750:
        iVar8 = (local_58 >> 1) + 1;
        puVar18 = puVar12;
LAB_006d6550:
        local_58 = local_58 & 1 | iVar8 << 1;
        if (*puVar18 != 0x3de) {
          local_54 = local_54 + -1;
        }
        *puVar18 = uVar4;
        local_b0[0] = *puVar1;
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,local_20,0,2);
        }
        local_30[local_28] = local_b0[0];
        local_28 = local_28 + 1;
      }
      else {
        uVar9 = 0xf;
        puVar12 = (ushort *)&local_50;
        uVar17 = (ulong)((uint)uVar4 * 0x25 & 0xf);
        puVar18 = puVar12 + uVar17;
        uVar5 = puVar12[uVar17];
        if ((uint)uVar4 != (uint)uVar5) {
LAB_006d6510:
          uVar16 = (uint)uVar5;
          if (uVar16 != 0x3de) {
            iVar8 = 1;
            puVar23 = (ushort *)0x0;
            puVar21 = puVar18;
            do {
              if ((puVar23 == (ushort *)0x0) && (uVar16 == 0xfffe)) {
                puVar23 = puVar21;
              }
              uVar16 = (int)uVar17 + iVar8;
              iVar8 = iVar8 + 1;
              uVar17 = (ulong)(uVar16 & uVar9);
              puVar21 = puVar12 + uVar17;
              uVar16 = (uint)puVar12[uVar17];
              if (uVar10 == uVar16) goto LAB_006d63c8;
            } while (uVar16 != 0x3de);
            puVar18 = puVar23;
            if (puVar23 == (ushort *)0x0) {
              puVar18 = puVar21;
            }
          }
          iVar8 = (local_58 >> 1) + 1;
          if ((local_58 & 1) == 0) {
            uVar17 = (ulong)uVar20;
            if (uVar20 * 3 <= (uint)(iVar8 * 4)) {
              if (uVar20 * 2 < 0x10) goto LAB_006d6304;
              uVar9 = uVar20 * 2 - 1;
              uVar9 = uVar9 | uVar9 >> 1;
              uVar9 = uVar9 | uVar9 >> 2;
              uVar9 = uVar9 | uVar9 >> 4;
              uVar9 = uVar9 | uVar9 >> 8;
              uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              local_50 = operator_new((ulong)uVar9 * 2);
              uVar17 = (ulong)uVar9;
              local_48 = uVar9;
              uVar19 = (ulong)uVar20;
              goto LAB_006d631c;
            }
            if (uVar20 >> 3 < (uVar20 - local_54) - iVar8) goto LAB_006d6550;
            if (uVar20 < 0x10) {
              local_58 = (uint)((byte)local_58 | 1);
              local_54 = 0;
              puVar12 = puVar15 + uVar20;
              local_58 = local_58 & 1;
LAB_006d7360:
              lVar14 = 0x20;
              puVar18 = (ushort *)&local_50;
            }
            else {
              uVar9 = uVar20 - 1 | uVar20 - 1 >> 1;
              uVar9 = uVar9 | uVar9 >> 2;
              uVar9 = uVar9 | uVar9 >> 4;
              uVar9 = uVar9 | uVar9 >> 8;
              uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              local_50 = operator_new((ulong)uVar9 * 2);
              local_54 = 0;
              local_58 = local_58 & 1;
              local_48 = uVar9;
              puVar12 = puVar15 + uVar20;
              if (local_58 != 0) goto LAB_006d7360;
              lVar14 = (ulong)uVar9 * 2;
              puVar18 = local_50;
            }
            local_54 = 0;
            puVar21 = (ushort *)((long)puVar18 + lVar14);
            for (; puVar23 = puVar15, puVar21 != puVar18; puVar18 = puVar18 + 1) {
              if (puVar18 != (ushort *)0x0) {
                *puVar18 = 0x3de;
              }
            }
            for (; puVar23 != puVar12; puVar23 = puVar23 + 1) {
              uVar5 = *puVar23;
              if ((uVar5 != 0x3de) && (uVar5 != 0xfffe)) {
                if ((local_58 & 1) == 0) {
                  if (local_48 == 0) goto LAB_006d6394;
                  uVar20 = local_48 - 1;
                  puVar18 = local_50;
                }
                else {
                  uVar20 = 0xf;
                  puVar18 = (ushort *)&local_50;
                }
                uVar17 = (ulong)(uVar20 & (uint)uVar5 * 0x25);
                puVar21 = puVar18 + uVar17;
                uVar13 = puVar18[uVar17];
                if (((uint)uVar5 != (uint)uVar13) && (uVar13 != 0x3de)) {
                  iVar8 = 1;
                  puVar24 = (ushort *)0x0;
                  do {
                    if ((puVar24 == (ushort *)0x0) && (uVar13 == 0xfffe)) {
                      puVar24 = puVar21;
                    }
                    uVar9 = (int)uVar17 + iVar8;
                    iVar8 = iVar8 + 1;
                    uVar17 = (ulong)(uVar9 & uVar20);
                    puVar21 = puVar18 + uVar17;
                    uVar13 = puVar18[uVar17];
                    if (uVar5 == uVar13) goto LAB_006d7284;
                  } while (uVar13 != 0x3de);
                  if (puVar24 != (ushort *)0x0) {
                    puVar21 = puVar24;
                  }
                }
LAB_006d7284:
                *puVar21 = uVar5;
                local_58 = local_58 & 1 | ((local_58 >> 1) + 1) * 2;
              }
            }
            operator_delete(puVar15);
            uVar20 = local_58 & 1;
            iVar8 = (local_58 >> 1) + 1;
          }
          else {
            local_50._0_2_ = (ushort)puVar15;
            local_50._2_2_ = (ushort)((ulong)puVar15 >> 0x10);
            local_50._4_2_ = (ushort)((ulong)puVar15 >> 0x20);
            local_50._6_2_ = (ushort)((ulong)puVar15 >> 0x30);
            local_48._0_2_ = (ushort)uVar20;
            local_48._2_2_ = (ushort)(uVar20 >> 0x10);
            if (0x2f < (uint)(iVar8 * 4)) {
              if (((ushort)local_50 == 0x3de) || ((ushort)local_50 == 0xfffe)) {
                puVar15 = local_b0;
              }
              else {
                local_b0[0] = (ushort)local_50;
                puVar15 = local_b0 + 1;
              }
              puVar12 = local_b0;
              if ((local_50._2_2_ != 0x3de) && (local_50._2_2_ != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_50._2_2_;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_50._4_2_ != 0x3de) && (local_50._4_2_ != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_50._4_2_;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_50._6_2_ != 0x3de) && (local_50._6_2_ != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_50._6_2_;
                }
                puVar15 = puVar15 + 1;
              }
              if (((uVar20 & 0xffff) != 0x3de) && ((uVar20 & 0xffff) != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = (ushort)local_48;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_48._2_2_ != 0x3de) && (local_48._2_2_ != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_48._2_2_;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_44 != 0x3de) && (local_44 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_44;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_42 != 0x3de) && (local_42 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_42;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_40 != 0x3de) && (local_40 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_40;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_3e != 0x3de) && (local_3e != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_3e;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_3c != 0x3de) && (local_3c != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_3c;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_3a != 0x3de) && (local_3a != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_3a;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_38 != 0x3de) && (local_38 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_38;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_36 != 0x3de) && (local_36 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_36;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_34 != 0x3de) && (local_34 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_34;
                }
                puVar15 = puVar15 + 1;
              }
              if ((local_32 != 0x3de) && (local_32 != 0xfffe)) {
                if (puVar15 != (ushort *)0x0) {
                  *puVar15 = local_32;
                }
                puVar15 = puVar15 + 1;
              }
              local_f0 = 0x80;
              local_58 = local_58 & 0xfffffffe;
              puVar18 = operator_new(0x80);
              local_48 = 0x40;
              uVar20 = local_58 & 1;
              local_50 = puVar18;
              local_54 = 0;
              local_58 = uVar20;
              if (uVar20 != 0) {
                local_f0 = 0x20;
                puVar18 = (ushort *)&local_50;
              }
              puVar21 = (ushort *)((long)puVar18 + local_f0);
              for (; puVar21 != puVar18; puVar18 = puVar18 + 1) {
                if (puVar18 != (ushort *)0x0) {
                  *puVar18 = 0x3de;
                }
              }
              if (puVar15 != puVar12) {
                do {
                  uVar5 = *puVar12;
                  if ((uVar5 != 0x3de) && (uVar5 != 0xfffe)) {
                    if (uVar20 == 0) {
                      if (local_48 == 0) goto LAB_006d6394;
                      uVar20 = local_48 - 1;
                      puVar18 = local_50;
                    }
                    else {
                      uVar20 = 0xf;
                      puVar18 = (ushort *)&local_50;
                    }
                    uVar17 = (ulong)(uVar20 & (uint)uVar5 * 0x25);
                    puVar21 = puVar18 + uVar17;
                    uVar13 = puVar18[uVar17];
                    if (((uint)uVar5 != (uint)uVar13) && (uVar13 != 0x3de)) {
                      iVar8 = 1;
                      puVar23 = (ushort *)0x0;
                      do {
                        if ((puVar23 == (ushort *)0x0) && (uVar13 == 0xfffe)) {
                          puVar23 = puVar21;
                        }
                        uVar9 = (int)uVar17 + iVar8;
                        iVar8 = iVar8 + 1;
                        uVar17 = (ulong)(uVar9 & uVar20);
                        puVar21 = puVar18 + uVar17;
                        uVar13 = puVar18[uVar17];
                        if (uVar5 == uVar13) goto LAB_006d6a34;
                      } while (uVar13 != 0x3de);
                      if (puVar23 != (ushort *)0x0) {
                        puVar21 = puVar23;
                      }
                    }
LAB_006d6a34:
                    *puVar21 = uVar5;
                    uVar20 = local_58 & 1;
                    local_58 = uVar20 | ((local_58 >> 1) + 1) * 2;
                  }
                  puVar12 = puVar12 + 1;
                } while (puVar15 != puVar12);
              }
              goto LAB_006d66f4;
            }
            if (2 < (uint)((0x10 - local_54) - iVar8)) {
              goto LAB_006d6550;
            }
            if (((ushort)local_50 == 0x3de) || ((ushort)local_50 == 0xfffe)) {
              puVar15 = local_b0;
            }
            else {
              local_b0[0] = (ushort)local_50;
              puVar15 = local_b0 + 1;
            }
            puVar12 = local_b0;
            if ((local_50._2_2_ != 0x3de) && (local_50._2_2_ != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_50._2_2_;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_50._4_2_ != 0x3de) && (local_50._4_2_ != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_50._4_2_;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_50._6_2_ != 0x3de) && (local_50._6_2_ != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_50._6_2_;
              }
              puVar15 = puVar15 + 1;
            }
            if (((uVar20 & 0xffff) != 0x3de) && ((uVar20 & 0xffff) != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = (ushort)local_48;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_48._2_2_ != 0x3de) && (local_48._2_2_ != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_48._2_2_;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_44 != 0x3de) && (local_44 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_44;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_42 != 0x3de) && (local_42 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_42;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_40 != 0x3de) && (local_40 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_40;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_3e != 0x3de) && (local_3e != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_3e;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_3c != 0x3de) && (local_3c != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_3c;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_3a != 0x3de) && (local_3a != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_3a;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_38 != 0x3de) && (local_38 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_38;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_36 != 0x3de) && (local_36 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_36;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_34 != 0x3de) && (local_34 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_34;
              }
              puVar15 = puVar15 + 1;
            }
            if ((local_32 != 0x3de) && (local_32 != 0xfffe)) {
              if (puVar15 != (ushort *)0x0) {
                *puVar15 = local_32;
              }
              puVar15 = puVar15 + 1;
            }
            local_58 = local_58 & 0xfffffffe;
            puVar18 = operator_new(0x80);
            local_54 = 0;
            local_50 = puVar18;
            uVar20 = local_58 & 1;
            local_48 = 0x40;
            local_58 = uVar20;
            lVar14 = 0x80;
            if (uVar20 != 0) {
              lVar14 = 0x20;
              puVar18 = (ushort *)&local_50;
            }
            puVar21 = (ushort *)((long)puVar18 + lVar14);
            for (; puVar21 != puVar18; puVar18 = puVar18 + 1) {
              if (puVar18 != (ushort *)0x0) {
                *puVar18 = 0x3de;
              }
            }
            if (puVar15 == puVar12) {
              iVar8 = 1;
            }
            else {
              do {
                uVar5 = *puVar12;
                if ((uVar5 != 0x3de) && (uVar5 != 0xfffe)) {
                  if (uVar20 == 0) {
                    if (local_48 == 0) {
LAB_006d6394:
                      local_54 = 0;
                      uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1000,0x6d63a0);
                      (*pcVar7)();
                    }
                    uVar20 = local_48 - 1;
                    puVar18 = local_50;
                  }
                  else {
                    uVar20 = 0xf;
                    puVar18 = (ushort *)&local_50;
                  }
                  uVar17 = (ulong)(uVar20 & (uint)uVar5 * 0x25);
                  puVar21 = puVar18 + uVar17;
                  uVar13 = puVar18[uVar17];
                  if (((uint)uVar5 != (uint)uVar13) && (uVar13 != 0x3de)) {
                    iVar8 = 1;
                    puVar23 = (ushort *)0x0;
                    do {
                      if ((puVar23 == (ushort *)0x0) && (uVar13 == 0xfffe)) {
                        puVar23 = puVar21;
                      }
                      uVar9 = (int)uVar17 + iVar8;
                      iVar8 = iVar8 + 1;
                      uVar17 = (ulong)(uVar9 & uVar20);
                      puVar21 = puVar18 + uVar17;
                      uVar13 = puVar18[uVar17];
                      if (uVar5 == uVar13) goto LAB_006d6e38;
                    } while (uVar13 != 0x3de);
                    if (puVar23 != (ushort *)0x0) {
                      puVar21 = puVar23;
                    }
                  }
LAB_006d6e38:
                  *puVar21 = uVar5;
                  uVar20 = local_58 & 1;
                  local_58 = uVar20 | ((local_58 >> 1) + 1) * 2;
                }
                puVar12 = puVar12 + 1;
              } while (puVar15 != puVar12);
              iVar8 = (local_58 >> 1) + 1;
            }
          }
          if (uVar20 == 0) {
            if (local_48 == 0) {
LAB_006d6710:
              local_58 = local_58 & 1 | iVar8 << 1;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x6d6728);
              (*pcVar7)();
            }
            uVar20 = local_48 - 1;
            puVar15 = local_50;
          }
          else {
            uVar20 = 0xf;
            puVar15 = (ushort *)&local_50;
          }
          uVar17 = (ulong)(uVar20 & uVar10 * 0x25);
          puVar12 = puVar15 + uVar17;
          uVar5 = puVar15[uVar17];
          uVar10 = (uint)uVar5;
          puVar18 = puVar12;
          if (uVar26 != uVar5) {
            if (uVar5 != 0x3de) {
              iVar22 = 1;
              puVar21 = (ushort *)0x0;
              do {
                if ((puVar21 == (ushort *)0x0) && (uVar10 == 0xfffe)) {
                  puVar21 = puVar12;
                }
                uVar10 = (int)uVar17 + iVar22;
                iVar22 = iVar22 + 1;
                uVar17 = (ulong)(uVar10 & uVar20);
                puVar12 = puVar15 + uVar17;
                uVar10 = (uint)puVar15[uVar17];
                puVar18 = puVar12;
                if (uVar26 == uVar10) goto LAB_006d6550;
              } while (uVar10 != 0x3de);
              puVar18 = puVar21;
              if (puVar21 == (ushort *)0x0) {
                puVar18 = puVar12;
              }
            }
          }
          goto LAB_006d6550;
        }
      }
LAB_006d63c8:
      puVar1 = puVar1 + 2;
      puVar15 = local_50;
      uVar20 = local_48;
    }
    if (1 < local_b8 - 1U) {
      if (0xb < local_b8 - 3U) goto LAB_006d63f0;
      if (0x671 < *local_c8 - 0x141) {
        FUN_006d2644(&local_c8);
        goto LAB_006d62a4;
      }
      if (local_bc == 6) {
        local_c0 = local_c0 + 1;
        if (local_c8[1] - 1 != (uint)local_c0 && (int)(uint)local_c0 <= (int)(local_c8[1] - 1)) {
          if (local_b8 - 3U < 6) {
            local_b8 = local_b8 + 6;
          }
          else if (local_b8 == 0xe) {
            local_b8 = 0xf;
          }
          else {
            local_b8 = local_b8 + -5;
          }
          goto LAB_006d62a4;
        }
      }
      else {
        local_c0 = local_c0 + 2;
        if (local_c8[1] - 1 != (uint)local_c0 && (int)(uint)local_c0 <= (int)(local_c8[1] - 1)) {
          local_b8 = local_b8 + 1;
          if (local_b8 != *(int *)(&DAT_01254894 + (ulong)local_bc * 8)) goto LAB_006d62a4;
          local_b8 = 0x10;
          goto LAB_006d6400;
        }
        if (((local_bc - 3 < 2) || (local_bc < 2)) || (local_bc == 2)) goto LAB_006d63f0;
      }
      local_b8 = 0xf;
      uVar6 = local_c8[1];
      if ((uVar6 == 0) || ((byte)local_c8[2] == uVar6)) goto LAB_006d63f0;
      local_c0 = uVar6 - 1;
      if (*local_c8 - 0x141 < 0x672) goto LAB_006d6b58;
      FUN_006d1fac(&local_c8);
      goto LAB_006d62a4;
    }
    local_c0 = local_c0 + 1;
    if ((byte)local_c8[2] != local_c0) {
      if (local_bc == 6) {
        local_b8 = local_b8 + 1;
        goto LAB_006d62a4;
      }
      local_b8 = local_b8 + 1;
      if (local_b8 != *(int *)(&DAT_01254894 + (ulong)local_bc * 8)) goto LAB_006d62a4;
      local_b8 = 0x10;
      goto LAB_006d6400;
    }
    if (((local_bc - 3 < 2) || (local_bc < 2)) ||
       ((local_c8[1] == 0 || (bVar3 = (byte)local_c8[2], local_c8[1] == (ushort)bVar3))))
    goto LAB_006d63f0;
    local_c0 = (ushort)bVar3;
    local_b8 = 3;
    if (*local_c8 - 0x141 < 0x672) break;
    FUN_006d21d8(&local_c8);
  } while( true );
  local_c0 = (ushort)bVar3;
  if ((int)(local_c8[1] - 1) <= (int)(uint)bVar3) {
    FUN_005bcd74(&local_bc);
    if (local_b8 != 0xf) {
LAB_006d63f0:
      local_bc = 7;
      local_b8 = 0x10;
      goto LAB_006d6400;
    }
    local_c0 = local_c8[1] - 1;
    if (0x671 < *local_c8 - 0x141) {
      FUN_006d1fac(&local_c8,0xf);
      goto LAB_006d62a4;
    }
LAB_006d6b58:
    local_b8 = 0xf;
  }
  goto LAB_006d62ac;
LAB_006d6400:
  puVar25 = local_30;
  if (local_28 != 0) {
    do {
      pcVar11 = (char *)FUN_006d8bc4(*puVar25);
      if (((byte)(*pcVar11 - 1U) < 2) || (*pcVar11 == '\x04')) {
        if (param_1[1] != 1) {
          FUN_006d5604(param_1,1);
        }
        iVar8 = FUN_006d37f8(param_1,&local_d0,auStack_90);
        if ((iVar8 == 2) && (param_2 != (string *)0x0)) {
          iVar8 = 2;
          std::string::assign(param_2,"Invalid combination of modifiers",0x20);
        }
        goto LAB_006d64ac;
      }
      puVar25 = puVar25 + 1;
    } while (puVar25 != local_30 + local_28);
  }
  iVar8 = 0;
LAB_006d64ac:
  if (local_30 != local_20) {
    free(local_30);
  }
  if ((local_58 & 1) == 0) {
    operator_delete(local_50);
  }
  return iVar8;
}

