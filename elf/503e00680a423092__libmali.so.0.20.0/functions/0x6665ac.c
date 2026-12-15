// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_006665ac
// address: 0x6665ac
// body: available
// range: 0x6665ac-0x6670f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00666f90) */
/* WARNING: Removing unreachable block (ram,0x00666f9c) */
/* WARNING: Removing unreachable block (ram,0x00667008) */
/* WARNING: Removing unreachable block (ram,0x00667014) */
/* WARNING: Removing unreachable block (ram,0x00667070) */
/* WARNING: Removing unreachable block (ram,0x00666eac) */
/* WARNING: Removing unreachable block (ram,0x00667024) */
/* WARNING: Removing unreachable block (ram,0x00666eb8) */
/* WARNING: Removing unreachable block (ram,0x00667034) */

undefined8 * FUN_006665ac(undefined8 *param_1,char *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar7 = local_20;
  if (*param_2 == '\0') {
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = (ushort *)((ulong)*(uint *)(param_2 + 4) << 0x20);
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
    iVar3 = *(int *)(param_1 + 0xb);
    iVar10 = iVar3 + 6;
    if ((iVar3 - 3U < 6) || ((iVar10 = iVar3 + 0xe, iVar10 != 0x10 && (iVar10 != 0)))) {
      local_20 = (ushort *)param_1[6];
      local_18 = CONCAT44(6,(undefined4)local_18);
      uVar8 = local_18 >> 0x10;
      local_18 = local_18 & 0xffffffffffff0000;
      local_10 = CONCAT44(local_10._4_4_,1);
      uVar4 = local_20[1];
      if (uVar4 == 0) {
LAB_006669fc:
        local_10 = CONCAT44(local_10._4_4_,0x10);
        local_18 = CONCAT44(7,(undefined4)local_18);
        iVar3 = 0x10;
LAB_00666a10:
        if (iVar10 != iVar3) {
          iVar3 = *(int *)(param_1 + 0xb);
          goto LAB_00666a1c;
        }
      }
      else {
        uVar6 = iVar10 - 1;
        iVar3 = iVar10;
        if (1 < uVar6) {
LAB_006668ac:
          bVar1 = (byte)local_20[2];
          if (bVar1 == uVar4) goto LAB_006669fc;
          uVar6 = iVar3 - 3;
          if (uVar6 < 6) {
            iVar9 = 0;
            uVar4 = *local_20;
            uVar5 = uVar6;
joined_r0x00666e88:
            local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
            if (uVar4 - 0x141 < 0x672) {
              local_10 = CONCAT44(local_10._4_4_,iVar3);
              uVar5 = iVar9 + (uint)bVar1 + uVar5 * 2;
              local_18 = CONCAT62(local_18._2_6_,(short)uVar5);
              if ((int)(local_20[1] - 1) <= (int)(uVar5 & 0xffff)) {
                if (iVar3 - 1U < 2) {
                  iVar3 = 3;
                  local_10 = CONCAT44(local_10._4_4_,3);
                }
                else if (uVar6 < 0xc) {
                  iVar3 = 0xf;
                  local_10 = CONCAT44(local_10._4_4_,0xf);
                }
                else {
                  iVar3 = 0x10;
                  local_10 = CONCAT44(local_10._4_4_,0x10);
                }
                goto LAB_00666928;
              }
            }
            else {
              local_10 = CONCAT44(local_10._4_4_,iVar3);
              FUN_006d21d8(&local_20,iVar3);
              iVar3 = (int)local_10;
            }
          }
          else {
            if (iVar3 - 9U < 6) {
              iVar9 = 1;
              uVar4 = *local_20;
              uVar5 = iVar3 - 9U;
              goto joined_r0x00666e88;
            }
LAB_00666928:
            if (iVar3 != 0xf) goto LAB_006669fc;
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (*local_20 - 0x141 < 0x672) {
              local_10 = CONCAT44(local_10._4_4_,0xf);
              iVar3 = 0xf;
            }
            else {
              FUN_006d1fac(&local_20,0xf);
              iVar3 = (int)local_10;
            }
          }
          goto LAB_00666a10;
        }
        uVar5 = (uint)(byte)local_20[2];
        if ((uVar6 & 0xff) <= (uint)(byte)local_20[2]) {
          uVar5 = uVar6;
        }
        local_18 = CONCAT62((int6)uVar8,(ushort)(byte)uVar5);
        if ((uint)(byte)local_20[2] <= (uVar5 & 0xff)) {
          iVar3 = 3;
          local_10 = CONCAT44(local_10._4_4_,3);
          uVar4 = local_20[1];
          goto LAB_006668ac;
        }
      }
      puVar7 = local_20;
      local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
      local_18 = 0;
      local_10 = 0;
      local_20._4_4_ = SUB84(puVar7,4);
      local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
      FUN_00a5f49c(param_1[1],*param_1,&local_20);
      iVar3 = *(int *)(param_1 + 0xb);
    }
LAB_00666a1c:
    if (iVar3 - 1U < 2) {
      sVar2 = *(short *)(param_1 + 10);
      *(ushort *)(param_1 + 10) = sVar2 + 1U;
      puVar7 = (ushort *)param_1[9];
      if ((ushort)(byte)puVar7[2] != (ushort)(sVar2 + 1U)) goto LAB_006667c8;
      uVar6 = *(uint *)((long)param_1 + 0x54);
      if ((uVar6 - 3 < 2) || (uVar6 < 2)) goto LAB_0066671c;
      *(undefined4 *)(param_1 + 0xb) = 3;
      if ((puVar7[1] == 0) || (bVar1 = (byte)puVar7[2], puVar7[1] == (ushort)bVar1))
      goto LAB_0066671c;
      *(ushort *)(param_1 + 10) = (ushort)bVar1;
      *(undefined4 *)(param_1 + 0xb) = 3;
      if (0x671 < *puVar7 - 0x141) {
LAB_00667080:
        FUN_006d21d8(param_1 + 9);
        return param_1;
      }
      *(ushort *)(param_1 + 10) = (ushort)bVar1;
      if ((int)(uint)bVar1 < (int)(puVar7[1] - 1)) {
        return param_1;
      }
      if (uVar6 == 2) {
        *(undefined4 *)(param_1 + 0xb) = 0x10;
      }
      else {
        *(undefined4 *)(param_1 + 0xb) = 0xf;
      }
      if (*(int *)(param_1 + 0xb) != 0xf) goto LAB_0066671c;
LAB_00666cd4:
      *(ushort *)(param_1 + 10) = puVar7[1] - 1;
      uVar4 = *puVar7;
    }
    else {
      uVar6 = iVar3 - 3;
      if (0xb < uVar6) goto LAB_0066671c;
      puVar7 = (ushort *)param_1[9];
      if (0x671 < *puVar7 - 0x141) {
LAB_00666f54:
        FUN_006d2644(param_1 + 9);
        return param_1;
      }
      uVar5 = *(uint *)((long)param_1 + 0x54);
      uVar8 = (ulong)uVar5;
      if (uVar5 != 6) {
        uVar4 = *(short *)(param_1 + 10) + 2;
        *(ushort *)(param_1 + 10) = uVar4;
        if (puVar7[1] - 1 == (uint)uVar4 || (int)(puVar7[1] - 1) < (int)(uint)uVar4)
        goto LAB_00666e00;
LAB_0066677c:
        *(int *)(param_1 + 0xb) = iVar3 + 1;
        if (iVar3 + 1 != *(int *)(&DAT_01254894 + uVar8 * 8)) {
          return param_1;
        }
        goto LAB_0066679c;
      }
LAB_00666a58:
      uVar4 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar4;
      if (puVar7[1] - 1 != (uint)uVar4 && (int)(uint)uVar4 <= (int)(puVar7[1] - 1))
      goto LAB_00666a78;
LAB_00666e1c:
      *(undefined4 *)(param_1 + 0xb) = 0xf;
      uVar4 = puVar7[1];
      if ((uVar4 == 0) || ((byte)puVar7[2] == uVar4)) {
LAB_0066671c:
        *(undefined4 *)((long)param_1 + 0x54) = 7;
        *(undefined4 *)(param_1 + 0xb) = 0x10;
        return param_1;
      }
      *(ushort *)(param_1 + 10) = uVar4 - 1;
      uVar4 = *puVar7;
    }
    if (0x671 < uVar4 - 0x141) {
      FUN_006d1fac(param_1 + 9);
      return param_1;
    }
LAB_006669f4:
    *(undefined4 *)(param_1 + 0xb) = 0xf;
    return param_1;
  }
  if (*param_2 == '\x01') {
    local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
    local_10 = *(undefined8 *)(param_2 + 0x10);
    local_18 = 0;
    local_20._4_4_ = SUB84(puVar7,4);
    local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
    iVar3 = *(int *)(param_1 + 0xb);
    iVar10 = iVar3 + 6;
    if ((iVar3 - 3U < 6) || ((iVar10 = iVar3 + 0xe, iVar10 != 0x10 && (iVar10 != 0)))) {
      local_20 = (ushort *)param_1[6];
      local_18 = CONCAT44(6,(undefined4)local_18);
      uVar8 = local_18 >> 0x10;
      local_18 = local_18 & 0xffffffffffff0000;
      local_10 = CONCAT44(local_10._4_4_,1);
      uVar4 = local_20[1];
      if (uVar4 == 0) {
LAB_00666c20:
        local_10 = CONCAT44(local_10._4_4_,0x10);
        local_18 = CONCAT44(7,(undefined4)local_18);
        iVar3 = 0x10;
LAB_00666c30:
        if (iVar3 != iVar10) {
          iVar3 = *(int *)(param_1 + 0xb);
          goto LAB_00666c3c;
        }
      }
      else {
        uVar6 = iVar10 - 1;
        if (1 < uVar6) {
          iVar3 = iVar10;
LAB_00666b80:
          bVar1 = (byte)local_20[2];
          if (bVar1 == uVar4) goto LAB_00666c20;
          uVar6 = iVar3 - 3;
          if (uVar6 < 6) {
            local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
            iVar9 = 0;
            if (*local_20 - 0x141 < 0x672) goto LAB_00666bc0;
LAB_00666fc8:
            local_10 = CONCAT44(local_10._4_4_,iVar3);
            FUN_006d21d8(&local_20);
            iVar3 = (int)local_10;
          }
          else {
            uVar6 = iVar3 - 9;
            if (uVar6 < 6) {
              local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
              iVar9 = 1;
              if (0x671 < *local_20 - 0x141) goto LAB_00666fc8;
LAB_00666bc0:
              local_10 = CONCAT44(local_10._4_4_,iVar3);
              uVar6 = iVar9 + (uint)bVar1 + uVar6 * 2;
              local_18 = CONCAT62(local_18._2_6_,(short)uVar6);
              if ((int)(uVar6 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_00666c30;
              FUN_005bcd74((long)&local_18 + 4);
              iVar3 = (int)local_10;
            }
            if (iVar3 != 0xf) goto LAB_00666c20;
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (*local_20 - 0x141 < 0x672) {
              local_10 = CONCAT44(local_10._4_4_,0xf);
              iVar3 = 0xf;
            }
            else {
              FUN_006d1fac(&local_20);
              iVar3 = (int)local_10;
            }
          }
          goto LAB_00666c30;
        }
        uVar5 = (uint)(byte)local_20[2];
        if ((uVar6 & 0xff) <= (uint)(byte)local_20[2]) {
          uVar5 = uVar6;
        }
        local_18 = CONCAT62((int6)uVar8,(ushort)(byte)uVar5);
        if ((uint)(byte)local_20[2] <= (uVar5 & 0xff)) {
          iVar3 = 3;
          local_10 = CONCAT44(local_10._4_4_,3);
          uVar4 = local_20[1];
          goto LAB_00666b80;
        }
      }
      puVar7 = local_20;
      local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
      local_18 = 0;
      local_10 = 0;
      local_20._4_4_ = SUB84(puVar7,4);
      local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
      FUN_00a5f49c(param_1[1],*param_1,&local_20);
      iVar3 = *(int *)(param_1 + 0xb);
    }
LAB_00666c3c:
    if (iVar3 - 1U < 2) goto LAB_006667a8;
    uVar6 = iVar3 - 3;
    if (0xb < uVar6) goto LAB_0066671c;
    puVar7 = (ushort *)param_1[9];
    if (0x671 < *puVar7 - 0x141) goto LAB_00666f54;
    uVar5 = *(uint *)((long)param_1 + 0x54);
    uVar8 = (ulong)uVar5;
    if (uVar5 != 6) {
      uVar4 = *(short *)(param_1 + 10) + 2;
      *(ushort *)(param_1 + 10) = uVar4;
      if (puVar7[1] - 1 == (uint)uVar4 || (int)(puVar7[1] - 1) < (int)(uint)uVar4) {
        if (((uVar5 - 3 < 2) || (uVar5 < 2)) || (uVar5 == 2)) goto LAB_0066671c;
        goto LAB_00666cb4;
      }
      goto LAB_0066677c;
    }
    uVar4 = *(short *)(param_1 + 10) + 1;
    *(ushort *)(param_1 + 10) = uVar4;
    if (puVar7[1] - 1 == (uint)uVar4 || (int)(puVar7[1] - 1) < (int)(uint)uVar4) {
LAB_00666cb4:
      *(undefined4 *)(param_1 + 0xb) = 0xf;
      if ((puVar7[1] == 0) || ((ushort)(byte)puVar7[2] == puVar7[1])) goto LAB_0066671c;
      puVar7 = (ushort *)param_1[9];
      goto LAB_00666cd4;
    }
LAB_00666a78:
    if (uVar6 < 6) {
      *(int *)(param_1 + 0xb) = iVar3 + 6;
      return param_1;
    }
    if (iVar3 != 0xe) {
      *(int *)(param_1 + 0xb) = iVar3 + -5;
      return param_1;
    }
    goto LAB_006669f4;
  }
  FUN_00a627bc(param_1[1]);
  iVar3 = *(int *)(param_1 + 0xb);
  iVar10 = iVar3 + 6;
  if ((iVar3 - 3U < 6) || ((iVar10 = iVar3 + 0xe, iVar10 != 0x10 && (iVar10 != 0)))) {
    local_20 = (ushort *)param_1[6];
    local_18 = CONCAT44(6,(undefined4)local_18);
    uVar8 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    local_10 = CONCAT44(local_10._4_4_,1);
    uVar4 = local_20[1];
    if (uVar4 == 0) {
LAB_006666e4:
      local_10 = CONCAT44(local_10._4_4_,0x10);
      local_18 = CONCAT44(7,(undefined4)local_18);
      iVar3 = 0x10;
LAB_006666f4:
      if (iVar10 != iVar3) {
        iVar3 = *(int *)(param_1 + 0xb);
        goto LAB_00666700;
      }
    }
    else {
      uVar6 = iVar10 - 1;
      if (1 < uVar6) {
        iVar3 = iVar10;
LAB_00666638:
        bVar1 = (byte)local_20[2];
        if (bVar1 == uVar4) goto LAB_006666e4;
        uVar6 = iVar3 - 3;
        if (uVar6 < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
          iVar9 = 0;
          uVar5 = uVar6;
          if (0x671 < *local_20 - 0x141) goto LAB_00666678;
LAB_006666a8:
          local_10 = CONCAT44(local_10._4_4_,iVar3);
          uVar5 = iVar9 + (uint)bVar1 + uVar5 * 2;
          local_18 = CONCAT62(local_18._2_6_,(short)uVar5);
          if ((int)(local_20[1] - 1) <= (int)(uVar5 & 0xffff)) {
            if (uVar6 < 0xc) {
              iVar3 = 0xf;
              local_10 = CONCAT44(local_10._4_4_,0xf);
            }
            else {
              iVar3 = 0x10;
              local_10 = CONCAT44(local_10._4_4_,0x10);
            }
            goto LAB_006666dc;
          }
        }
        else if (iVar3 - 9U < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
          iVar9 = 1;
          uVar5 = iVar3 - 9U;
          if (*local_20 - 0x141 < 0x672) goto LAB_006666a8;
LAB_00666678:
          local_10 = CONCAT44(local_10._4_4_,iVar3);
          FUN_006d21d8(&local_20);
          iVar3 = (int)local_10;
        }
        else {
LAB_006666dc:
          if (iVar3 != 0xf) goto LAB_006666e4;
          local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
          if (*local_20 - 0x141 < 0x672) {
            local_10 = CONCAT44(local_10._4_4_,0xf);
            iVar3 = 0xf;
          }
          else {
            FUN_006d1fac(&local_20);
            iVar3 = (int)local_10;
          }
        }
        goto LAB_006666f4;
      }
      uVar5 = (uint)(byte)local_20[2];
      if ((uVar6 & 0xff) <= (uint)(byte)local_20[2]) {
        uVar5 = uVar6;
      }
      local_18 = CONCAT62((int6)uVar8,(ushort)(byte)uVar5);
      if ((uint)(byte)local_20[2] <= (uVar5 & 0xff)) {
        iVar3 = 3;
        local_10 = CONCAT44(local_10._4_4_,3);
        uVar4 = local_20[1];
        goto LAB_00666638;
      }
    }
    puVar7 = local_20;
    local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
    local_18 = 0;
    local_10 = 0;
    local_20._4_4_ = SUB84(puVar7,4);
    local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
    iVar3 = *(int *)(param_1 + 0xb);
  }
LAB_00666700:
  if (1 < iVar3 - 1U) {
    uVar6 = iVar3 - 3;
    if (0xb < uVar6) goto LAB_0066671c;
    puVar7 = (ushort *)param_1[9];
    if (0x671 < *puVar7 - 0x141) goto LAB_00666f54;
    uVar5 = *(uint *)((long)param_1 + 0x54);
    uVar8 = (ulong)uVar5;
    if (uVar5 == 6) goto LAB_00666a58;
    sVar2 = *(short *)(param_1 + 10);
    *(ushort *)(param_1 + 10) = sVar2 + 2U;
    if ((int)(uint)(ushort)(sVar2 + 2U) < (int)(puVar7[1] - 1)) goto LAB_0066677c;
LAB_00666e00:
    if (((uVar5 - 3 < 2) || (uVar5 < 2)) || (uVar5 == 2)) goto LAB_0066671c;
    goto LAB_00666e1c;
  }
LAB_006667a8:
  sVar2 = *(short *)(param_1 + 10);
  *(ushort *)(param_1 + 10) = sVar2 + 1U;
  puVar7 = (ushort *)param_1[9];
  if ((ushort)(byte)puVar7[2] == (ushort)(sVar2 + 1U)) {
    if ((*(uint *)((long)param_1 + 0x54) - 3 < 2) || (*(uint *)((long)param_1 + 0x54) < 2))
    goto LAB_0066671c;
    *(undefined4 *)(param_1 + 0xb) = 3;
    if ((puVar7[1] == 0) || (bVar1 = (byte)puVar7[2], (ushort)bVar1 == puVar7[1]))
    goto LAB_0066671c;
    *(ushort *)(param_1 + 10) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0xb) = 3;
    if (0x671 < *puVar7 - 0x141) goto LAB_00667080;
    *(ushort *)(param_1 + 10) = (ushort)bVar1;
    if ((int)(uint)bVar1 < (int)(puVar7[1] - 1)) {
      return param_1;
    }
    FUN_005bcd74((long)param_1 + 0x54);
    if (*(int *)(param_1 + 0xb) != 0xf) goto LAB_0066671c;
    *(ushort *)(param_1 + 10) = ((ushort *)param_1[9])[1] - 1;
    if (0x671 < *(ushort *)param_1[9] - 0x141) {
      FUN_006d1fac(param_1 + 9,0xf);
      return param_1;
    }
    goto LAB_006669f4;
  }
LAB_006667c8:
  if (*(uint *)((long)param_1 + 0x54) == 6) {
    *(int *)(param_1 + 0xb) = iVar3 + 1;
    return param_1;
  }
  *(int *)(param_1 + 0xb) = iVar3 + 1;
  if (iVar3 + 1 != *(int *)(&DAT_01254894 + (ulong)*(uint *)((long)param_1 + 0x54) * 8)) {
    return param_1;
  }
LAB_0066679c:
  *(undefined4 *)(param_1 + 0xb) = 0x10;
  return param_1;
}

