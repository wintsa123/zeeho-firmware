// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00602700
// address: 0x602700
// body: available
// range: 0x602700-0x603297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00602fcc) */
/* WARNING: Removing unreachable block (ram,0x00602fd8) */
/* WARNING: Removing unreachable block (ram,0x006031bc) */
/* WARNING: Removing unreachable block (ram,0x006031c8) */
/* WARNING: Removing unreachable block (ram,0x00603224) */
/* WARNING: Removing unreachable block (ram,0x00603144) */
/* WARNING: Removing unreachable block (ram,0x006031e8) */
/* WARNING: Removing unreachable block (ram,0x00603150) */
/* WARNING: Removing unreachable block (ram,0x006031d8) */

undefined8 * FUN_00602700(undefined8 *param_1,char *param_2,short param_3)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar7 = local_20;
  bVar3 = (byte)param_3;
  if (*param_2 == '\0') {
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = (ushort *)((ulong)*(uint *)(param_2 + 4) << 0x20);
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
    iVar4 = *(int *)(param_1 + 0xb);
    iVar11 = iVar4 + 6;
    if ((iVar4 - 3U < 6) || ((iVar11 = iVar4 + 0xe, iVar11 != 0x10 && (iVar11 != 0)))) {
      local_20 = (ushort *)param_1[6];
      local_18 = CONCAT44(6,(undefined4)local_18);
      uVar9 = local_18 >> 0x10;
      local_18 = local_18 & 0xffffffffffff0000;
      local_10 = CONCAT44(local_10._4_4_,1);
      uVar8 = local_20[1];
      if (uVar8 == 0) {
LAB_00602bf0:
        local_10 = CONCAT44(local_10._4_4_,0x10);
        local_18 = CONCAT44(7,(undefined4)local_18);
        iVar4 = 0x10;
LAB_00602c00:
        if (iVar11 == iVar4) goto LAB_00602c08;
      }
      else {
        uVar6 = iVar11 - 1;
        if (1 < uVar6) {
          iVar4 = iVar11;
LAB_00602a10:
          bVar1 = (byte)local_20[2];
          if (bVar1 == uVar8) goto LAB_00602bf0;
          uVar6 = iVar4 - 3;
          if (uVar6 < 6) {
            iVar10 = 0;
            uVar8 = *local_20;
            uVar5 = uVar6;
joined_r0x00602fac:
            local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
            if (uVar8 - 0x141 < 0x672) {
              local_10 = CONCAT44(local_10._4_4_,iVar4);
              uVar5 = iVar10 + (uint)bVar1 + uVar5 * 2;
              local_18 = CONCAT62(local_18._2_6_,(short)uVar5);
              if ((int)(local_20[1] - 1) <= (int)(uVar5 & 0xffff)) {
                if (iVar4 - 1U < 2) {
                  iVar4 = 3;
                  local_10 = CONCAT44(local_10._4_4_,3);
                }
                else if (uVar6 < 0xc) {
                  iVar4 = 0xf;
                  local_10 = CONCAT44(local_10._4_4_,0xf);
                }
                else {
                  iVar4 = 0x10;
                  local_10 = CONCAT44(local_10._4_4_,0x10);
                }
                goto LAB_00602a8c;
              }
            }
            else {
              local_10 = CONCAT44(local_10._4_4_,iVar4);
              FUN_006d21d8(&local_20);
              iVar4 = (int)local_10;
            }
          }
          else {
            if (iVar4 - 9U < 6) {
              iVar10 = 1;
              uVar8 = *local_20;
              uVar5 = iVar4 - 9U;
              goto joined_r0x00602fac;
            }
LAB_00602a8c:
            if (iVar4 != 0xf) goto LAB_00602bf0;
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (*local_20 - 0x141 < 0x672) {
              local_10 = CONCAT44(local_10._4_4_,0xf);
              iVar4 = 0xf;
            }
            else {
              FUN_006d1fac(&local_20);
              iVar4 = (int)local_10;
            }
          }
          goto LAB_00602c00;
        }
        uVar5 = (uint)(byte)local_20[2];
        if ((uVar6 & 0xff) <= (uint)(byte)local_20[2]) {
          uVar5 = uVar6;
        }
        local_18 = CONCAT62((int6)uVar9,(ushort)(byte)uVar5);
        if ((uint)(byte)local_20[2] <= (uVar5 & 0xff)) {
          iVar4 = 3;
          local_10 = CONCAT44(local_10._4_4_,3);
          uVar8 = local_20[1];
          goto LAB_00602a10;
        }
LAB_00602c08:
        local_20 = (ushort *)0x0;
        if (param_3 != 0) {
          local_20 = (ushort *)((ulong)bVar3 << 8);
        }
        local_20 = (ushort *)CONCAT71(local_20._1_7_,(param_3 != 0) << 4);
        local_18 = 0;
        local_10 = local_20;
        local_20 = (ushort *)0x1;
        FUN_00a5f49c(param_1[1],*param_1,&local_20);
      }
      iVar4 = *(int *)(param_1 + 0xb);
    }
    if (iVar4 - 1U < 2) {
LAB_00602908:
      sVar2 = *(short *)(param_1 + 10);
      *(ushort *)(param_1 + 10) = sVar2 + 1U;
      puVar7 = (ushort *)param_1[9];
      if ((ushort)(byte)puVar7[2] != (ushort)(sVar2 + 1U)) {
LAB_00602928:
        if (*(uint *)((long)param_1 + 0x54) == 6) {
          *(int *)(param_1 + 0xb) = iVar4 + 1;
          return param_1;
        }
        *(int *)(param_1 + 0xb) = iVar4 + 1;
        if (iVar4 + 1 != *(int *)(&DAT_01254894 + (ulong)*(uint *)((long)param_1 + 0x54) * 8)) {
          return param_1;
        }
LAB_006028fc:
        *(undefined4 *)(param_1 + 0xb) = 0x10;
        return param_1;
      }
      if ((*(uint *)((long)param_1 + 0x54) - 3 < 2) || (*(uint *)((long)param_1 + 0x54) < 2))
      goto LAB_00602878;
      *(undefined4 *)(param_1 + 0xb) = 3;
      if (puVar7[1] == 0) goto LAB_00602878;
      bVar3 = (byte)puVar7[2];
      uVar8 = (ushort)bVar3;
      if (uVar8 == puVar7[1]) goto LAB_00602878;
LAB_00602b84:
      *(ushort *)(param_1 + 10) = uVar8;
      *(undefined4 *)(param_1 + 0xb) = 3;
      if (0x671 < *puVar7 - 0x141) {
        FUN_006d21d8(param_1 + 9);
        return param_1;
      }
      *(ushort *)(param_1 + 10) = uVar8;
      if ((int)(uint)bVar3 < (int)(puVar7[1] - 1)) {
        return param_1;
      }
      FUN_005bcd74((long)param_1 + 0x54);
      if (*(int *)(param_1 + 0xb) == 0xf) {
        *(ushort *)(param_1 + 10) = ((ushort *)param_1[9])[1] - 1;
        if (0x671 < *(ushort *)param_1[9] - 0x141) {
          FUN_006d1fac(param_1 + 9,0xf);
          return param_1;
        }
        goto LAB_00602be8;
      }
      goto LAB_00602878;
    }
    uVar6 = iVar4 - 3;
    if (0xb < uVar6) goto LAB_00602878;
    puVar7 = (ushort *)param_1[9];
    if (0x671 < *puVar7 - 0x141) {
LAB_00603108:
      FUN_006d2644(param_1 + 9);
      return param_1;
    }
    uVar5 = *(uint *)((long)param_1 + 0x54);
    uVar9 = (ulong)uVar5;
    if (uVar5 == 6) goto LAB_00602cac;
    uVar8 = *(short *)(param_1 + 10) + 2;
    *(ushort *)(param_1 + 10) = uVar8;
    if (puVar7[1] - 1 != (uint)uVar8 && (int)(uint)uVar8 <= (int)(puVar7[1] - 1)) {
LAB_006028dc:
      *(int *)(param_1 + 0xb) = iVar4 + 1;
      if (iVar4 + 1 != *(int *)(&DAT_01254894 + uVar9 * 8)) {
        return param_1;
      }
      goto LAB_006028fc;
    }
LAB_00602f24:
    if (((uVar5 - 3 < 2) || (uVar5 < 2)) || (uVar5 == 2)) goto LAB_00602878;
LAB_00602f40:
    *(undefined4 *)(param_1 + 0xb) = 0xf;
    uVar8 = puVar7[1];
    if ((uVar8 == 0) || ((byte)puVar7[2] == uVar8)) {
LAB_00602878:
      *(undefined4 *)((long)param_1 + 0x54) = 7;
      *(undefined4 *)(param_1 + 0xb) = 0x10;
      return param_1;
    }
    *(ushort *)(param_1 + 10) = uVar8 - 1;
    uVar8 = *puVar7;
  }
  else {
    if (*param_2 != '\x01') {
      FUN_00a627bc(param_1[1]);
      iVar4 = *(int *)(param_1 + 0xb);
      iVar11 = iVar4 + 6;
      if ((iVar4 - 3U < 6) || ((iVar11 = iVar4 + 0xe, iVar11 != 0x10 && (iVar11 != 0)))) {
        local_20 = (ushort *)param_1[6];
        local_18 = CONCAT44(6,(undefined4)local_18);
        uVar9 = local_18 >> 0x10;
        local_18 = local_18 & 0xffffffffffff0000;
        local_10 = CONCAT44(local_10._4_4_,1);
        uVar8 = local_20[1];
        if (uVar8 == 0) {
LAB_00602840:
          local_10 = CONCAT44(local_10._4_4_,0x10);
          local_18 = CONCAT44(7,(undefined4)local_18);
          iVar4 = 0x10;
LAB_00602850:
          if (iVar11 == iVar4) goto LAB_00602ae0;
        }
        else {
          uVar6 = iVar11 - 1;
          if (1 < uVar6) {
            iVar4 = iVar11;
LAB_00602794:
            bVar1 = (byte)local_20[2];
            if (uVar8 == bVar1) goto LAB_00602840;
            uVar6 = iVar4 - 3;
            if (uVar6 < 6) {
              local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
              iVar10 = 0;
              uVar5 = uVar6;
              if (0x671 < *local_20 - 0x141) goto LAB_006027d4;
LAB_00602804:
              local_10 = CONCAT44(local_10._4_4_,iVar4);
              uVar5 = iVar10 + (uint)bVar1 + uVar5 * 2;
              local_18 = CONCAT62(local_18._2_6_,(short)uVar5);
              if ((int)(local_20[1] - 1) <= (int)(uVar5 & 0xffff)) {
                if (uVar6 < 0xc) {
                  iVar4 = 0xf;
                  local_10 = CONCAT44(local_10._4_4_,0xf);
                }
                else {
                  iVar4 = 0x10;
                  local_10 = CONCAT44(local_10._4_4_,0x10);
                }
                goto LAB_00602838;
              }
            }
            else if (iVar4 - 9U < 6) {
              local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
              iVar10 = 1;
              uVar5 = iVar4 - 9U;
              if (*local_20 - 0x141 < 0x672) goto LAB_00602804;
LAB_006027d4:
              local_10 = CONCAT44(local_10._4_4_,iVar4);
              FUN_006d21d8(&local_20);
              iVar4 = (int)local_10;
            }
            else {
LAB_00602838:
              if (iVar4 != 0xf) goto LAB_00602840;
              local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
              if (*local_20 - 0x141 < 0x672) {
                local_10 = CONCAT44(local_10._4_4_,0xf);
                iVar4 = 0xf;
              }
              else {
                FUN_006d1fac(&local_20);
                iVar4 = (int)local_10;
              }
            }
            goto LAB_00602850;
          }
          uVar5 = (uint)(byte)local_20[2];
          if ((uVar6 & 0xff) <= (uint)(byte)local_20[2]) {
            uVar5 = uVar6;
          }
          local_18 = CONCAT62((int6)uVar9,(ushort)(byte)uVar5);
          if ((uint)(byte)local_20[2] <= (uVar5 & 0xff)) {
            iVar4 = 3;
            local_10 = CONCAT44(local_10._4_4_,3);
            uVar8 = local_20[1];
            goto LAB_00602794;
          }
LAB_00602ae0:
          local_20 = (ushort *)0x0;
          if (param_3 != 0) {
            local_20 = (ushort *)((ulong)bVar3 << 8);
          }
          local_20 = (ushort *)CONCAT71(local_20._1_7_,(param_3 != 0) << 4);
          local_18 = 0;
          local_10 = local_20;
          local_20 = (ushort *)0x1;
          FUN_00a5f49c(param_1[1],*param_1,&local_20);
        }
        iVar4 = *(int *)(param_1 + 0xb);
      }
      if (iVar4 - 1U < 2) goto LAB_00602908;
      uVar6 = iVar4 - 3;
      if (0xb < uVar6) goto LAB_00602878;
      puVar7 = (ushort *)param_1[9];
      if (0x671 < *puVar7 - 0x141) goto LAB_00603108;
      uVar5 = *(uint *)((long)param_1 + 0x54);
      uVar9 = (ulong)uVar5;
      if (uVar5 != 6) {
        sVar2 = *(short *)(param_1 + 10);
        *(ushort *)(param_1 + 10) = sVar2 + 2U;
        if ((int)(uint)(ushort)(sVar2 + 2U) < (int)(puVar7[1] - 1)) goto LAB_006028dc;
        goto LAB_00602f24;
      }
LAB_00602cac:
      uVar8 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar8;
      if (puVar7[1] - 1 != (uint)uVar8 && (int)(uint)uVar8 <= (int)(puVar7[1] - 1)) {
LAB_00602ccc:
        if (uVar6 < 6) {
          *(int *)(param_1 + 0xb) = iVar4 + 6;
          return param_1;
        }
        if (iVar4 != 0xe) {
          *(int *)(param_1 + 0xb) = iVar4 + -5;
          return param_1;
        }
        goto LAB_00602be8;
      }
      goto LAB_00602f40;
    }
    local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
    local_10 = *(undefined8 *)(param_2 + 0x10);
    local_18 = 0;
    local_20._4_4_ = SUB84(puVar7,4);
    local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
    iVar4 = *(int *)(param_1 + 0xb);
    iVar11 = iVar4 + 6;
    if ((iVar4 - 3U < 6) || ((iVar11 = iVar4 + 0xe, iVar11 != 0x10 && (iVar11 != 0)))) {
      local_20 = (ushort *)param_1[6];
      local_18 = CONCAT44(6,(undefined4)local_18);
      uVar9 = local_18 >> 0x10;
      local_18 = local_18 & 0xffffffffffff0000;
      local_10 = CONCAT44(local_10._4_4_,1);
      uVar8 = local_20[1];
      if (uVar8 == 0) {
LAB_00602e1c:
        local_10 = CONCAT44(local_10._4_4_,0x10);
        local_18 = CONCAT44(7,(undefined4)local_18);
        iVar4 = 0x10;
LAB_00602e2c:
        if (iVar11 == iVar4) goto LAB_00602fe8;
      }
      else {
        uVar6 = iVar11 - 1;
        if (1 < uVar6) {
          iVar4 = iVar11;
LAB_00602d7c:
          bVar1 = (byte)local_20[2];
          if (bVar1 == uVar8) goto LAB_00602e1c;
          uVar6 = iVar4 - 3;
          if (uVar6 < 6) {
            local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
            iVar10 = 0;
            if (*local_20 - 0x141 < 0x672) goto LAB_00602dbc;
LAB_0060317c:
            local_10 = CONCAT44(local_10._4_4_,iVar4);
            FUN_006d21d8(&local_20);
            iVar4 = (int)local_10;
          }
          else {
            uVar6 = iVar4 - 9;
            if (uVar6 < 6) {
              local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
              iVar10 = 1;
              if (0x671 < *local_20 - 0x141) goto LAB_0060317c;
LAB_00602dbc:
              local_10 = CONCAT44(local_10._4_4_,iVar4);
              uVar6 = iVar10 + (uint)bVar1 + uVar6 * 2;
              local_18 = CONCAT62(local_18._2_6_,(short)uVar6);
              if ((int)(uVar6 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_00602e2c;
              FUN_005bcd74((long)&local_18 + 4);
              iVar4 = (int)local_10;
            }
            if (iVar4 != 0xf) goto LAB_00602e1c;
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (*local_20 - 0x141 < 0x672) {
              local_10 = CONCAT44(local_10._4_4_,0xf);
              iVar4 = 0xf;
            }
            else {
              FUN_006d1fac(&local_20);
              iVar4 = (int)local_10;
            }
          }
          goto LAB_00602e2c;
        }
        uVar5 = (uint)(byte)local_20[2];
        if ((uVar6 & 0xff) <= (uint)(byte)local_20[2]) {
          uVar5 = uVar6;
        }
        local_18 = CONCAT62((int6)uVar9,(ushort)(byte)uVar5);
        if ((uint)(byte)local_20[2] <= (uVar5 & 0xff)) {
          iVar4 = 3;
          local_10 = CONCAT44(local_10._4_4_,3);
          uVar8 = local_20[1];
          goto LAB_00602d7c;
        }
LAB_00602fe8:
        local_20 = (ushort *)0x0;
        if (param_3 != 0) {
          local_20 = (ushort *)((ulong)bVar3 << 8);
        }
        local_20 = (ushort *)CONCAT71(local_20._1_7_,(param_3 != 0) << 4);
        local_18 = 0;
        local_10 = local_20;
        local_20 = (ushort *)0x1;
        FUN_00a5f49c(param_1[1],*param_1,&local_20);
      }
      iVar4 = *(int *)(param_1 + 0xb);
    }
    if (iVar4 - 1U < 2) {
      sVar2 = *(short *)(param_1 + 10);
      *(ushort *)(param_1 + 10) = sVar2 + 1U;
      puVar7 = (ushort *)param_1[9];
      if ((ushort)(byte)puVar7[2] != (ushort)(sVar2 + 1U)) goto LAB_00602928;
      if ((*(uint *)((long)param_1 + 0x54) - 3 < 2) || (*(uint *)((long)param_1 + 0x54) < 2))
      goto LAB_00602878;
      *(undefined4 *)(param_1 + 0xb) = 3;
      if (puVar7[1] == 0) goto LAB_00602878;
      bVar3 = (byte)puVar7[2];
      uVar8 = (ushort)bVar3;
      if (puVar7[1] == uVar8) goto LAB_00602878;
      goto LAB_00602b84;
    }
    uVar6 = iVar4 - 3;
    if (0xb < uVar6) goto LAB_00602878;
    puVar7 = (ushort *)param_1[9];
    if (0x671 < *puVar7 - 0x141) goto LAB_00603108;
    uVar5 = *(uint *)((long)param_1 + 0x54);
    uVar9 = (ulong)uVar5;
    if (uVar5 != 6) {
      uVar8 = *(short *)(param_1 + 10) + 2;
      *(ushort *)(param_1 + 10) = uVar8;
      if (puVar7[1] - 1 == (uint)uVar8 || (int)(puVar7[1] - 1) < (int)(uint)uVar8) {
        if (((uVar5 - 3 < 2) || (uVar5 < 2)) || (uVar5 == 2)) goto LAB_00602878;
        goto LAB_00602eb0;
      }
      goto LAB_006028dc;
    }
    uVar8 = *(short *)(param_1 + 10) + 1;
    *(ushort *)(param_1 + 10) = uVar8;
    if (puVar7[1] - 1 != (uint)uVar8 && (int)(uint)uVar8 <= (int)(puVar7[1] - 1)) goto LAB_00602ccc;
LAB_00602eb0:
    *(undefined4 *)(param_1 + 0xb) = 0xf;
    if ((puVar7[1] == 0) || ((ushort)(byte)puVar7[2] == puVar7[1])) goto LAB_00602878;
    *(ushort *)(param_1 + 10) = ((ushort *)param_1[9])[1] - 1;
    uVar8 = *(ushort *)param_1[9];
  }
  if (0x671 < uVar8 - 0x141) {
    FUN_006d1fac(param_1 + 9);
    return param_1;
  }
LAB_00602be8:
  *(undefined4 *)(param_1 + 0xb) = 0xf;
  return param_1;
}

