// 功能：功能未能确认；根据 uVar15 分派处理分支。
// rea decompile_all
// name: FUN_0061760c
// address: 0x61760c
// body: available
// range: 0x61760c-0x618f1f inclusive
// range: 0x619010-0x61980f inclusive
// range: 0x619828-0x619883 inclusive
// range: 0x61988c-0x619cff inclusive
// range: 0x619d08-0x61a0bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00617da8) */
/* WARNING: Removing unreachable block (ram,0x006177e4) */
/* WARNING: Removing unreachable block (ram,0x006177fc) */
/* WARNING: Removing unreachable block (ram,0x00618ee4) */
/* WARNING: Removing unreachable block (ram,0x00619b0c) */
/* WARNING: Removing unreachable block (ram,0x00618f00) */
/* WARNING: Removing unreachable block (ram,0x006177f0) */
/* WARNING: Removing unreachable block (ram,0x00618e78) */
/* WARNING: Removing unreachable block (ram,0x00618e88) */
/* WARNING: Removing unreachable block (ram,0x00618ea0) */
/* WARNING: Removing unreachable block (ram,0x00618c74) */
/* WARNING: Removing unreachable block (ram,0x00618ed8) */
/* WARNING: Removing unreachable block (ram,0x00618c80) */
/* WARNING: Removing unreachable block (ram,0x00619444) */
/* WARNING: Removing unreachable block (ram,0x00619b68) */
/* WARNING: Removing unreachable block (ram,0x00619450) */

ulong FUN_0061760c(long *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  code *pcVar9;
  bool bVar10;
  byte bVar11;
  bool bVar12;
  char cVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ushort *puVar22;
  ushort *puVar23;
  undefined1 *puVar24;
  ulong uVar25;
  size_t __size;
  undefined8 *puVar26;
  undefined8 **ppuVar27;
  ushort *puVar28;
  undefined8 **ppuVar29;
  uint uVar30;
  uint uVar31;
  undefined8 **ppuVar32;
  ushort *puVar33;
  undefined8 **ppuVar34;
  undefined8 **ppuVar35;
  uint *puVar36;
  uint *puVar37;
  long lVar38;
  undefined8 **ppuVar39;
  int iVar40;
  ushort *puVar41;
  uint uVar42;
  ushort *puVar43;
  uint uVar44;
  long lVar45;
  undefined8 uVar46;
  uint *puVar47;
  void *pvVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined8 *puVar52;
  uint local_180;
  uint local_154;
  uint local_150;
  ushort *local_120;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined1 auStack_e0 [16];
  undefined8 **local_d0;
  ushort local_c8;
  uint local_c4;
  int local_c0;
  undefined8 local_b8;
  uint local_b0 [6];
  undefined8 local_98;
  undefined8 local_90;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined8 *local_70;
  uint local_68;
  uint local_64;
  undefined8 local_60 [12];
  
  uVar19 = FUN_006152ac(param_2);
  local_180 = (uint)(uVar19 >> 8) & 0xff;
  local_150 = (uint)(uVar19 >> 0x10) & 0xff;
  uVar30 = (uint)(uVar19 >> 0x18) & 0xff;
  uVar15 = (uint)(byte)uVar19;
  if (uVar30 == 3) {
    return 0;
  }
  local_70 = local_60;
  uVar2 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
  local_64 = 4;
  local_68 = 0;
  if ((int)uVar2 < 0) {
    lVar38 = *(long *)(*(long *)(*param_1 + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar38 = *(long *)(*(long *)(*param_1 + 0xf8) + (ulong)uVar2 * 8);
  }
  if (lVar38 != 0) {
    if ((*(byte *)(lVar38 + 3) & 0x81) == 0) goto LAB_006176f4;
    lVar38 = *(long *)(lVar38 + 0x18);
    if (lVar38 != 0) {
      if ((*(byte *)(lVar38 + 3) & 0x81) != 0) {
        do {
          lVar38 = *(long *)(lVar38 + 0x18);
          if (lVar38 == 0) goto LAB_00618dc0;
        } while ((*(byte *)(lVar38 + 3) & 0x81) != 0);
      }
      goto LAB_006176f4;
    }
  }
LAB_00618dc0:
  lVar38 = 0;
LAB_006176f4:
  local_120 = &DAT_013dfb58;
  bVar10 = (uVar19 & 0xff0000) == 0;
LAB_00617778:
  if (lVar38 != 0) {
    lVar45 = *(long *)(lVar38 + 8);
    ppuVar32 = *(undefined8 ***)(lVar45 + 0x18);
    local_c0 = 3;
    local_c8 = 0;
    local_c4 = 1;
    local_d0 = ppuVar32;
    if ((*(ushort *)((long)ppuVar32 + 2) != 0) &&
       (bVar11 = *(byte *)((long)ppuVar32 + 4), *(ushort *)((long)ppuVar32 + 2) != (ushort)bVar11))
    {
      local_c8 = (ushort)bVar11;
      if (0x671 < *(ushort *)ppuVar32 - 0x141) {
        FUN_006d21d8(&local_d0);
        goto LAB_00617814;
      }
      local_c8 = (ushort)bVar11;
      if ((int)(uint)bVar11 < (int)(*(ushort *)((long)ppuVar32 + 2) - 1)) goto LAB_00617814;
    }
    local_c0 = 0x10;
    local_c4 = 7;
LAB_00617814:
    pvVar48 = (void *)0x0;
LAB_00617828:
    if (local_c0 != 0x10) {
LAB_00617834:
      lVar21 = *(long *)(lVar45 + 0x28) + (ulong)local_c8 * 0x20;
      if (((*(char *)(*(long *)(lVar45 + 0x28) + (ulong)local_c8 * 0x20) != '\0') ||
          ((*(byte *)(lVar21 + 3) & 1) != 0)) || (uVar2 != *(uint *)(lVar21 + 4)))
      goto LAB_00617864;
      uVar20 = FUN_00615acc(lVar45);
      local_154 = (uint)(uVar20 >> 0x18) & 0xff;
      uVar51 = (uint)(uVar20 >> 8) & 0xff;
      uVar44 = (uint)(uVar20 >> 0x10) & 0xff;
      uVar49 = (uint)(byte)uVar20;
      if (local_154 == 3) goto LAB_00617ee8;
      if ((uVar15 == 0) && ((uVar19 & 0xff00) == 0)) {
        if (!(bVar10 && (uVar19 & 0xff000000) == 0)) goto LAB_00617f34;
        goto LAB_00617ca0;
      }
LAB_00617f34:
      if (uVar49 == 0) {
        if ((((uVar20 & 0xff00) != 0) || ((uVar20 & 0xff0000) != 0)) || ((uVar20 & 0xff000000) != 0)
           ) {
          if (uVar51 != local_180) goto LAB_00618000;
          goto joined_r0x006186f0;
        }
        uVar49 = uVar15;
        uVar51 = local_180;
        uVar44 = local_150;
        local_154 = uVar30;
        if (local_c0 - 3U < 6) goto LAB_00617cb0;
LAB_00617f6c:
        uVar42 = local_c0 + 0xe;
        if ((uVar42 != 0x10) && (uVar42 != 0)) goto LAB_00617cb4;
        local_f0 = *(undefined8 *)(*(long *)(lVar45 + 0x28) + 0x1ffffffff0);
        uVar14 = local_c8;
      }
      else {
        if (uVar51 != local_180) {
LAB_00618000:
          if ((uVar19 & 0xff00) == 0) goto joined_r0x006186f0;
          if ((uVar20 & 0xff00) != 0) goto LAB_00617ee8;
        }
        if (((uVar49 == 1) || (uVar49 == 7)) && (local_180 - 2 < 2)) {
          switch(uVar15) {
          case 1:
          case 2:
            bVar12 = uVar49 == 1;
            break;
          default:
            goto switchD_0061873c_caseD_3;
          case 7:
          case 8:
          case 9:
          case 10:
            bVar12 = uVar49 == 7;
          }
          if (!bVar12) goto switchD_0061873c_caseD_3;
          uVar51 = 0;
        }
        else {
switchD_0061873c_caseD_3:
          uVar51 = local_180;
joined_r0x006186f0:
          if (uVar49 - 1 < 0xc) {
                    /* WARNING: Could not emulate address calculation at 0x006186fc */
                    /* WARNING: Treating indirect jump as call */
            uVar19 = (*(code *)((long)*(short *)(&DAT_011d2a08 + (ulong)(uVar49 - 1) * 2) * 4 +
                               0x61870c))();
            return uVar19;
          }
        }
        if ((uVar19 & 0xfd000000) == 0) {
          if (uVar44 == 1) {
            local_154 = 0;
            uVar49 = uVar15;
          }
          else {
            if (local_150 != 1) goto LAB_00618034;
            local_154 = 0;
            uVar49 = uVar15;
            uVar44 = local_150;
          }
        }
        else {
LAB_00618034:
          if (((uVar20 & 0xff0000) != 0) || (!bVar10)) goto LAB_00617ee8;
          bVar11 = local_154 == 1;
          if (uVar30 == 1) {
            bVar11 = bVar11 + 1;
          }
          if (local_154 == 2) {
            bVar11 = bVar11 + 2;
            if (uVar30 == 2) goto LAB_00619028;
          }
          else {
            if (uVar30 != 2) {
              if (bVar11 != 0) goto LAB_0061902c;
              local_154 = 0;
              uVar49 = uVar15;
              uVar44 = 0;
              goto LAB_00617ca0;
            }
LAB_00619028:
            bVar11 = bVar11 + 2;
          }
LAB_0061902c:
          local_154 = 2;
          if ((bVar11 & 1) != 0) {
            local_154 = 1;
          }
          uVar49 = uVar15;
          uVar44 = 0;
        }
LAB_00617ca0:
        if (5 < local_c0 - 3U) goto LAB_00617f6c;
LAB_00617cb0:
        uVar42 = local_c0 + 6;
LAB_00617cb4:
        local_90._0_4_ = (uint)local_90 & 0xffff0000;
        local_88 = 1;
        local_90 = (undefined8 **)CONCAT44(6,(uint)local_90);
        uVar14 = *(ushort *)((long)ppuVar32 + 2);
        local_98 = ppuVar32;
        if (uVar14 == 0) {
LAB_00617d20:
          local_88 = 0x10;
LAB_00617d28:
          lVar21 = 0x1fffffffe0;
          if (uVar42 == local_88) goto LAB_006187a0;
        }
        else {
          uVar50 = uVar42 - 1;
          if (1 < uVar50) {
            uVar50 = uVar42;
LAB_00617cf0:
            bVar11 = *(byte *)((long)ppuVar32 + 4);
            if (bVar11 == uVar14) goto LAB_00617d20;
            uVar31 = uVar50 - 3;
            if (uVar31 < 6) {
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(ushort)bVar11);
              iVar16 = 0;
              uVar18 = uVar31;
              if (0x671 < *(ushort *)ppuVar32 - 0x141) goto LAB_00618c58;
LAB_0061882c:
              uVar18 = iVar16 + (uint)bVar11 + uVar18 * 2;
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(short)uVar18);
              local_88 = uVar50;
              if ((int)(*(ushort *)((long)ppuVar32 + 2) - 1) <= (int)(uVar18 & 0xffff)) {
                if (uVar31 < 0xc) {
                  uVar50 = 0xf;
                  local_88 = 0xf;
                }
                else {
                  uVar50 = 0x10;
                  local_88 = 0x10;
                }
                goto LAB_00617d18;
              }
            }
            else if (uVar50 - 9 < 6) {
              iVar16 = 1;
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(ushort)bVar11);
              uVar18 = uVar50 - 9;
              if (*(ushort *)ppuVar32 - 0x141 < 0x672) goto LAB_0061882c;
LAB_00618c58:
              local_88 = uVar50;
              FUN_006d21d8(&local_98);
            }
            else {
LAB_00617d18:
              if (uVar50 != 0xf) goto LAB_00617d20;
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,*(ushort *)((long)ppuVar32 + 2) - 1)
              ;
              if (*(ushort *)ppuVar32 - 0x141 < 0x672) {
                local_88 = 0xf;
              }
              else {
                FUN_006d1fac(&local_98);
              }
            }
            goto LAB_00617d28;
          }
          uVar31 = (uint)*(byte *)((long)ppuVar32 + 4);
          if ((uVar50 & 0xff) <= (uint)*(byte *)((long)ppuVar32 + 4)) {
            uVar31 = uVar50;
          }
          local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(ushort)(byte)uVar31);
          if ((uint)*(byte *)((long)ppuVar32 + 4) <= (uVar31 & 0xff)) {
            uVar50 = 3;
            local_88 = 3;
            uVar14 = *(ushort *)((long)ppuVar32 + 2);
            goto LAB_00617cf0;
          }
LAB_006187a0:
          lVar21 = ((ulong)local_90 & 0xffff) << 5;
        }
        local_f0 = *(undefined8 *)(*(long *)(lVar45 + 0x28) + lVar21 + 0x10);
        uVar14 = local_c8;
      }
      local_c8 = uVar14;
      if ((((uVar49 != 2) ||
           (*(char *)(*(long *)(*(long *)(*(long *)(lVar45 + 0x20) + 0x38) + 0x10) + 0xab) == '\0'))
          || (cVar13 = FUN_006cc4ac(**(undefined2 **)(lVar45 + 0x18)), cVar13 == '\0')) ||
         (cVar13 = FUN_006cc4d4(lVar45), cVar13 == '\0')) {
        local_e8 = *(undefined8 *)(lVar45 + 0x18);
        iVar17 = FUN_00615664(&local_e8,uVar14);
        iVar16 = iVar17 + 0xe;
        if (iVar17 - 3U < 6) {
          iVar16 = iVar17 + 6;
        }
        FUN_006d33e0(auStack_e0,**(undefined2 **)(lVar45 + 0x18),iVar16);
        local_98 = (undefined8 **)0x1;
        for (ppuVar34 = (undefined8 **)&local_90; &local_70 != ppuVar34; ppuVar34 = ppuVar34 + 1) {
          if (ppuVar34 != (undefined8 **)0x0) {
            *(int *)ppuVar34 = -1;
          }
        }
        if (uVar49 == 0) goto joined_r0x00618394;
        puVar41 = &DAT_013dfba8;
        if (DAT_013dfbac == uVar49) {
LAB_00618098:
          uVar50 = (uint)*puVar41;
LAB_006182b0:
          uVar31 = 3;
          ppuVar34 = (undefined8 **)&local_90;
          while( true ) {
            uVar20 = (ulong)(uVar31 & uVar50 * 0x25);
            if (uVar50 == *(uint *)(ppuVar34 + uVar20)) break;
            puVar28 = puVar41;
            if (*(uint *)(ppuVar34 + uVar20) != 0xffffffff) {
              iVar16 = 1;
              do {
                uVar18 = (int)uVar20 + iVar16;
                iVar16 = iVar16 + 1;
                uVar20 = (ulong)(uVar18 & uVar31);
                if (uVar50 == *(uint *)(ppuVar34 + uVar20)) goto joined_r0x00618394;
              } while (*(uint *)(ppuVar34 + uVar20) != 0xffffffff);
            }
            do {
              puVar41 = (ushort *)FUN_006d33f0(auStack_e0);
              puVar22 = (ushort *)FUN_006d3464(auStack_e0);
              lVar21 = (long)puVar22 - (long)puVar41;
              if (lVar21 >> 4 < 1) {
LAB_00618190:
                lVar21 = lVar21 >> 2;
                if (lVar21 == 2) {
LAB_00618750:
                  if (*puVar41 == uVar50) goto LAB_0061866c;
                  puVar41 = puVar41 + 2;
LAB_00618760:
                  if (*puVar41 == uVar50) {
                    puVar22 = puVar41;
                  }
                }
                else {
                  if (lVar21 == 3) {
                    if (*puVar41 == uVar50) goto LAB_0061866c;
                    puVar41 = puVar41 + 2;
                    goto LAB_00618750;
                  }
                  if (lVar21 == 1) goto LAB_00618760;
                }
LAB_006181a8:
                puVar41 = (ushort *)FUN_006d3464(auStack_e0);
                if (puVar22 != puVar41) {
LAB_00618350:
                  ppuVar34 = local_90;
                  bVar11 = (byte)local_98;
                  if (((ulong)local_98 & 1) == 0) {
                    uVar20 = 0;
                    if (local_88 == 0) goto LAB_00618ca4;
                    uVar49 = local_88 - 1;
                    ppuVar39 = local_90;
                  }
                  else {
                    uVar49 = 3;
                    ppuVar39 = (undefined8 **)&local_90;
                  }
                  uVar20 = (ulong)(uVar49 & uVar50 * 0x25);
                  ppuVar27 = ppuVar39 + uVar20;
                  uVar31 = *(uint *)(ppuVar39 + uVar20);
                  ppuVar35 = ppuVar27;
                  if (uVar31 == uVar50) goto LAB_0061838c;
                  if (uVar31 == 0xffffffff) goto LAB_006192e0;
                  iVar16 = 1;
                  ppuVar27 = (undefined8 **)0x0;
                  goto LAB_00619c40;
                }
              }
              else {
                if (*puVar41 == uVar50) {
LAB_0061866c:
                  puVar22 = puVar41;
                  goto LAB_006181a8;
                }
                puVar23 = puVar41 + 2;
                if ((puVar41[2] != uVar50) && (puVar23 = puVar41 + 4, puVar41[4] != uVar50)) {
                  puVar33 = puVar41 + (lVar21 >> 4) * 8;
                  puVar23 = puVar41 + 6;
                  puVar43 = puVar41;
                  if (puVar41[6] != uVar50) {
                    while (puVar41 = puVar43 + 8, puVar41 != puVar33) {
                      if (puVar43[8] == uVar50) goto LAB_0061866c;
                      if (puVar43[10] == uVar50) {
                        puVar23 = puVar43 + 10;
                        goto LAB_00618340;
                      }
                      if (puVar43[0xc] == uVar50) {
                        puVar23 = puVar43 + 0xc;
                        goto LAB_00618340;
                      }
                      if (uVar50 == puVar43[0xe]) {
                        puVar23 = puVar43 + 0xe;
                        goto LAB_00618340;
                      }
                      puVar43 = puVar41;
                    }
                    lVar21 = (long)puVar22 - (long)puVar33;
                    goto LAB_00618190;
                  }
                }
LAB_00618340:
                puVar41 = (ushort *)FUN_006d3464(auStack_e0);
                if (puVar23 != puVar41) goto LAB_00618350;
              }
              puVar41 = puVar28 + 3;
              lVar21 = ((long)&DAT_013dfc20 - (long)puVar41 >> 1) * -0x5555555555555555;
              if (lVar21 >> 2 < 1) {
LAB_00618274:
                if (lVar21 == 2) {
LAB_006187bc:
                  if ((byte)puVar41[2] != uVar49) {
                    bVar11 = (byte)puVar41[5];
                    puVar41 = puVar41 + 3;
joined_r0x006187d4:
                    if (bVar11 != uVar49) goto LAB_00617ee0;
                  }
                }
                else {
                  if (lVar21 != 3) {
                    if (lVar21 == 1) {
                      bVar11 = (byte)puVar41[2];
                      goto joined_r0x006187d4;
                    }
                    goto LAB_00617ee0;
                  }
                  if ((byte)puVar41[2] != uVar49) {
                    puVar41 = puVar41 + 3;
                    goto LAB_006187bc;
                  }
                }
LAB_00618298:
                if (puVar41 == &DAT_013dfc20) goto LAB_00617ee0;
              }
              else if ((byte)puVar28[5] == uVar49) {
                if (puVar41 == &DAT_013dfc20) goto LAB_00617ee0;
              }
              else if ((byte)puVar28[8] == uVar49) {
                puVar41 = puVar28 + 6;
                if (puVar41 == &DAT_013dfc20) goto LAB_00617ee0;
              }
              else if ((byte)puVar28[0xb] == uVar49) {
                puVar41 = puVar28 + 9;
                if (puVar41 == &DAT_013dfc20) goto LAB_00617ee0;
              }
              else {
                if ((byte)puVar28[0xe] != uVar49) {
                  puVar22 = puVar41;
                  while (puVar41 = puVar22 + 0xc, puVar41 != puVar28 + (lVar21 >> 2) * 0xc + 3) {
                    if ((byte)puVar22[0xe] == uVar49) goto LAB_00618298;
                    if ((byte)puVar22[0x11] == uVar49) {
                      puVar41 = puVar22 + 0xf;
                      if (puVar41 != &DAT_013dfc20) goto LAB_006182a4;
                      goto LAB_00617ee0;
                    }
                    if ((byte)puVar22[0x14] == uVar49) {
                      puVar41 = puVar22 + 0x12;
                      if (puVar41 != &DAT_013dfc20) goto LAB_006182a4;
                      goto LAB_00617ee0;
                    }
                    if ((byte)puVar22[0x17] == uVar49) {
                      puVar41 = puVar22 + 0x15;
                      if (puVar41 != &DAT_013dfc20) goto LAB_006182a4;
                      goto LAB_00617ee0;
                    }
                    puVar22 = puVar41;
                  }
                  lVar21 = ((long)&DAT_013dfc20 - (long)(puVar28 + (lVar21 >> 2) * 0xc + 3) >> 1) *
                           -0x5555555555555555;
                  goto LAB_00618274;
                }
                puVar41 = puVar28 + 0xc;
                if (puVar41 == &DAT_013dfc20) goto LAB_00617ee0;
              }
LAB_006182a4:
              uVar50 = (uint)*puVar41;
              if (((ulong)local_98 & 1) != 0) goto LAB_006182b0;
              puVar28 = puVar41;
            } while (local_88 == 0);
            uVar31 = local_88 - 1;
            ppuVar34 = local_90;
          }
          goto joined_r0x00618394;
        }
        if (DAT_013dfbb2 == uVar49) {
LAB_00618080:
          puVar41 = puVar41 + 3;
LAB_00618084:
          if (puVar41 != &DAT_013dfc20) goto LAB_00618098;
        }
        else {
          if (DAT_013dfbb8 == uVar49) {
LAB_00618e14:
            puVar41 = puVar41 + 6;
            goto LAB_00618084;
          }
          if (DAT_013dfbbe == uVar49) {
LAB_00618e08:
            puVar41 = puVar41 + 9;
            goto LAB_00618084;
          }
          if (DAT_013dfbc4 == uVar49) {
            puVar41 = &DAT_013dfbc0;
            goto LAB_00618098;
          }
          if (DAT_013dfbca == uVar49) {
            puVar41 = &DAT_013dfbc0;
            goto LAB_00618080;
          }
          if (DAT_013dfbd0 == uVar49) {
            puVar41 = &DAT_013dfbcc;
            goto LAB_00618084;
          }
          if (DAT_013dfbd6 == uVar49) {
            puVar41 = &DAT_013dfbd2;
            goto LAB_00618084;
          }
          if (DAT_013dfbdc == uVar49) {
            puVar41 = &DAT_013dfbd8;
            goto LAB_00618098;
          }
          if (DAT_013dfbe2 == uVar49) {
            puVar41 = &DAT_013dfbd8;
            goto LAB_00618080;
          }
          if (DAT_013dfbe8 == uVar49) {
            puVar41 = &DAT_013dfbe4;
            goto LAB_00618084;
          }
          if (DAT_013dfbee == uVar49) {
            puVar41 = &DAT_013dfbea;
            goto LAB_00618084;
          }
          if (DAT_013dfbf4 == uVar49) {
            puVar41 = &DAT_013dfbf0;
            goto LAB_00618098;
          }
          if (DAT_013dfbfa == uVar49) {
            puVar41 = &DAT_013dfbf0;
            goto LAB_00618080;
          }
          if (DAT_013dfc00 == uVar49) {
            puVar41 = &DAT_013dfbf0;
            goto LAB_00618e14;
          }
          if (DAT_013dfc06 == uVar49) {
            puVar41 = &DAT_013dfbf0;
            goto LAB_00618e08;
          }
          if (DAT_013dfc0c == uVar49) {
            puVar41 = &DAT_013dfc08;
            goto LAB_00618098;
          }
          if (DAT_013dfc12 == uVar49) {
            puVar41 = &DAT_013dfc08;
            goto LAB_00618080;
          }
          if (DAT_013dfc18 == uVar49) {
            puVar41 = &DAT_013dfc14;
            goto LAB_00618084;
          }
          if (DAT_013dfc1e == uVar49) {
            puVar41 = &DAT_013dfc1a;
            goto LAB_00618084;
          }
        }
        goto LAB_00617ee0;
      }
      goto LAB_00617ee8;
    }
LAB_00617890:
    if (pvVar48 != (void *)0x0) {
      iVar16 = FUN_006d61a8(pvVar48,0);
      if (iVar16 == 2) {
LAB_00617ee8:
        if (pvVar48 != (void *)0x0) {
          operator_delete(pvVar48);
        }
        uVar19 = 0;
        goto LAB_00617ef8;
      }
      operator_delete(pvVar48);
    }
    plVar1 = (long *)(lVar38 + 8);
    while (lVar38 = *(long *)(lVar38 + 0x18), lVar38 != 0) {
      while ((*(byte *)(lVar38 + 3) & 0x81) == 0) {
        if (*plVar1 != *(long *)(lVar38 + 8)) goto LAB_00617778;
        lVar38 = *(long *)(lVar38 + 0x18);
        if (lVar38 == 0) goto LAB_006178e0;
      }
    }
  }
LAB_006178e0:
  local_d0 = *(undefined8 ***)(param_2 + 0x18);
  uVar19 = FUN_005bcdd4(&local_d0,3);
  puVar26 = local_70 + (ulong)local_68 * 3;
  uVar3 = *(undefined4 *)(*(long *)(param_2 + 0x28) + (uVar19 & 0xffffffff) * 0x20 + 4);
  if (local_70 != puVar26) {
    puVar52 = local_70;
    do {
      lVar45 = puVar52[2];
      uVar15 = *(uint *)(puVar52 + 1);
      uVar46 = *puVar52;
      local_b8 = *(undefined8 ***)(lVar45 + 0x18);
      lVar38 = (ulong)uVar15 * 0x20;
      FUN_00a78440(*(long *)(lVar45 + 0x28) + lVar38,uVar3);
      lVar38 = *(long *)(lVar45 + 0x28) + lVar38;
      *(byte *)(lVar38 + 3) = *(byte *)(lVar38 + 3) & 0xfb;
      iVar16 = FUN_00615664(&local_b8,uVar15);
      uVar15 = iVar16 + 6;
      if ((iVar16 - 3U < 6) || ((uVar15 = iVar16 + 0xe, uVar15 != 0x10 && (uVar15 != 0)))) {
        local_98 = local_b8;
        local_90._0_4_ = (uint)local_90 & 0xffff0000;
        local_90 = (undefined8 **)CONCAT44(6,(uint)local_90);
        local_88 = 1;
        uVar14 = *(ushort *)((long)local_b8 + 2);
        if (uVar14 == 0) {
LAB_006193d0:
          local_88 = 0x10;
LAB_00617a48:
          if (uVar15 != local_88) goto LAB_00617a50;
        }
        else {
          uVar30 = uVar15 - 1;
          if (1 < uVar30) {
            uVar30 = uVar15;
LAB_006179e4:
            bVar11 = *(byte *)((long)local_b8 + 4);
            if (bVar11 == uVar14) goto LAB_006193d0;
            uVar51 = uVar30 - 3;
            if (uVar51 < 6) {
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(ushort)bVar11);
              iVar16 = 0;
              uVar49 = uVar51;
              if (*(ushort *)local_b8 - 0x141 < 0x672) goto LAB_00617a24;
LAB_006193fc:
              local_88 = uVar30;
              FUN_006d21d8(&local_98);
            }
            else {
              if (uVar30 - 9 < 6) {
                local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(ushort)bVar11);
                iVar16 = 1;
                uVar49 = uVar30 - 9;
                if (0x671 < *(ushort *)local_b8 - 0x141) goto LAB_006193fc;
LAB_00617a24:
                uVar49 = iVar16 + (uint)bVar11 + uVar49 * 2;
                local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(short)uVar49);
                local_88 = uVar30;
                if ((int)(uVar49 & 0xffff) < (int)(*(ushort *)((long)local_b8 + 2) - 1))
                goto LAB_00617a48;
                if (uVar51 < 0xc) {
                  local_88 = 0xf;
                  uVar30 = 0xf;
                }
                else {
                  local_88 = 0x10;
                  uVar30 = 0x10;
                }
              }
              if (uVar30 != 0xf) goto LAB_006193d0;
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,*(ushort *)((long)local_b8 + 2) - 1)
              ;
              if (*(ushort *)local_b8 - 0x141 < 0x672) {
                local_88 = 0xf;
              }
              else {
                FUN_006d1fac(&local_98);
              }
            }
            goto LAB_00617a48;
          }
          uVar51 = (uint)*(byte *)((long)local_b8 + 4);
          if ((uVar30 & 0xff) <= (uint)*(byte *)((long)local_b8 + 4)) {
            uVar51 = uVar30;
          }
          local_90 = (undefined8 **)CONCAT62(local_90._2_6_,(ushort)(byte)uVar51);
          if ((uint)*(byte *)((long)local_b8 + 4) <= (uVar51 & 0xff)) {
            uVar30 = 3;
            local_88 = 3;
            uVar14 = *(ushort *)((long)local_b8 + 2);
            goto LAB_006179e4;
          }
        }
        lVar38 = ((ulong)local_90 & 0xffff) << 5;
      }
      else {
LAB_00617a50:
        lVar38 = 0x1fffffffe0;
      }
      puVar52 = puVar52 + 3;
      *(undefined8 *)(*(long *)(lVar45 + 0x28) + lVar38 + 0x10) = uVar46;
    } while (puVar26 != puVar52);
  }
  uVar19 = (ulong)(local_68 != 0);
  if ((int)uVar2 < 0) {
    lVar38 = *(long *)(*(long *)(*param_1 + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar38 = *(long *)(*(long *)(*param_1 + 0xf8) + (ulong)uVar2 * 8);
  }
  for (; lVar38 != 0; lVar38 = *(long *)(lVar38 + 0x18)) {
    if ((*(byte *)(lVar38 + 3) & 1) == 0) goto LAB_00617ef8;
  }
  uVar19 = 1;
  FUN_00a5a018(param_2);
LAB_00617ef8:
  if (local_70 != local_60) {
    free(local_70);
  }
  return uVar19;
  while (uVar31 != 0xffffffff) {
LAB_00619c40:
    if ((ppuVar27 == (undefined8 **)0x0) && (uVar31 == 0xfffffffe)) {
      ppuVar27 = ppuVar35;
    }
    uVar31 = (int)uVar20 + iVar16;
    iVar16 = iVar16 + 1;
    uVar20 = (ulong)(uVar31 & uVar49);
    ppuVar35 = ppuVar39 + uVar20;
    uVar31 = *(uint *)(ppuVar39 + uVar20);
    if (uVar31 == uVar50) goto LAB_0061838c;
  }
  if (ppuVar27 == (undefined8 **)0x0) {
    ppuVar27 = ppuVar35;
  }
LAB_006192e0:
  iVar16 = ((uint)local_98 >> 1) + 1;
  if (((ulong)local_98 & 1) == 0) {
    uVar25 = (ulong)local_88;
    if (local_88 * 3 <= (uint)(iVar16 * 4)) {
      uVar20 = uVar25;
      if (local_88 * 2 < 4) {
LAB_00618ca4:
        local_98 = (undefined8 **)(ulong)(bVar11 | 1);
        uVar25 = uVar20;
      }
      else {
        uVar49 = local_88 * 2 - 1;
        uVar49 = uVar49 | uVar49 >> 1;
        uVar49 = uVar49 | uVar49 >> 2;
        uVar49 = uVar49 | uVar49 >> 4;
        uVar49 = uVar49 | uVar49 >> 8;
        uVar49 = (uVar49 | uVar49 >> 0x10) + 1;
        if (uVar49 < 0x40) {
          uVar49 = 0x40;
        }
        uVar20 = (ulong)uVar49;
        local_90 = operator_new(uVar20 << 3);
        local_88 = uVar49;
      }
      uVar6 = (ulong)local_98 & 1;
      local_98 = (undefined8 **)(ulong)((uint)local_98 & 1);
      if (uVar6 == 0) {
        lVar21 = uVar20 << 3;
        ppuVar39 = local_90;
      }
      else {
        lVar21 = 0x20;
        ppuVar39 = (undefined8 **)&local_90;
      }
      ppuVar27 = (undefined8 **)((long)ppuVar39 + lVar21);
      for (; ppuVar27 != ppuVar39; ppuVar39 = ppuVar39 + 1) {
        if (ppuVar39 != (undefined8 **)0x0) {
          *(int *)ppuVar39 = -1;
        }
      }
      for (ppuVar39 = ppuVar34; ppuVar39 != ppuVar34 + uVar25; ppuVar39 = ppuVar39 + 1) {
        iVar16 = *(int *)ppuVar39;
        if (1 < iVar16 + 2U) {
          if (((ulong)local_98 & 1) == 0) {
            if (local_88 == 0) {
              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1000,0x618d3c);
              (*pcVar9)();
            }
            uVar49 = local_88 - 1;
            ppuVar27 = local_90;
          }
          else {
            uVar49 = 3;
            ppuVar27 = (undefined8 **)&local_90;
          }
          uVar20 = (ulong)(uVar49 & iVar16 * 0x25);
          ppuVar35 = ppuVar27 + uVar20;
          iVar17 = *(int *)(ppuVar27 + uVar20);
          if ((iVar16 == iVar17) || (iVar17 == -1)) {
LAB_006195f4:
            ppuVar29 = ppuVar35;
          }
          else {
            iVar40 = 1;
            ppuVar29 = (undefined8 **)0x0;
            do {
              if ((ppuVar29 == (undefined8 **)0x0) && (iVar17 == -2)) {
                ppuVar29 = ppuVar35;
              }
              uVar31 = (int)uVar20 + iVar40;
              iVar40 = iVar40 + 1;
              uVar20 = (ulong)(uVar31 & uVar49);
              ppuVar35 = ppuVar27 + uVar20;
              iVar17 = *(int *)(ppuVar27 + uVar20);
              if (iVar16 == iVar17) goto LAB_006195f4;
            } while (iVar17 != -1);
            if (ppuVar29 == (undefined8 **)0x0) goto LAB_006195f4;
          }
          *(int *)ppuVar29 = iVar16;
          *(int *)((long)ppuVar29 + 4) = *(int *)((long)ppuVar39 + 4);
          local_98 = (undefined8 **)(ulong)((uint)local_98 & 1 | (((uint)local_98 >> 1) + 1) * 2);
        }
      }
      operator_delete(ppuVar34);
      uVar49 = (byte)local_98 & 1;
      goto LAB_00619634;
    }
    uVar49 = local_88 >> 3;
    uVar31 = local_88;
LAB_00619304:
    ppuVar35 = ppuVar27;
    if ((uVar31 - local_98._4_4_) - iVar16 <= uVar49) {
      FUN_006171ec(&local_98);
      if (((ulong)local_98 & 1) == 0) {
        if (local_88 == 0) {
LAB_00619644:
          local_98 = (undefined8 **)
                     CONCAT44(local_98._4_4_,(uint)local_98 & 1 | (((uint)local_98 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0x619664);
          (*pcVar9)();
        }
        uVar49 = local_88 - 1;
        ppuVar34 = local_90;
      }
      else {
        uVar49 = 3;
        ppuVar34 = (undefined8 **)&local_90;
      }
      uVar20 = (ulong)(uVar49 & uVar50 * 0x25);
      ppuVar35 = ppuVar34 + uVar20;
      uVar31 = *(uint *)(ppuVar34 + uVar20);
      if ((uVar31 != uVar50) && (uVar31 != 0xffffffff)) {
        iVar16 = 1;
        ppuVar39 = (undefined8 **)0x0;
        do {
          if ((ppuVar39 == (undefined8 **)0x0) && (uVar31 == 0xfffffffe)) {
            ppuVar39 = ppuVar35;
          }
          uVar31 = (int)uVar20 + iVar16;
          iVar16 = iVar16 + 1;
          uVar20 = (ulong)(uVar31 & uVar49);
          ppuVar35 = ppuVar34 + uVar20;
          uVar31 = *(uint *)(ppuVar34 + uVar20);
          if (uVar31 == uVar50) goto LAB_00619800;
        } while (uVar31 != 0xffffffff);
LAB_00619944:
        if (ppuVar39 != (undefined8 **)0x0) {
          ppuVar35 = ppuVar39;
        }
      }
      goto LAB_00619800;
    }
  }
  else {
    uVar49 = 0;
    uVar31 = 4;
    if ((uint)(iVar16 * 4) < 0xc) goto LAB_00619304;
    if ((uint)local_90 + 2 < 2) {
      puVar36 = (uint *)&local_b8;
    }
    else {
      puVar36 = local_b0;
      local_b8 = local_90;
    }
    puVar47 = (uint *)&local_b8;
    puVar37 = puVar36;
    if (1 < local_88 + 2) {
      if (puVar36 != (uint *)0x0) {
        *puVar36 = local_88;
      }
      puVar37 = puVar36 + 2;
      puVar36[1] = local_84;
    }
    puVar36 = puVar37;
    if (1 < local_80 + 2) {
      if (puVar37 != (uint *)0x0) {
        *puVar37 = local_80;
      }
      puVar36 = puVar37 + 2;
      puVar37[1] = local_7c;
    }
    puVar37 = puVar36;
    if (1 < local_78 + 2) {
      if (puVar36 != (uint *)0x0) {
        *puVar36 = local_78;
      }
      puVar37 = puVar36 + 2;
      puVar36[1] = local_74;
    }
    local_98 = (undefined8 **)((ulong)local_98 & 0xfffffffffffffffe);
    local_90 = operator_new(0x200);
    local_88 = 0x40;
    uVar20 = (ulong)local_98 & 1;
    uVar49 = (uint)local_98 & 1;
    local_98 = (undefined8 **)(ulong)uVar49;
    bVar12 = uVar20 != 0;
    ppuVar34 = local_90;
    if (bVar12) {
      ppuVar34 = (undefined8 **)&local_90;
    }
    lVar21 = 0x200;
    if (bVar12) {
      lVar21 = 0x20;
    }
    ppuVar39 = (undefined8 **)((long)ppuVar34 + lVar21);
    for (; ppuVar39 != ppuVar34; ppuVar34 = ppuVar34 + 1) {
      if (ppuVar34 != (undefined8 **)0x0) {
        *(int *)ppuVar34 = -1;
      }
    }
    if (puVar37 != puVar47) {
      do {
        uVar31 = *puVar47;
        if (1 < uVar31 + 2) {
          if (uVar49 == 0) {
            uVar49 = 0x3f;
            ppuVar34 = local_90;
          }
          else {
            uVar49 = 3;
            ppuVar34 = (undefined8 **)&local_90;
          }
          uVar20 = (ulong)(uVar49 & uVar31 * 0x25);
          ppuVar39 = ppuVar34 + uVar20;
          uVar18 = *(uint *)(ppuVar34 + uVar20);
          if ((uVar31 == uVar18) || (uVar18 == 0xffffffff)) {
LAB_00619abc:
            ppuVar27 = ppuVar39;
          }
          else {
            iVar16 = 1;
            ppuVar27 = (undefined8 **)0x0;
            do {
              if ((ppuVar27 == (undefined8 **)0x0) && (uVar18 == 0xfffffffe)) {
                ppuVar27 = ppuVar39;
              }
              uVar18 = (int)uVar20 + iVar16;
              iVar16 = iVar16 + 1;
              uVar20 = (ulong)(uVar18 & uVar49);
              ppuVar39 = ppuVar34 + uVar20;
              uVar18 = *(uint *)(ppuVar34 + uVar20);
              if (uVar31 == uVar18) goto LAB_00619abc;
            } while (uVar18 != 0xffffffff);
            if (ppuVar27 == (undefined8 **)0x0) goto LAB_00619abc;
          }
          *(uint *)((long)ppuVar27 + 4) = puVar47[1];
          *(uint *)ppuVar27 = uVar31;
          uVar49 = (uint)local_98 & 1;
          local_98 = (undefined8 **)(ulong)(uVar49 | (((uint)local_98 >> 1) + 1) * 2);
        }
        puVar47 = puVar47 + 2;
      } while (puVar47 != puVar37);
    }
LAB_00619634:
    if (uVar49 == 0) {
      if (local_88 == 0) goto LAB_00619644;
      uVar49 = local_88 - 1;
      ppuVar34 = local_90;
    }
    else {
      uVar49 = 3;
      ppuVar34 = (undefined8 **)&local_90;
    }
    uVar20 = (ulong)(uVar49 & uVar50 * 0x25);
    ppuVar35 = ppuVar34 + uVar20;
    uVar31 = *(uint *)(ppuVar34 + uVar20);
    if ((uVar31 != uVar50) && (uVar31 != 0xffffffff)) {
      iVar16 = 1;
      ppuVar39 = (undefined8 **)0x0;
      do {
        if ((ppuVar39 == (undefined8 **)0x0) && (uVar31 == 0xfffffffe)) {
          ppuVar39 = ppuVar35;
        }
        uVar31 = (int)uVar20 + iVar16;
        iVar16 = iVar16 + 1;
        uVar20 = (ulong)(uVar31 & uVar49);
        ppuVar35 = ppuVar34 + uVar20;
        uVar31 = *(uint *)(ppuVar34 + uVar20);
        if (uVar31 == uVar50) goto LAB_00619800;
      } while (uVar31 != 0xffffffff);
      goto LAB_00619944;
    }
LAB_00619800:
    iVar16 = ((uint)local_98 >> 1) + 1;
  }
  if (*(int *)ppuVar35 != -1) {
    local_98._4_4_ = local_98._4_4_ + -1;
  }
  local_98 = (undefined8 **)CONCAT44(local_98._4_4_,(uint)local_98 & 1 | iVar16 << 1);
  *(uint *)ppuVar35 = uVar50;
  ((ushort *)((long)ppuVar35 + 4))[0] = 0;
  ((ushort *)((long)ppuVar35 + 4))[1] = 0;
LAB_0061838c:
  *(uint *)((long)ppuVar35 + 4) = (uint)puVar28[1];
joined_r0x00618394:
  if (uVar51 != 0) {
    puVar41 = &DAT_013dfb80;
    if (DAT_013dfb84 == uVar51) {
LAB_00618880:
      uVar14 = *puVar41;
      do {
        uVar49 = (uint)uVar14;
        if (((ulong)local_98 & 1) == 0) {
          if (local_88 != 0) {
            uVar31 = local_88 - 1;
            uVar20 = (ulong)(uVar31 & uVar49 * 0x25);
            uVar50 = *(uint *)(local_90 + uVar20);
            ppuVar34 = local_90;
            if (uVar49 != uVar50) goto LAB_00618ba8;
            goto joined_r0x00618ab4;
          }
        }
        else {
          uVar31 = 3;
          uVar20 = (ulong)(uVar49 * 0x25 & 3);
          uVar50 = *(uint *)(&local_90 + uVar20);
          ppuVar34 = (undefined8 **)&local_90;
          if (uVar49 == uVar50) goto joined_r0x00618ab4;
LAB_00618ba8:
          if (uVar50 != 0xffffffff) {
            iVar16 = 1;
            do {
              uVar50 = (int)uVar20 + iVar16;
              iVar16 = iVar16 + 1;
              uVar20 = (ulong)(uVar50 & uVar31);
              if (uVar49 == *(uint *)(ppuVar34 + uVar20)) goto joined_r0x00618ab4;
            } while (*(uint *)(ppuVar34 + uVar20) != 0xffffffff);
          }
        }
        puVar22 = (ushort *)FUN_006d33f0(auStack_e0);
        puVar23 = (ushort *)FUN_006d3464(auStack_e0);
        lVar21 = (long)puVar23 - (long)puVar22;
        puVar28 = puVar22;
        if (0 < lVar21 >> 4) {
          if (*puVar22 != uVar49) {
            puVar33 = puVar22 + 2;
            if ((puVar22[2] != uVar49) && (puVar33 = puVar22 + 4, puVar22[4] != uVar49)) {
              puVar28 = puVar22 + (lVar21 >> 4) * 8;
              puVar33 = puVar22 + 6;
              puVar43 = puVar22;
              if (puVar22[6] != uVar49) {
                while (puVar22 = puVar43 + 8, puVar28 != puVar22) {
                  if (puVar43[8] == uVar49) goto LAB_0061898c;
                  if (puVar43[10] == uVar49) {
                    puVar22 = puVar43 + 10;
                    goto LAB_0061898c;
                  }
                  if (puVar43[0xc] == uVar49) {
                    puVar22 = puVar43 + 0xc;
                    goto LAB_0061898c;
                  }
                  if (uVar49 == puVar43[0xe]) {
                    puVar33 = puVar43 + 0xe;
                    goto LAB_00618b24;
                  }
                  puVar43 = puVar22;
                }
                lVar21 = (long)puVar23 - (long)puVar28;
                goto LAB_00618974;
              }
            }
LAB_00618b24:
            puVar22 = puVar33;
          }
          goto LAB_0061898c;
        }
LAB_00618974:
        lVar21 = lVar21 >> 2;
        if (lVar21 == 2) {
LAB_00618acc:
          puVar22 = puVar28;
          if (*puVar28 == uVar49) goto LAB_0061898c;
          puVar28 = puVar28 + 2;
LAB_00618adc:
          if (*puVar28 == uVar49) {
            puVar23 = puVar28;
          }
          puVar28 = (ushort *)FUN_006d3464(auStack_e0);
          if (puVar23 != puVar28) goto LAB_00618af8;
        }
        else {
          if (lVar21 == 3) {
            puVar22 = puVar28;
            if (*puVar28 != uVar49) {
              puVar28 = puVar28 + 2;
              goto LAB_00618acc;
            }
          }
          else {
            puVar22 = puVar23;
            if (lVar21 == 1) goto LAB_00618adc;
          }
LAB_0061898c:
          puVar28 = (ushort *)FUN_006d3464(auStack_e0);
          if (puVar22 != puVar28) goto LAB_00618af8;
        }
        puVar28 = puVar41 + 3;
        lVar21 = ((long)&DAT_013dfba4 - (long)puVar28 >> 1) * -0x5555555555555555;
        if (lVar21 >> 2 < 1) {
LAB_00618a50:
          puVar41 = puVar28;
          if (lVar21 == 2) {
LAB_00618d4c:
            puVar28 = puVar41;
            if ((byte)puVar41[2] != uVar51) {
              puVar28 = puVar41 + 3;
              if (((byte)puVar41[5] == uVar51) && (puVar28 != &DAT_013dfba4)) goto LAB_00618a7c;
              goto LAB_00617ee0;
            }
          }
          else if (lVar21 == 3) {
            if ((byte)puVar28[2] != uVar51) {
              puVar41 = puVar28 + 3;
              goto LAB_00618d4c;
            }
          }
          else if ((lVar21 != 1) || ((byte)puVar28[2] != uVar51)) goto LAB_00617ee0;
LAB_00618a74:
          if (puVar28 == &DAT_013dfba4) goto LAB_00617ee0;
        }
        else if ((byte)puVar41[5] == uVar51) {
          if (puVar28 == &DAT_013dfba4) goto LAB_00617ee0;
        }
        else if ((byte)puVar41[8] == uVar51) {
          puVar28 = puVar41 + 6;
          if (puVar28 == &DAT_013dfba4) goto LAB_00617ee0;
        }
        else if ((byte)puVar41[0xb] == uVar51) {
          puVar28 = puVar41 + 9;
          if (puVar28 == &DAT_013dfba4) goto LAB_00617ee0;
        }
        else {
          if ((byte)puVar41[0xe] != uVar51) {
            puVar22 = puVar28;
            while (puVar28 = puVar22 + 0xc, puVar28 != puVar41 + (lVar21 >> 2) * 0xc + 3) {
              if ((byte)puVar22[0xe] == uVar51) goto LAB_00618a74;
              if ((byte)puVar22[0x11] == uVar51) {
                puVar28 = puVar22 + 0xf;
                if (puVar28 != &DAT_013dfba4) goto LAB_00618a7c;
                goto LAB_00617ee0;
              }
              if ((byte)puVar22[0x14] == uVar51) {
                puVar28 = puVar22 + 0x12;
                if (puVar28 != &DAT_013dfba4) goto LAB_00618a7c;
                goto LAB_00617ee0;
              }
              if ((byte)puVar22[0x17] == uVar51) {
                puVar28 = puVar22 + 0x15;
                if (puVar28 != &DAT_013dfba4) goto LAB_00618a7c;
                goto LAB_00617ee0;
              }
              puVar22 = puVar28;
            }
            lVar21 = ((long)&DAT_013dfba4 - (long)(puVar41 + (lVar21 >> 2) * 0xc + 3) >> 1) *
                     -0x5555555555555555;
            goto LAB_00618a50;
          }
          puVar28 = puVar41 + 0xc;
          if (puVar28 == &DAT_013dfba4) goto LAB_00617ee0;
        }
LAB_00618a7c:
        uVar14 = *puVar28;
        puVar41 = puVar28;
      } while( true );
    }
    if (DAT_013dfb8a == uVar51) {
      puVar41 = &DAT_013dfb86;
      goto LAB_00618880;
    }
    if (DAT_013dfb90 == uVar51) {
      puVar41 = &DAT_013dfb8c;
      goto LAB_00618880;
    }
    if (DAT_013dfb96 == uVar51) {
      puVar41 = &DAT_013dfb92;
      goto LAB_00618880;
    }
    if (DAT_013dfb9c == uVar51) {
      puVar41 = &DAT_013dfb98;
      goto LAB_00618880;
    }
    if (DAT_013dfba2 == uVar51) {
      puVar41 = (ushort *)&DAT_013dfb9e;
      goto LAB_00618880;
    }
    goto LAB_00617ee0;
  }
joined_r0x00618ab4:
  if (uVar44 != 0) {
    puVar41 = &DAT_013dfb70;
    if (DAT_013dfb74 != uVar44) {
      if (DAT_013dfb7a != uVar44) {
LAB_00617ee0:
        if (((ulong)local_98 & 1) == 0) {
          operator_delete(local_90);
        }
        goto LAB_00617ee8;
      }
      puVar41 = &DAT_013dfb76;
    }
    uVar51 = (uint)*puVar41;
    if (((ulong)local_98 & 1) != 0) goto LAB_006185bc;
    do {
      puVar28 = puVar41;
      if (local_88 != 0) {
        uVar49 = local_88 - 1;
        ppuVar34 = local_90;
        goto LAB_006185c4;
      }
LAB_006183f0:
      puVar41 = (ushort *)FUN_006d33f0(auStack_e0);
      puVar22 = (ushort *)FUN_006d3464(auStack_e0);
      lVar21 = (long)puVar22 - (long)puVar41;
      if (lVar21 >> 4 < 1) {
LAB_006184ac:
        lVar21 = lVar21 >> 2;
        if (lVar21 == 2) {
LAB_00619714:
          if (*puVar41 == uVar51) goto LAB_006196cc;
          puVar41 = puVar41 + 2;
        }
        else {
          if (lVar21 == 3) {
            if (*puVar41 == uVar51) goto LAB_006196cc;
            puVar41 = puVar41 + 2;
            goto LAB_00619714;
          }
          if (lVar21 != 1) goto LAB_006184c4;
        }
        if (*puVar41 == uVar51) {
          puVar22 = puVar41;
        }
      }
      else if (*puVar41 == uVar51) {
LAB_006196cc:
        puVar22 = puVar41;
      }
      else {
        puVar23 = puVar41 + 2;
        if ((puVar41[2] != uVar51) && (puVar23 = puVar41 + 4, puVar41[4] != uVar51)) {
          puVar33 = puVar41 + (lVar21 >> 4) * 8;
          puVar23 = puVar41 + 6;
          puVar43 = puVar41;
          if (puVar41[6] != uVar51) {
            while (puVar41 = puVar43 + 8, puVar41 != puVar33) {
              if (puVar43[8] == uVar51) goto LAB_006196cc;
              if (puVar43[10] == uVar51) {
                puVar22 = puVar43 + 10;
                goto LAB_006184c4;
              }
              if (puVar43[0xc] == uVar51) {
                puVar22 = puVar43 + 0xc;
                goto LAB_006184c4;
              }
              if (uVar51 == puVar43[0xe]) {
                puVar23 = puVar43 + 0xe;
                goto LAB_0061968c;
              }
              puVar43 = puVar41;
            }
            lVar21 = (long)puVar22 - (long)puVar33;
            goto LAB_006184ac;
          }
        }
LAB_0061968c:
        puVar22 = puVar23;
      }
LAB_006184c4:
      puVar41 = (ushort *)FUN_006d3464(auStack_e0);
      if (puVar22 != puVar41) {
        local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,uVar51);
        lVar21 = FUN_00616718(&local_98,&local_b8);
        *(uint *)(lVar21 + 4) = (uint)puVar28[1];
        goto LAB_006185e4;
      }
      puVar41 = puVar28 + 3;
      lVar21 = ((long)&DAT_013dfb7c - (long)puVar41 >> 1) * -0x5555555555555555;
      if (lVar21 >> 2 < 1) {
LAB_00618580:
        if (lVar21 == 2) {
LAB_0061974c:
          if ((byte)puVar41[2] == uVar44) goto LAB_006185a4;
          puVar41 = puVar41 + 3;
        }
        else {
          if (lVar21 == 3) {
            if ((byte)puVar41[2] == uVar44) goto LAB_006185a4;
            puVar41 = puVar41 + 3;
            goto LAB_0061974c;
          }
          if (lVar21 != 1) goto LAB_00617ee0;
        }
        if ((byte)puVar41[2] != uVar44) goto LAB_00617ee0;
      }
      else if ((byte)puVar28[5] != uVar44) {
        if ((byte)puVar28[8] == uVar44) {
          puVar41 = puVar28 + 6;
        }
        else if ((byte)puVar28[0xb] == uVar44) {
          puVar41 = puVar28 + 9;
        }
        else {
          if ((byte)puVar28[0xe] != uVar44) {
            puVar22 = puVar41;
            while (puVar41 = puVar22 + 0xc, puVar41 != puVar28 + (lVar21 >> 2) * 0xc + 3) {
              if ((byte)puVar22[0xe] == uVar44) goto LAB_006185a4;
              if ((byte)puVar22[0x11] == uVar44) {
                puVar41 = puVar22 + 0xf;
                goto LAB_006185a4;
              }
              if ((byte)puVar22[0x14] == uVar44) {
                puVar41 = puVar22 + 0x12;
                goto LAB_006185a4;
              }
              if ((byte)puVar22[0x17] == uVar44) {
                puVar41 = puVar22 + 0x15;
                goto LAB_006185a4;
              }
              puVar22 = puVar41;
            }
            lVar21 = ((long)&DAT_013dfb7c - (long)(puVar28 + (lVar21 >> 2) * 0xc + 3) >> 1) *
                     -0x5555555555555555;
            goto LAB_00618580;
          }
          puVar41 = puVar28 + 0xc;
        }
      }
LAB_006185a4:
      if (puVar41 == &DAT_013dfb7c) goto LAB_00617ee0;
      uVar51 = (uint)*puVar41;
    } while (((ulong)local_98 & 1) == 0);
LAB_006185bc:
    uVar49 = 3;
    ppuVar34 = (undefined8 **)&local_90;
LAB_006185c4:
    uVar20 = (ulong)(uVar49 & uVar51 * 0x25);
    if (uVar51 == *(uint *)(ppuVar34 + uVar20)) goto LAB_006185e4;
    puVar28 = puVar41;
    if (*(uint *)(ppuVar34 + uVar20) != 0xffffffff) {
      iVar16 = 1;
      do {
        uVar50 = (int)uVar20 + iVar16;
        iVar16 = iVar16 + 1;
        uVar20 = (ulong)(uVar50 & uVar49);
        if (uVar51 == *(uint *)(ppuVar34 + uVar20)) goto LAB_006185e4;
      } while (*(uint *)(ppuVar34 + uVar20) != 0xffffffff);
    }
    goto LAB_006183f0;
  }
LAB_006185e4:
  if (local_154 != 0) {
    puVar41 = local_120;
    if (DAT_013dfb5c != local_154) {
      if (DAT_013dfb62 == local_154) {
        puVar41 = &DAT_013dfb5e;
      }
      else {
        if (DAT_013dfb68 != local_154) goto LAB_00617ee0;
        puVar41 = &DAT_013dfb64;
      }
    }
    do {
      uVar14 = *puVar41;
      uVar51 = (uint)uVar14;
      if (((ulong)local_98 & 1) == 0) {
        if (local_88 != 0) {
          uVar49 = local_88 - 1;
          ppuVar34 = local_90;
          goto LAB_006190d0;
        }
      }
      else {
        uVar49 = 3;
        ppuVar34 = (undefined8 **)&local_90;
LAB_006190d0:
        uVar20 = (ulong)(uVar49 & (uint)uVar14 * 0x25);
        if ((uint)uVar14 == *(uint *)(ppuVar34 + uVar20)) break;
        if (*(uint *)(ppuVar34 + uVar20) != 0xffffffff) {
          iVar16 = 1;
          do {
            uVar44 = (int)uVar20 + iVar16;
            iVar16 = iVar16 + 1;
            uVar20 = (ulong)(uVar44 & uVar49);
            if (uVar51 == *(uint *)(ppuVar34 + uVar20)) goto LAB_006190f0;
          } while (*(uint *)(ppuVar34 + uVar20) != 0xffffffff);
        }
      }
      puVar28 = (ushort *)FUN_006d33f0(auStack_e0);
      puVar22 = (ushort *)FUN_006d3464(auStack_e0);
      lVar21 = (long)puVar22 - (long)puVar28;
      uVar49 = (uint)uVar14;
      if (lVar21 >> 4 < 1) {
LAB_00619df4:
        lVar21 = lVar21 >> 2;
        if (lVar21 == 2) {
LAB_00619f7c:
          if (*puVar28 == uVar14) goto LAB_00619f28;
          puVar28 = puVar28 + 2;
        }
        else {
          if (lVar21 == 3) {
            if (*puVar28 == uVar51) goto LAB_00619f28;
            puVar28 = puVar28 + 2;
            goto LAB_00619f7c;
          }
          if (lVar21 != 1) goto LAB_00619e0c;
        }
        if (*puVar28 == uVar14) {
          puVar22 = puVar28;
        }
      }
      else if (*puVar28 == uVar51) {
LAB_00619f28:
        puVar22 = puVar28;
      }
      else if (puVar28[2] == uVar14) {
        puVar22 = puVar28 + 2;
      }
      else if (puVar28[4] == uVar14) {
        puVar22 = puVar28 + 4;
      }
      else {
        puVar23 = puVar28 + (lVar21 >> 4) * 8;
        puVar33 = puVar28;
        if (puVar28[6] != uVar14) {
          while (puVar28 = puVar33 + 8, puVar28 != puVar23) {
            if (puVar33[8] == uVar14) goto LAB_00619f28;
            if (puVar33[10] == uVar49) {
              puVar22 = puVar33 + 10;
              goto LAB_00619e0c;
            }
            if (puVar33[0xc] == uVar49) {
              puVar22 = puVar33 + 0xc;
              goto LAB_00619e0c;
            }
            if (uVar51 == puVar33[0xe]) {
              puVar22 = puVar33 + 0xe;
              goto LAB_00619e0c;
            }
            puVar33 = puVar28;
          }
          lVar21 = (long)puVar22 - (long)puVar23;
          goto LAB_00619df4;
        }
        puVar22 = puVar28 + 6;
      }
LAB_00619e0c:
      puVar28 = (ushort *)FUN_006d3464(auStack_e0);
      if (puVar22 != puVar28) goto LAB_00619fa4;
      puVar28 = puVar41 + 3;
      lVar21 = ((long)&DAT_013dfb6a - (long)puVar28 >> 1) * -0x5555555555555555;
      if (lVar21 >> 2 < 1) {
LAB_00619ec8:
        if (lVar21 == 2) {
LAB_00619ef8:
          if ((byte)puVar28[2] == local_154) goto LAB_00619f14;
          puVar28 = puVar28 + 3;
        }
        else {
          if (lVar21 == 3) {
            if ((byte)puVar28[2] == local_154) goto LAB_00619f14;
            puVar28 = puVar28 + 3;
            goto LAB_00619ef8;
          }
          if (lVar21 != 1) goto LAB_00617ee0;
        }
        if ((byte)puVar28[2] != local_154) goto LAB_00617ee0;
      }
      else if ((byte)puVar41[5] != local_154) {
        if ((byte)puVar41[8] == local_154) {
          puVar28 = puVar41 + 6;
        }
        else if ((byte)puVar41[0xb] == local_154) {
          puVar28 = puVar41 + 9;
        }
        else {
          if ((byte)puVar41[0xe] != local_154) {
            puVar22 = puVar28;
            while (puVar28 = puVar22 + 0xc, puVar28 != puVar41 + (lVar21 >> 2) * 0xc + 3) {
              if ((byte)puVar22[0xe] == local_154) goto LAB_00619f14;
              if ((byte)puVar22[0x11] == local_154) {
                puVar28 = puVar22 + 0xf;
                goto LAB_00619f14;
              }
              if ((byte)puVar22[0x14] == local_154) {
                puVar28 = puVar22 + 0x12;
                goto LAB_00619f14;
              }
              if ((byte)puVar22[0x17] == local_154) {
                puVar28 = puVar22 + 0x15;
                goto LAB_00619f14;
              }
              puVar22 = puVar28;
            }
            lVar21 = ((long)&DAT_013dfb6a - (long)(puVar41 + (lVar21 >> 2) * 0xc + 3) >> 1) *
                     -0x5555555555555555;
            goto LAB_00619ec8;
          }
          puVar28 = puVar41 + 0xc;
        }
      }
LAB_00619f14:
      puVar41 = puVar28;
      if (puVar28 == &DAT_013dfb6a) goto LAB_00617ee0;
    } while( true );
  }
LAB_006190f0:
  puVar41 = (ushort *)FUN_006d33f0(auStack_e0);
  puVar28 = (ushort *)FUN_006d3464(auStack_e0);
  if (puVar41 == puVar28) {
    bVar11 = (byte)local_98 & 1;
  }
  else {
    bVar11 = (byte)local_98 & 1;
    do {
      uVar14 = *puVar41;
      uVar51 = (uint)uVar14;
      if (bVar11 == 0) {
        if (local_88 == 0) {
          ppuVar34 = local_90;
        }
        else {
          uVar49 = local_88 - 1;
          uVar20 = (ulong)(uVar51 * 0x25 & uVar49);
          ppuVar34 = local_90 + uVar20;
          if (uVar51 != *(uint *)(local_90 + uVar20)) {
            ppuVar39 = local_90;
            if (*(uint *)(local_90 + uVar20) != 0xffffffff) goto LAB_00619840;
            goto LAB_006194ac;
          }
        }
LAB_00619150:
        ppuVar39 = local_90 + local_88;
      }
      else {
        uVar20 = (ulong)(uVar14 & 3);
        ppuVar34 = (undefined8 **)(&local_90 + uVar20);
        uVar49 = *(uint *)(&local_90 + uVar20);
        if ((uVar14 != uVar49) && (ppuVar34 = &local_70, uVar49 != 0xffffffff)) {
          uVar49 = 3;
          ppuVar39 = (undefined8 **)&local_90;
LAB_00619840:
          iVar16 = 1;
          do {
            uVar44 = (int)uVar20 + iVar16;
            iVar16 = iVar16 + 1;
            uVar20 = (ulong)(uVar44 & uVar49);
            ppuVar34 = ppuVar39 + uVar20;
            if (uVar51 == *(uint *)(ppuVar39 + uVar20)) goto LAB_00619264;
          } while (*(uint *)(ppuVar39 + uVar20) != 0xffffffff);
          ppuVar34 = &local_70;
          if (bVar11 == 0) {
LAB_006194ac:
            ppuVar34 = local_90 + local_88;
            goto LAB_00619150;
          }
        }
LAB_00619264:
        ppuVar39 = &local_70;
        if (bVar11 == 0) goto LAB_00619150;
      }
      if (ppuVar34 != ppuVar39) {
        uVar51 = *(uint *)((long)ppuVar34 + 4);
        uVar49 = FUN_006d5280(auStack_e0,*(ushort *)ppuVar34);
        if ((uVar51 & 0xffff) == (uVar49 & 0xffff)) {
          puVar24 = (undefined1 *)FUN_006d743c(&local_f0,*(ushort *)ppuVar34);
        }
        else {
          puVar24 = (undefined1 *)FUN_006d743c(&local_f0,*(ushort *)ppuVar34);
          if ((uVar51 & 0xffff) != 0) {
            bVar5 = (byte)local_f0 >> 4;
            if (puVar24 == auStack_e0 + ((ulong)bVar5 - 0xf)) {
              bVar11 = (byte)local_98 & 1;
              auStack_e0[(ulong)bVar5 - 0xf] = (char)uVar51;
              local_f0 = CONCAT71(local_f0._1_7_,(byte)local_f0 & 0xf | (bVar5 + 1) * '\x10');
            }
            else {
              *puVar24 = (char)uVar51;
              bVar11 = (byte)local_98 & 1;
            }
            goto LAB_006191c4;
          }
        }
        if (puVar24 != auStack_e0 + ((ulong)((byte)local_f0 >> 4) - 0xf)) {
          uVar51 = ((byte)local_f0 >> 4) + 0xf & 0xf;
          local_f0 = CONCAT71(local_f0._1_7_,(byte)local_f0 & 0xf | (byte)(uVar51 << 4));
          uVar4 = auStack_e0[(long)(int)uVar51 + -0xf];
          auStack_e0[(long)(int)uVar51 + -0xf] = 0;
          *puVar24 = uVar4;
        }
        bVar11 = (byte)local_98 & 1;
      }
LAB_006191c4:
      puVar41 = puVar41 + 2;
    } while (puVar28 != puVar41);
  }
  if (bVar11 == 0) {
    operator_delete(local_90);
  }
  uVar46 = local_f0;
  if (pvVar48 == (void *)0x0) {
    pvVar48 = operator_new(0x60);
    FUN_006d7a34(pvVar48,lVar45);
  }
  uVar51 = local_68;
  uVar14 = local_c8;
  uVar8 = local_f0;
  *(undefined8 *)((long)pvVar48 + (ulong)(uVar42 - 9) * 8 + 8) = uVar46;
  *(undefined4 *)((long)pvVar48 + (ulong)(uVar42 - 9) * 4 + 0x40) =
       *(undefined4 *)((long)pvVar48 + 4);
  if (local_68 < local_64) {
    uVar20 = (ulong)local_68;
  }
  else {
    uVar20 = (ulong)local_64 + 2;
    uVar25 = uVar20 | uVar20 >> 1;
    uVar25 = uVar25 | uVar25 >> 2;
    uVar25 = uVar25 | uVar25 >> 4;
    uVar25 = uVar25 | uVar25 >> 8;
    local_98 = (undefined8 **)((uVar25 | uVar25 >> 0x10 | uVar20 >> 0x20) + 1);
    if (local_98 < (undefined8 **)0x100000000) {
      uVar49 = (uint)local_98;
      __size = (long)local_98 * 0x18;
    }
    else {
      uVar49 = 0xffffffff;
      local_98 = (undefined8 **)0xffffffff;
      __size = 0x17ffffffe8;
    }
    puVar26 = malloc(__size);
    if (puVar26 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar20 = (ulong)uVar51;
    puVar7 = puVar26;
    for (puVar52 = local_70; puVar52 != local_70 + uVar20 * 3; puVar52 = puVar52 + 3) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = *puVar52;
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar52 + 1);
        puVar7[2] = puVar52[2];
      }
      puVar7 = puVar7 + 3;
    }
    if (local_70 != local_60) {
      free(local_70);
      uVar20 = (ulong)local_68;
      uVar51 = local_68;
    }
    local_70 = puVar26;
    local_64 = uVar49;
  }
  puVar26 = local_70 + uVar20 * 3;
  if (puVar26 != (undefined8 *)0x0) {
    local_70[uVar20 * 3] = uVar8;
    *(uint *)(puVar26 + 1) = (uint)uVar14;
    puVar26[2] = lVar45;
    uVar51 = local_68;
  }
  local_68 = uVar51 + 1;
LAB_00617864:
  if (local_c0 - 1U < 2) {
    local_c8 = local_c8 + 1;
    if (*(byte *)((long)local_d0 + 4) != local_c8) {
      if (local_c4 == 6) {
        local_c0 = local_c0 + 1;
        goto LAB_00617828;
      }
      local_c0 = local_c0 + 1;
      if (local_c0 != *(int *)(&DAT_01254894 + (ulong)local_c4 * 8)) {
        if (local_c0 == 0x10) goto LAB_00617890;
        goto LAB_00617834;
      }
      goto LAB_00617b0c;
    }
    if ((((1 < local_c4 - 3) && (1 < local_c4)) && (*(ushort *)((long)local_d0 + 2) != 0)) &&
       (bVar11 = *(byte *)((long)local_d0 + 4), *(ushort *)((long)local_d0 + 2) != (ushort)bVar11))
    {
      local_c8 = (ushort)bVar11;
      local_c0 = 3;
      if (0x671 < *(ushort *)local_d0 - 0x141) goto LAB_00618f0c;
      local_c8 = (ushort)bVar11;
      if ((int)(uint)bVar11 < (int)(*(ushort *)((long)local_d0 + 2) - 1)) goto LAB_00617834;
      if (local_c4 != 2) {
        local_c0 = 0xf;
        local_c8 = *(ushort *)((long)local_d0 + 2) - 1;
        if (0x671 < *(ushort *)local_d0 - 0x141) {
          FUN_006d1fac(&local_d0,0xf);
          goto LAB_00617828;
        }
        goto LAB_00618c2c;
      }
    }
  }
  else if (local_c0 - 3U < 0xc) {
    if (0x671 < *(ushort *)local_d0 - 0x141) {
      FUN_006d2644(&local_d0);
      goto LAB_00617828;
    }
    if (local_c4 == 6) {
      local_c8 = local_c8 + 1;
      uVar51 = *(ushort *)((long)local_d0 + 2) - 1;
      if (uVar51 != local_c8 && (int)(uint)local_c8 <= (int)uVar51) {
        if (local_c0 - 3U < 6) {
          local_c0 = local_c0 + 6;
        }
        else if (local_c0 == 0xe) {
          local_c0 = 0xf;
        }
        else {
          local_c0 = local_c0 + -5;
        }
        goto LAB_00617828;
      }
    }
    else {
      local_c8 = local_c8 + 2;
      uVar51 = *(ushort *)((long)local_d0 + 2) - 1;
      if (uVar51 != local_c8 && (int)(uint)local_c8 <= (int)uVar51) {
        local_c0 = local_c0 + 1;
        if (local_c0 != *(int *)(&DAT_01254894 + (ulong)local_c4 * 8)) goto LAB_00617828;
LAB_00617b0c:
        local_c0 = 0x10;
        goto LAB_00617890;
      }
      if (((local_c4 - 3 < 2) || (local_c4 < 2)) || (local_c4 == 2)) goto LAB_0061787c;
    }
    local_c0 = 0xf;
    uVar14 = *(ushort *)((long)local_d0 + 2);
    if ((uVar14 != 0) && (*(byte *)((long)local_d0 + 4) != uVar14)) {
      local_c8 = uVar14 - 1;
      if (0x671 < *(ushort *)local_d0 - 0x141) {
        FUN_006d1fac(&local_d0);
        goto LAB_00617828;
      }
LAB_00618c2c:
      local_c0 = 0xf;
      goto LAB_00617834;
    }
  }
LAB_0061787c:
  local_c4 = 7;
  local_c0 = 0x10;
  goto LAB_00617890;
LAB_00618af8:
  local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,uVar49);
  lVar21 = FUN_00616718(&local_98,&local_b8);
  *(uint *)(lVar21 + 4) = (uint)puVar41[1];
  goto joined_r0x00618ab4;
LAB_00619fa4:
  local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,uVar49);
  lVar21 = FUN_00616718(&local_98,&local_b8);
  *(uint *)(lVar21 + 4) = (uint)puVar41[1];
  goto LAB_006190f0;
LAB_00618f0c:
  FUN_006d21d8(&local_d0);
  goto LAB_00617828;
}

