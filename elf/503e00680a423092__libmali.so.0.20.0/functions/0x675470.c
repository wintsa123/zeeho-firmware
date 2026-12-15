// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00675470
// address: 0x675470
// body: available
// range: 0x675470-0x676237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00675470(undefined8 param_1,long param_2,long param_3,ulong *param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ushort *puVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar11 = *(long **)(*(long *)(param_3 + 0x38) + 0x10);
  lVar6 = *plVar11;
  if (*(code **)(lVar6 + 0x70) == (code *)&LAB_005c41dc) {
    lVar12 = plVar11[0x32];
  }
  else {
    lVar12 = (**(code **)(lVar6 + 0x70))(plVar11);
    lVar6 = *plVar11;
  }
  if (*(code **)(lVar6 + 0x28) == (code *)&LAB_005c41c4) {
    lVar6 = plVar11[0x34];
  }
  else {
    lVar6 = (**(code **)(lVar6 + 0x28))(plVar11);
  }
  puVar10 = *(ushort **)(param_2 + 0x18);
  uVar2 = *puVar10;
  if (uVar2 != 0x752) {
    if (*(char *)((long)plVar11 + 0xee) == '\0') {
      return '\0';
    }
    if (uVar2 == 0x760) {
      lVar12 = 0x17180;
    }
    else if (uVar2 == 0x791) {
      lVar12 = 0x1d380;
    }
    else {
      lVar12 = 0x1d840;
      if (uVar2 != 0x419) {
        lVar12 = 0;
      }
    }
    cVar4 = FUN_006cc9bc(puVar10);
    if (cVar4 == '\0') {
      return '\0';
    }
    uVar14 = *(undefined8 *)(param_3 + 0x38);
    puVar10 = *(ushort **)(param_2 + 0x18);
    puVar7 = (ulong *)FUN_00a510d4(uVar14,*(long *)(lVar6 + 8) + lVar12,param_2 + 0x48,0);
    FUN_00a240d8(param_3 + 0x10,puVar7);
    uVar9 = *param_4;
    puVar7[1] = (ulong)param_4;
    *puVar7 = *puVar7 & 7 | uVar9 & 0xfffffffffffffff8;
    *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar7;
    local_18._0_4_ = (uint)local_18 & 0xffff0000;
    local_18 = CONCAT44(6,(uint)local_18);
    *param_4 = (ulong)puVar7 | *param_4 & 7;
    local_20 = puVar10;
    if (puVar10[1] == 0) {
LAB_00675cfc:
      lVar6 = 0x1fffffffe0;
    }
    else {
      bVar1 = (byte)puVar10[2];
      if (puVar10[1] == (ushort)bVar1) goto LAB_00675cfc;
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
      local_10._0_4_ = 3;
      if (*puVar10 - 0x141 < 0x672) {
        if ((int)(puVar10[1] - 1) <= (int)(uint)bVar1) {
          local_10._0_4_ = 0xf;
          local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
          if (*puVar10 - 0x141 < 0x672) goto LAB_00675cfc;
          FUN_006d1fac(&local_20);
          goto LAB_0067604c;
        }
LAB_00675718:
        lVar6 = (local_18 & 0xffff) << 5;
      }
      else {
        FUN_006d21d8(&local_20);
LAB_0067604c:
        lVar6 = 0x1fffffffe0;
        if ((int)local_10 == 3) goto LAB_00675718;
      }
    }
    lVar12 = *(long *)(param_2 + 0x28);
    local_18._0_4_ = (uint)local_18 & 0xffff0000;
    if (*(char *)(lVar12 + lVar6) == '\0') {
      local_10 = CONCAT44(local_10._4_4_,1);
      local_18 = CONCAT44(6,(uint)local_18);
      if (puVar10[1] == 0) {
LAB_00675f98:
        lVar6 = 0x1fffffffe0;
        local_20 = puVar10;
      }
      else {
        bVar1 = (byte)puVar10[2];
        if (puVar10[1] == (ushort)bVar1) goto LAB_00675f98;
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
        local_10 = CONCAT44(local_10._4_4_,3);
        if (*puVar10 - 0x141 < 0x672) {
          local_20 = puVar10;
          if ((int)(uint)bVar1 < (int)(puVar10[1] - 1)) goto LAB_00675d68;
          FUN_005bcd74((long)&local_18 + 4);
          if ((int)local_10 == 0xf) {
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (0x671 < *local_20 - 0x141) {
              FUN_006d1fac(&local_20);
              lVar12 = *(long *)(param_2 + 0x28);
              goto LAB_00676184;
            }
          }
          lVar12 = *(long *)(param_2 + 0x28);
          lVar6 = 0x1fffffffe0;
        }
        else {
          local_20 = puVar10;
          FUN_006d21d8(&local_20);
          lVar12 = *(long *)(param_2 + 0x28);
LAB_00676184:
          if ((int)local_10 == 3) {
LAB_00675d68:
            lVar6 = (local_18 & 0xffff) << 5;
          }
          else {
            lVar6 = 0x1fffffffe0;
          }
        }
      }
      uVar5 = FUN_00670d7c(param_1,*(undefined4 *)(lVar12 + lVar6 + 4));
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = (ushort *)((ulong)uVar5 << 0x20);
      FUN_00a5f49c(puVar7,uVar14,&local_20);
    }
    else {
      local_10 = CONCAT44(local_10._4_4_,1);
      local_18 = CONCAT44(6,(uint)local_18);
      local_20 = puVar10;
      if (puVar10[1] == 0) {
LAB_00675e3c:
        lVar6 = 0x1fffffffe0;
      }
      else {
        bVar1 = (byte)puVar10[2];
        if (puVar10[1] == (ushort)bVar1) goto LAB_00675e3c;
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
        local_10 = CONCAT44(local_10._4_4_,3);
        if (*puVar10 - 0x141 < 0x672) {
          if ((int)(puVar10[1] - 1) <= (int)(uint)bVar1) {
            FUN_005bcd74((long)&local_18 + 4);
            if ((int)local_10 == 0xf) {
              local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
              if (0x671 < *local_20 - 0x141) {
                FUN_006d1fac(&local_20);
                lVar12 = *(long *)(param_2 + 0x28);
                goto LAB_00676148;
              }
            }
            lVar12 = *(long *)(param_2 + 0x28);
            goto LAB_00675e3c;
          }
        }
        else {
          FUN_006d21d8(&local_20);
          lVar12 = *(long *)(param_2 + 0x28);
LAB_00676148:
          if ((int)local_10 != 3) goto LAB_00675e3c;
        }
        lVar6 = (local_18 & 0xffff) << 5;
      }
      FUN_00a5f49c(puVar7,uVar14,lVar12 + lVar6);
    }
    local_18._0_4_ = (uint)local_18 & 0xffff0000;
    local_18 = CONCAT44(6,(uint)local_18);
    local_10 = CONCAT44(local_10._4_4_,1);
    local_20 = puVar10;
    if (puVar10[1] == 0) {
LAB_00675ef8:
      lVar6 = 0x1fffffffe0;
    }
    else {
      bVar1 = (byte)puVar10[2];
      if (puVar10[1] == (ushort)bVar1) goto LAB_00675ef8;
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
      local_10 = CONCAT44(local_10._4_4_,9);
      if (*puVar10 - 0x141 < 0x672) {
        local_18 = CONCAT62(local_18._2_6_,(short)(bVar1 + 1));
        if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 1)) {
          local_10 = CONCAT44(local_10._4_4_,0xf);
          local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
          if (*puVar10 - 0x141 < 0x672) goto LAB_00675ef8;
          FUN_006d1fac(&local_20);
          goto LAB_00675ef0;
        }
      }
      else {
        FUN_006d21d8(&local_20);
LAB_00675ef0:
        if ((int)local_10 != 9) goto LAB_00675ef8;
      }
      lVar6 = (local_18 & 0xffff) << 5;
    }
    lVar12 = 0x1fffffffe0;
    FUN_00a5f49c(puVar7,uVar14,*(long *)(param_2 + 0x28) + lVar6);
    local_18 = CONCAT44(6,(uint)local_18);
    uVar9 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    local_10 = CONCAT44(local_10._4_4_,1);
    uVar2 = puVar10[1];
    local_20 = puVar10;
    if ((uVar2 != 0) && ((byte)puVar10[2] != uVar2)) {
      local_18 = CONCAT62((int6)uVar9,uVar2 - 1);
      if (0x671 < *puVar10 - 0x141) {
        FUN_006d1fac(&local_20,0xf);
        if ((int)local_10 != 0xf) goto LAB_00675f64;
      }
      lVar12 = (local_18 & 0xffff) << 5;
    }
LAB_00675f64:
    FUN_00a5f49c(puVar7,uVar14,*(long *)(param_2 + 0x28) + lVar12);
    return cVar4;
  }
  uVar13 = *(undefined8 *)(param_3 + 0x38);
  uVar14 = 0x105e688;
  if (*(char *)((long)plVar11 + 0xed) != '\0') {
    uVar14 = 0x105e000;
  }
  puVar7 = (ulong *)FUN_00a510d4(uVar13,*(long *)(lVar6 + 8) + 0x1d480,param_2 + 0x48,0);
  FUN_00a240d8(param_3 + 0x10,puVar7);
  uVar9 = *param_4;
  puVar7[1] = (ulong)param_4;
  *puVar7 = *puVar7 & 7 | uVar9 & 0xfffffffffffffff8;
  *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar7;
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  *param_4 = (ulong)puVar7 | *param_4 & 7;
  local_20 = puVar10;
  if (puVar10[1] == 0) {
LAB_00675724:
    lVar6 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_00675724;
    local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
    local_10._0_4_ = 3;
    if (*puVar10 - 0x141 < 0x672) {
      if ((int)(puVar10[1] - 1) <= (int)(uint)bVar1) {
        local_10._0_4_ = 0xf;
        local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_00675724;
        FUN_006d1fac(&local_20);
        goto LAB_0067600c;
      }
LAB_00675624:
      lVar6 = (local_18 & 0xffff) << 5;
    }
    else {
      FUN_006d21d8(&local_20);
LAB_0067600c:
      lVar6 = 0x1fffffffe0;
      if ((int)local_10 == 3) goto LAB_00675624;
    }
  }
  lVar8 = *(long *)(param_2 + 0x28);
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  if (*(char *)(lVar8 + lVar6) == '\0') {
    local_10 = CONCAT44(local_10._4_4_,1);
    local_18 = CONCAT44(6,(uint)local_18);
    local_20 = puVar10;
    if (puVar10[1] == 0) {
LAB_00675ca4:
      lVar6 = 0x1fffffffe0;
    }
    else {
      bVar1 = (byte)puVar10[2];
      if (puVar10[1] == (ushort)bVar1) goto LAB_00675ca4;
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
      local_10 = CONCAT44(local_10._4_4_,3);
      if (*puVar10 - 0x141 < 0x672) {
        if ((int)(puVar10[1] - 1) <= (int)(uint)bVar1) {
          FUN_005bcd74((long)&local_18 + 4);
          if ((int)local_10 == 0xf) {
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (0x671 < *local_20 - 0x141) {
              FUN_006d1fac(&local_20);
              lVar8 = *(long *)(param_2 + 0x28);
              goto LAB_00675fb4;
            }
          }
          lVar8 = *(long *)(param_2 + 0x28);
          goto LAB_00675ca4;
        }
      }
      else {
        FUN_006d21d8(&local_20);
        lVar8 = *(long *)(param_2 + 0x28);
LAB_00675fb4:
        if ((int)local_10 != 3) goto LAB_00675ca4;
      }
      lVar6 = (local_18 & 0xffff) << 5;
    }
    uVar5 = FUN_00670d7c(param_1,*(undefined4 *)(lVar8 + lVar6 + 4));
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = (ushort *)((ulong)uVar5 << 0x20);
    FUN_00a5f49c(puVar7,uVar13,&local_20);
  }
  else {
    local_10 = CONCAT44(local_10._4_4_,1);
    local_18 = CONCAT44(6,(uint)local_18);
    local_20 = puVar10;
    if (puVar10[1] == 0) {
LAB_00675828:
      lVar6 = 0x1fffffffe0;
    }
    else {
      bVar1 = (byte)puVar10[2];
      if (puVar10[1] == (ushort)bVar1) goto LAB_00675828;
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
      local_10 = CONCAT44(local_10._4_4_,3);
      if (*puVar10 - 0x141 < 0x672) {
        if ((int)(puVar10[1] - 1) <= (int)(uint)bVar1) {
          FUN_005bcd74((long)&local_18 + 4);
          if ((int)local_10 == 0xf) {
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (0x671 < *local_20 - 0x141) {
              FUN_006d1fac(&local_20);
              lVar8 = *(long *)(param_2 + 0x28);
              goto LAB_00675fd0;
            }
          }
          lVar8 = *(long *)(param_2 + 0x28);
          goto LAB_00675828;
        }
      }
      else {
        FUN_006d21d8(&local_20);
        lVar8 = *(long *)(param_2 + 0x28);
LAB_00675fd0:
        if ((int)local_10 != 3) goto LAB_00675828;
      }
      lVar6 = (local_18 & 0xffff) << 5;
    }
    FUN_00a5f49c(puVar7,uVar13,lVar8 + lVar6);
  }
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  local_10 = CONCAT44(local_10._4_4_,1);
  local_20 = puVar10;
  if (puVar10[1] == 0) {
LAB_00675c84:
    lVar6 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_00675c84;
    local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
    local_10 = CONCAT44(local_10._4_4_,9);
    if (*puVar10 - 0x141 < 0x672) {
      local_18 = CONCAT62(local_18._2_6_,(short)(bVar1 + 1));
      if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 1)) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_00675c84;
        FUN_006d1fac(&local_20);
        goto LAB_00675c7c;
      }
    }
    else {
      FUN_006d21d8(&local_20);
LAB_00675c7c:
      if ((int)local_10 != 9) goto LAB_00675c84;
    }
    lVar6 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar7,uVar13,*(long *)(param_2 + 0x28) + lVar6);
  uVar5 = FUN_005bd48c(lVar12,10);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (ushort *)((ulong)uVar5 << 0x20);
  FUN_00a5f49c(puVar7,uVar13,&local_20);
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  local_10 = CONCAT44(local_10._4_4_,1);
  local_20 = puVar10;
  if (puVar10[1] == 0) {
LAB_00675c44:
    lVar6 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_00675c44;
    local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
    local_10 = CONCAT44(local_10._4_4_,10);
    if (*puVar10 - 0x141 < 0x672) {
      local_18 = CONCAT62(local_18._2_6_,(short)(bVar1 + 3));
      if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 3)) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_00675c44;
        FUN_006d1fac(&local_20);
        goto LAB_00675c3c;
      }
    }
    else {
      FUN_006d21d8(&local_20);
LAB_00675c3c:
      if ((int)local_10 != 10) goto LAB_00675c44;
    }
    lVar6 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar7,uVar13,*(long *)(param_2 + 0x28) + lVar6);
  uVar5 = FUN_005bd48c(lVar12,9);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (ushort *)((ulong)uVar5 << 0x20);
  FUN_00a5f49c(puVar7,uVar13,&local_20);
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  local_10 = CONCAT44(local_10._4_4_,1);
  local_20 = puVar10;
  if (puVar10[1] == 0) {
LAB_00675c04:
    lVar6 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_00675c04;
    local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
    local_10 = CONCAT44(local_10._4_4_,0xb);
    if (*puVar10 - 0x141 < 0x672) {
      local_18 = CONCAT62(local_18._2_6_,(short)(bVar1 + 5));
      if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 5)) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_00675c04;
        FUN_006d1fac(&local_20);
        goto LAB_00675bfc;
      }
    }
    else {
      FUN_006d21d8(&local_20);
LAB_00675bfc:
      if ((int)local_10 != 0xb) goto LAB_00675c04;
    }
    lVar6 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar7,uVar13,*(long *)(param_2 + 0x28) + lVar6);
  puVar3 = local_20;
  local_18 = 0;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_20._4_4_ = SUB84(puVar3,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  local_10 = uVar14;
  FUN_00a5f49c(puVar7,uVar13,&local_20);
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  local_10 = CONCAT44(local_10._4_4_,1);
  local_20 = puVar10;
  if (puVar10[1] == 0) {
LAB_00675bc4:
    lVar6 = 0x1fffffffe0;
  }
  else {
    bVar1 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar1) goto LAB_00675bc4;
    local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
    local_10 = CONCAT44(local_10._4_4_,0xc);
    if (*puVar10 - 0x141 < 0x672) {
      local_18 = CONCAT62(local_18._2_6_,(short)(bVar1 + 7));
      if ((int)(puVar10[1] - 1) <= (int)(bVar1 + 7)) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        local_18 = CONCAT62(local_18._2_6_,puVar10[1] - 1);
        if (*puVar10 - 0x141 < 0x672) goto LAB_00675bc4;
        FUN_006d1fac(&local_20);
        goto LAB_00675bbc;
      }
    }
    else {
      FUN_006d21d8(&local_20);
LAB_00675bbc:
      if ((int)local_10 != 0xc) goto LAB_00675bc4;
    }
    lVar6 = (local_18 & 0xffff) << 5;
  }
  lVar12 = 0x1fffffffe0;
  FUN_00a5f49c(puVar7,uVar13,*(long *)(param_2 + 0x28) + lVar6);
  local_18 = CONCAT44(6,(uint)local_18);
  uVar9 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  uVar2 = puVar10[1];
  local_20 = puVar10;
  if ((uVar2 != 0) && ((byte)puVar10[2] != uVar2)) {
    local_18 = CONCAT62((int6)uVar9,uVar2 - 1);
    if (0x671 < *puVar10 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      if ((int)local_10 != 0xf) goto LAB_00675b54;
    }
    lVar12 = (local_18 & 0xffff) << 5;
  }
LAB_00675b54:
  FUN_00a5f49c(puVar7,uVar13,*(long *)(param_2 + 0x28) + lVar12);
  return '\x01';
}

