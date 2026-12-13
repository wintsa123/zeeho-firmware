// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00693aa0
// address: 0x693aa0
// body: available
// range: 0x693aa0-0x69463b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006940e4) */
/* WARNING: Removing unreachable block (ram,0x00694614) */
/* WARNING: Removing unreachable block (ram,0x006940fc) */
/* WARNING: Removing unreachable block (ram,0x006940dc) */
/* WARNING: Removing unreachable block (ram,0x00694104) */
/* WARNING: Removing unreachable block (ram,0x00694168) */
/* WARNING: Removing unreachable block (ram,0x00694170) */
/* WARNING: Removing unreachable block (ram,0x00694188) */

undefined8 * FUN_00693aa0(undefined8 *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined6 uVar4;
  uint uVar5;
  char cVar6;
  short sVar7;
  ushort uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ushort *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  undefined4 local_110;
  undefined4 local_108;
  uint local_e0;
  ushort local_dc [2];
  undefined8 local_d8;
  ushort *local_d0;
  ulong uStack_c8;
  int local_c0;
  ushort *local_b8;
  ulong uStack_b0;
  int local_a8;
  ushort *local_a0;
  ushort local_98;
  undefined2 uStack_96;
  undefined4 local_94;
  int local_90;
  undefined4 uStack_8c;
  ulong local_88 [3];
  ushort *local_70;
  ulong uStack_68;
  ulong local_60;
  undefined8 local_58;
  ushort *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  ushort *local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  puVar15 = *(ushort **)(param_2 + 0x18);
  if ((*puVar15 != 0x239) && (*puVar15 != 0x324)) goto LAB_00693ad8;
  local_28 = CONCAT44(6,(uint)local_28);
  uVar4 = (undefined6)(local_28 >> 0x10);
  local_28 = local_28 & 0xffffffffffff0000;
  uVar9 = (undefined4)(local_20 >> 0x20);
  local_20 = local_20 & 0xffffffff00000000;
  local_30 = puVar15;
  if (puVar15[1] == 0) {
LAB_00693e94:
    lVar10 = 0x1fffffffe0;
  }
  else {
    bVar2 = (byte)puVar15[2];
    if (puVar15[1] == (ushort)bVar2) goto LAB_00693e94;
    local_28 = CONCAT62(uVar4,(ushort)bVar2);
    local_20 = CONCAT44(uVar9,3);
    if (*puVar15 - 0x141 < 0x672) {
      if ((int)(puVar15[1] - 1) <= (int)(uint)bVar2) {
        local_20 = CONCAT44(uVar9,0xf);
        local_28 = CONCAT62(uVar4,puVar15[1] - 1);
        if (*puVar15 - 0x141 < 0x672) goto LAB_00693e94;
        FUN_006d1fac(&local_30);
        goto LAB_006943b4;
      }
LAB_00693b60:
      lVar10 = (local_28 & 0xffff) << 5;
    }
    else {
      FUN_006d21d8(&local_30);
LAB_006943b4:
      lVar10 = 0x1fffffffe0;
      if ((int)local_20 == 3) goto LAB_00693b60;
    }
  }
  lVar14 = *(long *)(param_2 + 0x28);
  puVar13 = (undefined8 *)(lVar14 + lVar10);
  bVar2 = *(byte *)(lVar14 + lVar10);
  local_70 = (ushort *)*puVar13;
  uStack_68 = puVar13[1];
  local_60 = puVar13[2];
  local_58 = puVar13[3];
  local_28._0_4_ = (uint)local_28 & 0xffff0000;
  local_28 = CONCAT44(6,(uint)local_28);
  local_20 = CONCAT44(local_20._4_4_,1);
  if ((puVar15[1] == 0) || (bVar3 = (byte)puVar15[2], puVar15[1] == (ushort)bVar3)) {
LAB_00693f44:
    lVar10 = 0x1fffffffe0;
    local_30 = puVar15;
  }
  else {
    local_28 = CONCAT62(local_28._2_6_,(ushort)bVar3);
    local_20 = CONCAT44(local_20._4_4_,4);
    if (*puVar15 - 0x141 < 0x672) {
      local_28 = CONCAT62(local_28._2_6_,(short)(bVar3 + 2));
      local_30 = puVar15;
      if ((int)(puVar15[1] - 1) <= (int)(bVar3 + 2)) {
        local_20 = CONCAT44(local_20._4_4_,0xf);
        local_28 = CONCAT62(local_28._2_6_,puVar15[1] - 1);
        if (*puVar15 - 0x141 < 0x672) goto LAB_00693f44;
        FUN_006d1fac(&local_30);
        lVar14 = *(long *)(param_2 + 0x28);
        goto LAB_00694398;
      }
    }
    else {
      local_30 = puVar15;
      FUN_006d21d8(&local_30);
      lVar14 = *(long *)(param_2 + 0x28);
LAB_00694398:
      lVar10 = 0x1fffffffe0;
      if ((int)local_20 != 4) goto LAB_00693bf0;
    }
    lVar10 = (local_28 & 0xffff) << 5;
  }
LAB_00693bf0:
  bVar3 = *(byte *)(lVar14 + lVar10);
  uVar16 = *(ulong *)(lVar14 + lVar10 + 0x10);
  if (((bVar2 & 0xfd) != 1) && ((bVar3 & 0xfd) != 1)) {
LAB_00693ad8:
    *param_1 = 0;
    return param_1;
  }
  local_94 = 4;
  local_90 = 9;
  local_98 = 0;
  local_a0 = puVar15;
  if ((puVar15[1] != 0) && (bVar1 = (byte)puVar15[2], puVar15[1] != (ushort)bVar1)) {
    if (0x671 < *puVar15 - 0x141) {
      local_98 = (ushort)bVar1;
      FUN_006d21d8(&local_a0);
      goto LAB_00693cc4;
    }
    local_98 = bVar1 + 1;
    if ((int)(uint)local_98 < (int)(puVar15[1] - 1)) goto LAB_00693cc4;
  }
  local_94 = 7;
  local_90 = 0x10;
LAB_00693cc4:
  uStack_c8 = CONCAT44(local_94,CONCAT22(uStack_96,local_98));
  local_40._0_4_ = local_90;
  local_40._4_4_ = uStack_8c;
  local_b8 = local_a0;
  local_d0 = local_a0;
  local_50 = local_a0;
  local_30 = local_a0;
  uStack_b0 = uStack_c8;
  local_48 = uStack_c8;
  local_28 = uStack_c8;
  local_c0 = (int)local_40;
  local_a8 = (int)local_40;
  local_20._0_4_ = (int)local_40;
LAB_00693d04:
  if ((int)local_40 != 0x10) {
LAB_00693d0c:
    local_88[0] = *(ulong *)(*(long *)(param_2 + 0x28) + (local_48 & 0xffff) * 0x20 + 0x10);
    if ((local_88[0] >> 4 & 0xf) == 0) {
      uVar4 = local_48._2_6_;
      uVar5 = local_48._4_4_;
      if (1 < (int)local_40 - 1U) {
        if (0xb < (int)local_40 - 3U) goto LAB_00693d44;
        if (0x671 < *local_50 - 0x141) {
          FUN_006d2644(&local_50);
          goto LAB_00693d04;
        }
        if (local_48._4_4_ == 6) {
          uVar8 = (short)local_48 + 1;
          local_48 = CONCAT62(uVar4,uVar8);
          if (local_50[1] - 1 != (uint)uVar8 && (int)(uint)uVar8 <= (int)(local_50[1] - 1)) {
            if ((int)local_40 - 3U < 6) {
              local_40._0_4_ = (int)local_40 + 6;
            }
            else if ((int)local_40 == 0xe) {
              local_40._0_4_ = 0xf;
            }
            else {
              local_40._0_4_ = (int)local_40 + -5;
            }
            goto LAB_00693d04;
          }
        }
        else {
          uVar8 = (short)local_48 + 2;
          local_48 = CONCAT62(uVar4,uVar8);
          if (local_50[1] - 1 != (uint)uVar8 && (int)(uint)uVar8 <= (int)(local_50[1] - 1)) {
            local_40._0_4_ = (int)local_40 + 1;
            if ((int)local_40 != *(int *)(&DAT_01254894 + (ulong)uVar5 * 8)) goto LAB_00693d04;
            goto LAB_00693d44;
          }
          if (((uVar5 - 3 < 2) || (uVar5 < 2)) || (uVar5 == 2)) goto LAB_00693d44;
        }
        uVar8 = local_50[1];
        if ((uVar8 != 0) && ((byte)local_50[2] != uVar8)) {
          local_48 = CONCAT62(local_48._2_6_,uVar8 - 1);
          uVar8 = *local_50;
          goto joined_r0x006940b4;
        }
        goto LAB_00693d44;
      }
      uVar8 = (short)local_48 + 1;
      local_48 = CONCAT62(uVar4,(short)local_48 + 1);
      if ((byte)local_50[2] == uVar8) {
        if (((uVar5 - 3 < 2) || (uVar5 < 2)) ||
           ((local_50[1] == 0 || (bVar1 = (byte)local_50[2], (ushort)bVar1 == local_50[1]))))
        goto LAB_00693d44;
        local_48 = CONCAT62(uVar4,(ushort)bVar1);
        local_40._0_4_ = 3;
        if (*local_50 - 0x141 < 0x672) goto code_r0x00693fc4;
        FUN_006d21d8(&local_50,3);
      }
      else {
        if (uVar5 != 6) {
          local_40._0_4_ = (int)local_40 + 1;
          if ((int)local_40 != *(int *)(&DAT_01254894 + (ulong)uVar5 * 8)) goto LAB_00693d04;
          goto LAB_00693d44;
        }
        local_40._0_4_ = (int)local_40 + 1;
      }
      goto LAB_00693d04;
    }
    goto LAB_00693ad8;
  }
LAB_00693d44:
  local_48 = CONCAT44(6,(undefined4)local_48);
  lVar10 = 0x1fffffffe0;
  uVar12 = local_48 >> 0x10;
  local_48 = local_48 & 0xffffffffffff0000;
  local_40 = CONCAT44(local_40._4_4_,1);
  uVar8 = puVar15[1];
  local_50 = puVar15;
  if ((uVar8 != 0) && ((byte)puVar15[2] != uVar8)) {
    local_48 = CONCAT62((int6)uVar12,uVar8 - 1);
    if (0x671 < *puVar15 - 0x141) {
      FUN_006d1fac(&local_50,0xf);
      if ((int)local_40 != 0xf) goto LAB_00693d98;
    }
    lVar10 = (local_48 & 0xffff) << 5;
  }
LAB_00693d98:
  local_d8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 0x10);
  sVar7 = FUN_006d74c4(&local_d8,0x44);
  if (sVar7 == 0) {
    if ((bVar2 & 0xfd) == 1) {
      local_70 = (ushort *)CONCAT71(local_70._1_7_,bVar2);
      local_38 = local_58;
      local_50 = local_70;
      local_48 = uStack_68;
      local_40 = local_60;
      local_110 = 3;
      local_108 = 4;
      uVar16 = local_60;
    }
    else {
      local_110 = 4;
      local_108 = 3;
      bVar2 = bVar3;
    }
    local_e0 = 0;
    if (**(short **)(param_2 + 0x18) == 0x239) {
      if (bVar2 == 3) {
        lVar10 = FUN_00fcdc28();
        if (*(long *)(uVar16 + 0x20) == lVar10) {
          lVar10 = *(long *)(uVar16 + 0x28) + 8;
        }
        else {
          lVar10 = uVar16 + 0x20;
        }
        cVar6 = FUN_00fd1e40(lVar10,&local_e0);
      }
      else {
        puVar13 = &local_48;
        FUN_00fd1d68((int)uVar16,local_88);
        uVar11 = FUN_00fcdbec();
        FUN_00fd5fac(puVar13,local_88,uVar11);
        FUN_00fce240(local_88);
        uVar16 = local_48;
        uVar12 = FUN_00fcdc28();
        if (uVar16 == uVar12) {
          puVar13 = (undefined8 *)(local_40 + 8);
        }
        cVar6 = FUN_00fd1e40(puVar13,&local_e0);
        uVar16 = local_40;
        if (uVar12 == local_48) {
          if (local_40 != 0) {
            uVar18 = local_40 + *(long *)(local_40 - 8) * 0x20;
            while (uVar19 = uVar18, uVar16 != uVar18) {
              while (uVar18 = uVar19 - 0x20, uVar12 != *(ulong *)(uVar19 - 0x18)) {
                FUN_00fce240(uVar19 - 0x18);
                uVar19 = uVar18;
                if (uVar16 == uVar18) goto LAB_006942d8;
              }
              lVar10 = *(long *)(uVar19 - 0x10);
              if (lVar10 != 0) {
                lVar14 = lVar10 + *(long *)(lVar10 + -8) * 0x20;
                while (lVar17 = lVar14, lVar10 != lVar14) {
                  while (lVar14 = lVar17 + -0x20, uVar12 != *(ulong *)(lVar17 + -0x18)) {
                    FUN_00fce240(lVar17 + -0x18);
                    lVar17 = lVar14;
                    if (lVar10 == lVar14) goto LAB_0069431c;
                  }
                  lVar17 = *(long *)(lVar17 + -0x10);
                  if (lVar17 != 0) {
                    for (lVar21 = lVar17 + *(long *)(lVar17 + -8) * 0x20; lVar17 != lVar21;
                        lVar21 = lVar21 + -0x20) {
                      FUN_005deeac(lVar21 + -0x18);
                    }
                    operator_delete__((void *)(lVar17 + -8));
                  }
                }
LAB_0069431c:
                operator_delete__((void *)(lVar10 + -8));
              }
            }
LAB_006942d8:
            operator_delete__((void *)(uVar16 - 8));
          }
        }
        else {
          FUN_00fce240(&local_48);
        }
      }
      if (cVar6 != '\0') {
LAB_00693e60:
        puVar13 = operator_new(0x18);
        puVar13[1] = param_2;
        *puVar13 = &PTR_LAB_013640e0;
        *(undefined4 *)(puVar13 + 2) = local_108;
        *(undefined4 *)((long)puVar13 + 0x14) = local_110;
        *param_1 = puVar13;
        return param_1;
      }
    }
    else {
      uVar9 = FUN_00e5deb4(uVar16 & 0xffffffff);
      puVar13 = &local_48;
      FUN_00fd1d68(uVar9,local_88);
      uVar11 = FUN_00fcdbec();
      FUN_00fd5fac(puVar13,local_88,uVar11);
      FUN_00fce240(local_88);
      uVar12 = local_48;
      uVar18 = FUN_00fcdc28();
      if (uVar12 == uVar18) {
        puVar13 = (undefined8 *)(local_40 + 8);
      }
      cVar6 = FUN_00fd1e40(puVar13,local_dc);
      uVar12 = local_40;
      if (uVar18 == local_48) {
        if (local_40 != 0) {
          uVar19 = local_40 + *(long *)(local_40 - 8) * 0x20;
          while (uVar12 != uVar19) {
            uVar20 = uVar19 - 0x20;
            if (uVar18 == *(ulong *)(uVar19 - 0x18)) {
              lVar10 = *(long *)(uVar19 - 0x10);
              uVar19 = uVar20;
              if (lVar10 != 0) {
                lVar14 = lVar10 + *(long *)(lVar10 + -8) * 0x20;
                while (lVar17 = lVar14, lVar10 != lVar14) {
                  while (lVar14 = lVar17 + -0x20, uVar18 != *(ulong *)(lVar17 + -0x18)) {
                    FUN_00fce240(lVar17 + -0x18);
                    lVar17 = lVar14;
                    if (lVar10 == lVar14) goto LAB_006944ac;
                  }
                  lVar17 = *(long *)(lVar17 + -0x10);
                  if (lVar17 != 0) {
                    for (lVar21 = lVar17 + *(long *)(lVar17 + -8) * 0x20; lVar17 != lVar21;
                        lVar21 = lVar21 + -0x20) {
                      FUN_005deeac(lVar21 + -0x18);
                    }
                    operator_delete__((void *)(lVar17 + -8));
                  }
                }
LAB_006944ac:
                operator_delete__((void *)(lVar10 + -8));
              }
            }
            else {
              FUN_00fce240(uVar19 - 0x18);
              uVar19 = uVar20;
            }
          }
          operator_delete__((void *)(uVar12 - 8));
        }
      }
      else {
        FUN_00fce240(&local_48);
      }
      if (cVar6 != '\0') {
        puVar13 = &local_48;
        uVar9 = FUN_00e5deb4(uVar16 >> 0x10);
        FUN_00fd1d68(uVar9,local_88);
        FUN_00fd5fac(puVar13,local_88,uVar11);
        FUN_00fce240(local_88);
        if (uVar18 == local_48) {
          puVar13 = (undefined8 *)(local_40 + 8);
        }
        cVar6 = FUN_00fd1e40(puVar13,local_88);
        uVar16 = local_40;
        if (uVar18 == local_48) {
          if (local_40 != 0) {
            uVar12 = local_40 + *(long *)(local_40 - 8) * 0x20;
            while (uVar19 = uVar12, uVar16 != uVar12) {
              while (uVar12 = uVar19 - 0x20, uVar18 != *(ulong *)(uVar19 - 0x18)) {
                FUN_00fce240(uVar19 - 0x18);
                uVar19 = uVar12;
                if (uVar16 == uVar12) goto LAB_00694580;
              }
              lVar10 = *(long *)(uVar19 - 0x10);
              if (lVar10 != 0) {
                lVar14 = lVar10 + *(long *)(lVar10 + -8) * 0x20;
                while (lVar17 = lVar14, lVar10 != lVar14) {
                  while (lVar14 = lVar17 + -0x20, uVar18 != *(ulong *)(lVar17 + -0x18)) {
                    FUN_00fce240(lVar17 + -0x18);
                    lVar17 = lVar14;
                    if (lVar10 == lVar14) goto LAB_006945c4;
                  }
                  lVar17 = *(long *)(lVar17 + -0x10);
                  if (lVar17 != 0) {
                    for (lVar21 = lVar17 + *(long *)(lVar17 + -8) * 0x20; lVar17 != lVar21;
                        lVar21 = lVar21 + -0x20) {
                      FUN_005deeac(lVar21 + -0x18);
                    }
                    operator_delete__((void *)(lVar17 + -8));
                  }
                }
LAB_006945c4:
                operator_delete__((void *)(lVar10 + -8));
              }
            }
LAB_00694580:
            operator_delete__((void *)(uVar16 - 8));
          }
        }
        else {
          FUN_00fce240(&local_48);
        }
        if (cVar6 != '\0') {
          local_e0 = (uint)local_dc[0] | (int)local_88[0] << 0x10;
          goto LAB_00693e60;
        }
      }
    }
  }
  goto LAB_00693ad8;
code_r0x00693fc4:
  local_48 = CONCAT62(uVar4,(ushort)bVar1);
  if ((int)(local_50[1] - 1) <= (int)(uint)bVar1) {
    FUN_005bcd74((long)&local_48 + 4);
    if ((int)local_40 != 0xf) goto LAB_00693d44;
    local_48 = CONCAT62(local_48._2_6_,local_50[1] - 1);
    uVar8 = *local_50;
joined_r0x006940b4:
    if (0x671 < uVar8 - 0x141) {
      local_40._0_4_ = 0xf;
      FUN_006d1fac(&local_50,0xf);
      goto LAB_00693d04;
    }
    local_40._0_4_ = 0xf;
  }
  goto LAB_00693d0c;
}

