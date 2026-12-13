// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005bd83c
// address: 0x5bd83c
// body: available
// range: 0x5bd83c-0x5be2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_005bd83c(long param_1,ulong *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  void *__s;
  ulong uVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  long lVar16;
  uint uVar17;
  code *pcVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  long *plVar25;
  ulong *local_88;
  long local_80;
  void *local_58;
  ulong local_50;
  uint local_48;
  undefined1 *local_40;
  uint local_38;
  uint local_34;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar7 = *(ushort *)param_2[3];
  if (uVar7 != 0x53b) {
    if (uVar7 < 0x53c) {
      if (((uVar7 != 0x4dd) && (uVar7 != 0x4eb)) && (uVar7 != 0x49a)) {
        return param_2;
      }
    }
    else if (uVar7 != 0x63c) {
      if (uVar7 < 0x63d) {
        if (uVar7 != 0x575) {
          return param_2;
        }
      }
      else if ((uVar7 != 0x751) && (uVar7 != 0x78b)) {
        return param_2;
      }
    }
  }
  local_80 = 0;
  lVar12 = *(long *)(param_2[4] + 0x38);
  pcVar18 = *(code **)(**(long **)(lVar12 + 0x10) + 0x28);
  if (pcVar18 != (code *)&LAB_005bb2fc) {
    local_80 = (*pcVar18)();
  }
  local_48 = *(uint *)(param_1 + 0x10);
  uVar11 = local_48 + 0x3f >> 6;
  uVar23 = (ulong)uVar11;
  uVar4 = *(uint *)(param_2[5] + 4);
  local_58 = (void *)0x0;
  local_50 = 0;
  __s = malloc(uVar23 << 3);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  local_58 = __s;
  local_50 = uVar23;
  if (uVar11 != 0) {
    memset(__s,0,uVar23 << 3);
  }
  *(ulong *)((long)__s + (ulong)(uVar4 >> 6) * 8) =
       *(ulong *)((long)__s + (ulong)(uVar4 >> 6) * 8) | 1L << (uVar4 & 0x3f);
  FUN_00608bb8(param_1,&local_58);
  local_38 = 0;
  local_34 = 4;
  local_40 = local_30;
  if (local_48 == 0) {
    uVar23 = 0;
  }
  else {
    uVar11 = local_48 - 1 >> 6;
    uVar23 = 0;
    do {
      uVar13 = *(ulong *)((long)local_58 + uVar23 * 8);
      uVar17 = (uint)uVar23;
      uVar23 = uVar13 & 0xffffffffffffffffU >> (~(local_48 - 1) & 0x3f);
      if (uVar11 != uVar17) {
        uVar23 = uVar13;
      }
      if (uVar23 != 0) {
        uVar23 = (uVar23 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar23 & 0x5555555555555555) << 1;
        uVar23 = (uVar23 & 0xcccccccccccccccc) >> 2 | (uVar23 & 0x3333333333333333) << 2;
        uVar23 = (uVar23 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar23 = (uVar23 & 0xff00ff00ff00ff00) >> 8 | (uVar23 & 0xff00ff00ff00ff) << 8;
        uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
        iVar10 = (int)LZCOUNT(uVar23 >> 0x20 | uVar23 << 0x20) + uVar17 * 0x40;
        if (-1 < iVar10) {
          local_20 = (ushort *)CONCAT44(local_20._4_4_,iVar10);
          goto LAB_005bdf74;
        }
        break;
      }
      uVar23 = (ulong)(uVar17 + 1);
    } while (uVar17 + 1 <= uVar11);
    uVar23 = 0;
  }
  goto LAB_005bd9c0;
LAB_005bdf74:
  uVar11 = iVar10 + 1;
  *(undefined4 *)(local_40 + (ulong)local_38 * 4) = (undefined4)local_20;
  local_38 = local_38 + 1;
  if (uVar11 != local_48) {
    uVar17 = uVar11 >> 6;
    uVar8 = local_48 - 1 >> 6;
    if (uVar8 < uVar17) goto LAB_005be054;
    uVar23 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar11 & 0x3f)) & 0x3f));
    uVar19 = uVar17;
    if ((uVar11 & 0x3f) == 0) {
      uVar23 = 0xffffffffffffffff;
    }
    while( true ) {
      uVar21 = *(ulong *)((long)local_58 + (ulong)uVar19 * 8);
      uVar13 = uVar21 & uVar23;
      if (uVar17 != uVar19) {
        uVar13 = uVar21;
      }
      uVar21 = uVar13 & 0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1 & 0x3f)) & 0x3f);
      if (uVar8 != uVar19) {
        uVar21 = uVar13;
      }
      if (uVar21 != 0) break;
      uVar19 = uVar19 + 1;
      if (uVar8 < uVar19) goto LAB_005be054;
    }
    uVar23 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1;
    uVar23 = (uVar23 & 0xcccccccccccccccc) >> 2 | (uVar23 & 0x3333333333333333) << 2;
    uVar23 = (uVar23 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar23 = (uVar23 & 0xff00ff00ff00ff00) >> 8 | (uVar23 & 0xff00ff00ff00ff) << 8;
    uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
    iVar10 = (int)LZCOUNT(uVar23 >> 0x20 | uVar23 << 0x20) + uVar19 * 0x40;
    if (iVar10 < 0) goto LAB_005be054;
    local_20 = (ushort *)CONCAT44(local_20._4_4_,iVar10);
    if (local_34 <= local_38) {
      FUN_00ffe354(&local_40,local_30,0,4);
    }
    goto LAB_005bdf74;
  }
LAB_005be054:
  uVar23 = (ulong)local_38 << 2;
LAB_005bd9c0:
  puVar3 = local_40;
  puVar2 = local_40 + uVar23;
  if (puVar2 == local_40) {
LAB_005bda2c:
    cVar9 = *(char *)(*(long *)(param_1 + 0x118) + 0xf3);
  }
  else {
    FUN_005bc750(local_40,puVar2,(0x3f - LZCOUNT((long)uVar23 >> 2)) * 2,param_1);
    if (0x43 < uVar23) {
      puVar1 = puVar3 + 0x40;
      FUN_005bc170(puVar3,puVar1,param_1);
      for (; puVar2 != puVar1; puVar1 = puVar1 + 4) {
        FUN_005bc0e0(puVar1,param_1);
      }
      goto LAB_005bda2c;
    }
    FUN_005bc170(puVar3,puVar2,param_1);
    cVar9 = *(char *)(*(long *)(param_1 + 0x118) + 0xf3);
  }
  if (cVar9 != '\0') {
    local_20 = (ushort *)param_2[8];
    if (((ulong)local_20 & 0xfffffffffffffff8) == 0) {
LAB_005be090:
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1000,0x5be09c);
      (*pcVar18)();
    }
    if (((ulong)local_20 & 7) == 0) {
      if (((ulong)local_20 & 7) == 0) {
        uVar23 = (ulong)local_20 & 0xfffffffffffffff8;
      }
      else {
        uVar23 = 0;
      }
      param_2[8] = uVar23;
    }
    else {
      if ((((uint)local_20 & 7) != 3) || (((ulong)local_20 & 0xfffffffffffffff8) == 0))
      goto LAB_005be090;
      uVar23 = *(ulong *)(((ulong)local_20 & 0xfffffffffffffff8) + 8);
    }
    iVar10 = FUN_00a7a5a8(uVar23);
    if (iVar10 == 0) {
      uVar11 = FUN_00a7a8d4(uVar23);
      cVar9 = FUN_005bd528(param_1,&local_40,uVar11 & 0xf,0x10);
      puVar2 = local_40;
      if (cVar9 != '\0') {
        uVar23 = (ulong)local_38 * 4;
        puVar3 = local_40 + uVar23;
        if (local_40 != puVar3) {
          FUN_005bca14(local_40,puVar3,(0x3f - LZCOUNT((long)uVar23 >> 2)) * 2,param_1);
          if (uVar23 < 0x44) {
            FUN_005bc278(puVar2,puVar3,param_1);
          }
          else {
            puVar1 = puVar2 + 0x40;
            FUN_005bc278(puVar2,puVar1,param_1);
            for (; puVar3 != puVar1; puVar1 = puVar1 + 4) {
              FUN_005bc050(puVar1,param_1);
            }
          }
        }
      }
    }
  }
  local_20 = (ushort *)param_2[3];
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  local_10 = CONCAT44(local_10._4_4_,1);
  if ((local_20[1] == 0) || (bVar6 = (byte)local_20[2], local_20[1] == (ushort)bVar6)) {
LAB_005bde94:
    lVar16 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT62(local_18._2_6_,(ushort)bVar6);
    local_10 = CONCAT44(local_10._4_4_,6);
    if (*local_20 - 0x141 < 0x672) {
      local_18 = CONCAT62(local_18._2_6_,(short)(bVar6 + 6));
      if ((int)(local_20[1] - 1) <= (int)(bVar6 + 6)) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
        if (*local_20 - 0x141 < 0x672) goto LAB_005bde94;
        FUN_006d1fac(&local_20);
        goto LAB_005bde8c;
      }
    }
    else {
      FUN_006d21d8(&local_20);
LAB_005bde8c:
      if ((int)local_10 != 6) goto LAB_005bde94;
    }
    lVar16 = (local_18 & 0xffff) << 5;
  }
  lVar16 = *(long *)(param_2[5] + lVar16 + 0x10);
  local_88 = param_2;
  if (local_38 != 0) {
    uVar23 = 0;
    uVar13 = 0;
    do {
      puVar15 = param_2;
      if (uVar23 < (ulong)local_38 - 1) {
        uVar21 = param_2[4];
        puVar15 = (ulong *)FUN_00a51ce8(lVar12,param_2);
        FUN_00a240d8(uVar21 + 0x10,puVar15);
        uVar21 = *param_2;
        puVar15[1] = (ulong)param_2;
        *puVar15 = *puVar15 & 7 | uVar21 & 0xfffffffffffffff8;
        *(ulong **)((uVar21 & 0xfffffffffffffff8) + 8) = puVar15;
        *param_2 = (ulong)puVar15 | *param_2 & 7;
      }
      lVar22 = *(long *)(param_1 + 0xf0);
      lVar20 = *(long *)(param_1 + 0xf8);
      uVar5 = *(undefined4 *)(local_40 + uVar23 * 4);
      puVar14 = (undefined8 *)FUN_005bbde8(lVar22,lVar20,uVar5);
      plVar25 = (long *)*puVar14;
      uVar11 = *(uint *)(*(long *)(param_1 + 0x108) +
                        (ulong)((uint)*(ushort *)(*plVar25 + 0x18) +
                               *(int *)(param_1 + 0x110) * (int)(lVar20 - lVar22 >> 3)) * 0x18);
      if (uVar11 == 0x40) {
        if ((*(short *)param_2[3] != 1) ||
           (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
          if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
            if ((*(ulong *)((short *)param_2[3] + 4) >> 0x11 & 1) == 0) goto LAB_005bde2c;
          }
          else {
            cVar9 = FUN_00a59d64(param_2,0x20000,1);
            if (cVar9 == '\0') {
LAB_005bde2c:
              lVar20 = 0x17f80;
              goto LAB_005bdb90;
            }
          }
        }
        lVar20 = 0x13c00;
      }
      else if (uVar11 < 0x41) {
        if (uVar11 != 0x20) goto LAB_005bde38;
        if ((*(short *)param_2[3] != 1) ||
           (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
          if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
            if ((*(ulong *)((short *)param_2[3] + 4) >> 0x11 & 1) == 0) goto LAB_005bdd90;
          }
          else {
            cVar9 = FUN_00a59d64(param_2,0x20000,1);
            if (cVar9 == '\0') {
LAB_005bdd90:
              lVar20 = 0x1cd80;
              goto LAB_005bdb90;
            }
          }
        }
        lVar20 = 0x1cd00;
      }
      else if ((uVar11 == 0x60) || (uVar11 != 0x80)) {
LAB_005bde38:
        if ((*(short *)param_2[3] != 1) ||
           (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
          if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
            if ((*(ulong *)((short *)param_2[3] + 4) >> 0x11 & 1) == 0) goto LAB_005bde74;
          }
          else {
            cVar9 = FUN_00a59d64(param_2,0x20000,1);
            if (cVar9 == '\0') {
LAB_005bde74:
              lVar20 = 0x194c0;
              goto LAB_005bdb90;
            }
          }
        }
        lVar20 = 0x1dd00;
      }
      else {
        if ((*(short *)param_2[3] != 1) ||
           (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
          if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
            if ((*(ulong *)((short *)param_2[3] + 4) >> 0x11 & 1) == 0) goto LAB_005bdb88;
          }
          else {
            cVar9 = FUN_00a59d64(param_2,0x20000,1);
            if (cVar9 == '\0') {
LAB_005bdb88:
              lVar20 = 0x1bec0;
              goto LAB_005bdb90;
            }
          }
        }
        lVar20 = 0x11280;
      }
LAB_005bdb90:
      puVar15[3] = *(long *)(local_80 + 8) + lVar20;
      FUN_00a78440(puVar15[5],uVar5);
      if ((*(short *)param_2[3] == 1) && (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 4 & 1) != 0))
      {
LAB_005bdd40:
        iVar10 = 6;
        iVar24 = 6;
      }
      else {
        if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
          if ((*(ulong *)((short *)param_2[3] + 4) >> 0x12 & 1) == 0) goto LAB_005bdbe8;
          goto LAB_005bdd40;
        }
        cVar9 = FUN_00a59d64(param_2,0x40000,1);
        if (cVar9 != '\0') goto LAB_005bdd40;
LAB_005bdbe8:
        iVar10 = 4;
        iVar24 = 5;
      }
      local_20 = (ushort *)puVar15[3];
      local_18._0_4_ = (uint)local_18 & 0xffff0000;
      local_18 = CONCAT44(6,(uint)local_18);
      local_10 = CONCAT44(local_10._4_4_,1);
      if ((local_20[1] == 0) || (bVar6 = (byte)local_20[2], local_20[1] == (ushort)bVar6)) {
LAB_005bdd1c:
        lVar20 = 0x1fffffffe0;
      }
      else {
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar6);
        local_10 = CONCAT44(local_10._4_4_,iVar24);
        if (*local_20 - 0x141 < 0x672) {
          local_18 = CONCAT62(local_18._2_6_,(short)(iVar10 + (uint)bVar6));
          if ((int)(local_20[1] - 1) <= (int)(iVar10 + (uint)bVar6)) {
            local_10 = CONCAT44(local_10._4_4_,0xf);
            local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
            if (*local_20 - 0x141 < 0x672) goto LAB_005bdd1c;
            FUN_006d1fac(&local_20);
            goto LAB_005be254;
          }
        }
        else {
          FUN_006d21d8(&local_20,iVar24);
LAB_005be254:
          lVar20 = 0x1fffffffe0;
          if (iVar24 != (int)local_10) goto LAB_005bdc60;
        }
        lVar20 = (local_18 & 0xffff) << 5;
      }
LAB_005bdc60:
      if ((int)uVar23 == 0) {
        local_88 = puVar15;
      }
      *(ulong *)(puVar15[5] + lVar20 + 0x10) = lVar16 + uVar13;
      uVar11 = (int)uVar23 + 1;
      uVar23 = (ulong)uVar11;
      uVar13 = (ulong)((int)uVar13 +
                      (*(uint *)(*(long *)(param_1 + 0x108) +
                                (ulong)((uint)*(ushort *)(*plVar25 + 0x18) +
                                       *(int *)(param_1 + 0x110) *
                                       (int)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0)
                                            >> 3)) * 0x18) >> 3));
    } while (uVar11 < local_38);
  }
  if ((*(short *)param_2[3] != 1) || (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
    if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
      if ((*(ulong *)((short *)param_2[3] + 4) >> 0x11 & 1) == 0) goto LAB_005be10c;
    }
    else {
      cVar9 = FUN_00a59d64(param_2,0x20000,1);
      if (cVar9 == '\0') goto LAB_005be10c;
    }
  }
  local_18 = 0;
  local_10 = 0;
  local_20 = (ushort *)CONCAT44(uVar4,0x3000000);
  local_8 = 0;
  FUN_00a627bc(param_2,&local_20);
LAB_005be10c:
  if (local_40 != local_30) {
    free(local_40);
  }
  free(local_58);
  return local_88;
}

