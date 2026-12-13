// 功能：功能未能确认；可见对 NEON_ushl 的调用。
// rea decompile_all
// name: FUN_006d37f8
// address: 0x6d37f8
// body: available
// range: 0x6d37f8-0x6d4dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_006d37f8(undefined8 *param_1,undefined8 *param_2,ushort *param_3)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  undefined2 *puVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  ushort *local_108;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e0;
  byte local_b1;
  undefined2 local_b0;
  undefined1 local_ae;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  byte local_98 [8];
  undefined4 local_90;
  undefined4 local_8c;
  ushort *local_88;
  int local_80;
  undefined1 local_7c;
  ushort *local_78;
  uint local_70;
  uint local_6c;
  int local_68;
  ushort *local_60;
  ushort local_58 [2];
  uint uStack_54;
  uint local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_50 = 9;
  local_60 = (ushort *)*param_2;
  local_58[0] = 0;
  uStack_54 = 5;
  FUN_005d06a8(&local_60);
  if (local_50 == 0x10) {
    uVar17 = 0;
    uVar19 = 0;
    bVar2 = false;
    uVar20 = 0;
    iVar4 = 1;
  }
  else {
    uVar20 = 0;
    uVar17 = 0;
    uVar19 = 0;
    bVar2 = false;
    do {
      uVar3 = param_3[(ulong)(local_50 - 9) + 2];
      bVar1 = *(byte *)((long)param_3 + (ulong)(local_50 - 9) + 0x12);
      puVar16 = &DAT_01254948 + (ulong)uVar3 * 2;
      if (puVar16 != &DAT_01254948 + (long)(int)((uint)uVar3 + (uint)bVar1) * 2) {
        uVar15 = 0;
        do {
          pcVar8 = (char *)FUN_006d8bc4(*puVar16);
          if (*pcVar8 == '\x03') {
            uVar15 = uVar15 + 1;
            uVar17 = (uint)*(byte *)(puVar16 + 1);
            uVar19 = (byte)pcVar8[3] + 3;
            uVar20 = (byte)pcVar8[4] + 3;
          }
        } while ((uVar15 < 2) &&
                (puVar16 = puVar16 + 2,
                puVar16 != &DAT_01254948 + (long)(int)((uint)uVar3 + (uint)bVar1) * 2));
        if (uVar15 != 0) {
          if ((uVar15 < 2) <= bVar2) {
            return 2;
          }
          bVar2 = true;
        }
      }
      FUN_005df088(&local_60);
    } while (local_50 != 0x10);
    iVar4 = 3;
    if (!bVar2) {
      iVar4 = 1;
    }
  }
  local_f8 = 2;
  local_f4 = 0;
  local_f0 = 0;
  do {
    if (bVar2) {
      if (uVar17 < 0x20) {
        local_100 = 2 - local_f8 << (ulong)(uVar17 & 0x1f);
        local_e0 = 0;
        uVar11 = (undefined1)uVar17;
        local_fc = 0;
        uVar10 = NEON_ushl((ulong)local_f8,
                           CONCAT17(uVar11,CONCAT16(uVar11,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(
                                                  uVar11,CONCAT12(uVar11,CONCAT11(uVar11,uVar11)))))
                                                  )),4);
        local_ec = (uint)uVar10;
      }
      else {
        local_fc = 2 - local_f8 << (ulong)(uVar17 & 0x1f);
        local_ec = 0;
        uVar11 = (undefined1)(uVar17 & 0x1f);
        local_100 = 0;
        uVar10 = NEON_ushl((ulong)local_f8,
                           CONCAT17(uVar11,CONCAT16(uVar11,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(
                                                  uVar11,CONCAT12(uVar11,CONCAT11(uVar11,uVar11)))))
                                                  )),4);
        local_e0 = (uint)uVar10;
      }
    }
    else {
      local_e0 = 0;
      local_ec = 0;
      local_fc = 0;
      local_100 = 0;
    }
    local_60 = (ushort *)*param_2;
    local_a8 = local_100;
    local_50 = 9;
    local_a4 = local_fc;
    local_58[0] = 0;
    uStack_54 = 5;
    FUN_005d06a8(&local_60);
LAB_006d39ec:
    do {
      uVar15 = local_50;
      if (local_50 == 0x10) break;
      while( true ) {
        lVar9 = (ulong)*(byte *)((long)param_3 + (ulong)(uVar15 - 9) + 0x2f) * 8;
        local_a4 = *(uint *)(&DAT_01260ec4 + lVar9) &
                   (uint)((ulong)param_1[(ulong)(uVar15 - 9) + 1] >> 0x20) |
                   local_a4 & (*(uint *)(&DAT_01260ec4 + lVar9) ^ 0xffffffff);
        local_a8 = *(uint *)(&DAT_01260ec0 + lVar9) & (uint)param_1[(ulong)(uVar15 - 9) + 1] |
                   local_a8 & (*(uint *)(&DAT_01260ec0 + lVar9) ^ 0xffffffff);
        if (1 < uVar15 - 1) break;
        local_58[0] = local_58[0] + 1;
        if ((byte)local_60[2] != local_58[0]) {
          if (uStack_54 == 6) {
            local_50 = uVar15 + 1;
            goto LAB_006d39ec;
          }
          local_50 = uVar15 + 1;
          if (local_50 == *(int *)(&DAT_01254894 + (ulong)uStack_54 * 8)) goto LAB_006d3a60;
          goto LAB_006d39ec;
        }
        if ((((uStack_54 - 3 < 2) || (uStack_54 < 2)) || (local_60[1] == 0)) ||
           (bVar1 = (byte)local_60[2], local_60[1] == (ushort)bVar1)) goto LAB_006d3a60;
        local_58[0] = (ushort)bVar1;
        local_50 = 3;
        if (0x671 < *local_60 - 0x141) {
          FUN_006d21d8(&local_60,3);
          goto LAB_006d39ec;
        }
        local_58[0] = (ushort)bVar1;
        uVar15 = 3;
        if ((int)(local_60[1] - 1) <= (int)(uint)bVar1) {
          FUN_005bcd74(&uStack_54);
          uVar15 = local_50;
          if (local_50 != 0xf) goto LAB_006d3a60;
          local_58[0] = local_60[1] - 1;
          if (0x671 < *local_60 - 0x141) {
            FUN_006d1fac(&local_60,0xf);
            goto LAB_006d39ec;
          }
          local_50 = 0xf;
        }
      }
      if (0xb < uVar15 - 3) break;
      if (0x671 < *local_60 - 0x141) {
        FUN_006d2644(&local_60);
        goto LAB_006d39ec;
      }
      if (uStack_54 == 6) {
        local_58[0] = local_58[0] + 1;
        if ((int)(uint)local_58[0] < (int)(local_60[1] - 1)) {
          if (uVar15 - 3 < 6) {
            local_50 = uVar15 + 6;
          }
          else if (uVar15 == 0xe) {
            local_50 = 0xf;
          }
          else {
            local_50 = uVar15 + -5;
          }
        }
        else {
LAB_006d4800:
          local_50 = 0xf;
          FUN_005d06a8(&local_60,0xf);
        }
        goto LAB_006d39ec;
      }
      local_58[0] = local_58[0] + 2;
      if ((int)(local_60[1] - 1) <= (int)(uint)local_58[0]) {
        if (4 < uStack_54) goto LAB_006d4800;
        local_50 = 0x10;
        FUN_005d06a8(&local_60,0x10);
        goto LAB_006d39ec;
      }
      local_50 = uVar15 + 1;
    } while (local_50 != *(int *)(&DAT_01254894 + (ulong)uStack_54 * 8));
LAB_006d3a60:
    local_60 = (ushort *)*param_2;
    local_58[0] = 0;
    uStack_54 = 1;
    local_50 = 3;
    FUN_005d06a8(&local_60);
LAB_006d3a9c:
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            if (local_50 == 0x10) goto LAB_006d3b1c;
            lVar9 = FUN_006ce328(*param_2);
            if ((lVar9 != 0) && (*(char *)(lVar9 + 6) != '\0')) {
              uVar5 = FUN_006d1f40(lVar9,0x10);
              uVar14 = (int)(1L << ((ulong)*(byte *)(lVar9 + 6) & 0x3f)) - 1;
              uVar15 = uVar14 & *(byte *)(lVar9 + 7);
              if ((uVar5 & 0xff) < 0x20) {
                local_a8 = local_a8 & (uVar14 << (ulong)(uVar5 & 0x1f) ^ 0xffffffff) |
                           uVar15 << (ulong)(uVar5 & 0x1f);
              }
              else {
                local_a4 = local_a4 & (uVar14 << (ulong)(uVar5 & 0x1f) ^ 0xffffffff) |
                           uVar15 << (ulong)(uVar5 & 0x1f);
              }
            }
            if (1 < local_50 - 1) break;
            local_58[0] = local_58[0] + 1;
            if ((byte)local_60[2] == local_58[0]) {
              if ((uStack_54 - 3 < 2) || (uStack_54 < 2)) {
                local_50 = 0x10;
              }
              else {
                local_50 = 3;
              }
              FUN_005d06a8(&local_60,local_50);
            }
            else if (uStack_54 == 6) {
              local_50 = local_50 + 1;
            }
            else {
              local_50 = local_50 + 1;
              if (local_50 == *(int *)(&DAT_01254894 + (ulong)uStack_54 * 8)) goto LAB_006d3b1c;
            }
          }
          if (0xb < local_50 - 3) goto LAB_006d3b1c;
          if (*local_60 - 0x141 < 0x672) break;
          FUN_006d2644(&local_60);
        }
        if (uStack_54 != 6) break;
        local_58[0] = local_58[0] + 1;
        if ((int)(uint)local_58[0] < (int)(local_60[1] - 1)) {
          if (local_50 - 3 < 6) {
            local_50 = local_50 + 6;
          }
          else if (local_50 == 0xe) {
            local_50 = 0xf;
          }
          else {
            local_50 = local_50 + -5;
          }
        }
        else {
LAB_006d47ac:
          local_50 = 0xf;
          FUN_005d06a8(&local_60,0xf);
        }
      }
      local_58[0] = local_58[0] + 2;
      if ((int)(local_60[1] - 1) <= (int)(uint)local_58[0]) {
        if (4 < uStack_54) goto LAB_006d47ac;
        local_50 = 0x10;
        FUN_005d06a8(&local_60,0x10);
        goto LAB_006d3a9c;
      }
      local_50 = local_50 + 1;
    } while (local_50 != *(int *)(&DAT_01254894 + (ulong)uStack_54 * 8));
LAB_006d3b1c:
    local_60 = (ushort *)*param_2;
    local_a0 = 0;
    local_9c = 0;
    local_50 = 9;
    local_58[0] = 0;
    uStack_54 = 5;
    local_108 = (ushort *)0x0;
    FUN_005d06a8(&local_60);
    iVar7 = 0;
    bVar13 = true;
    uVar15 = local_70;
    local_50 = local_50;
joined_r0x006d3b8c:
    do {
      local_70 = local_50;
      if (local_70 == 0x10) {
        local_70 = uVar15;
LAB_006d3c24:
        if (bVar13 < (iVar7 == 1)) goto LAB_006d3d6c;
        goto LAB_006d3c34;
      }
      local_6c._1_3_ = (undefined3)(local_6c >> 8);
      local_6c = CONCAT31(local_6c._1_3_,1);
      uVar15 = (uint)local_90 >> 0x18;
      local_90 = CONCAT13((char)uVar15,0x40201);
      local_78 = param_3;
      local_50 = local_70;
      FUN_006d34f0(&local_78,&local_a8,&local_88,&local_a0,local_98,&local_90,3);
      bVar13 = (bool)(bVar13 & local_98[0]);
      if (local_88 != (ushort *)0x0) {
        iVar7 = iVar7 + 1;
        local_108 = local_88;
      }
      uVar15 = local_70;
      if (local_50 - 1 < 2) {
        local_58[0] = local_58[0] + 1;
        if ((byte)local_60[2] == local_58[0]) {
          if ((uStack_54 - 3 < 2) || (uStack_54 < 2)) {
            local_50 = 0x10;
          }
          else {
            local_50 = 3;
          }
LAB_006d43a8:
          FUN_005d06a8(&local_60);
          uVar15 = local_70;
          local_50 = local_50;
        }
        else {
          local_50 = local_50 + 1;
          local_50 = local_50;
          if ((uStack_54 != 6) && (local_50 == *(uint *)(&DAT_01254894 + (ulong)uStack_54 * 8)))
          break;
        }
        goto joined_r0x006d3b8c;
      }
      if (0xb < local_50 - 3) {
        uStack_54 = 7;
        local_50 = 0x10;
        goto LAB_006d3c24;
      }
      if (0x671 < *local_60 - 0x141) {
        FUN_006d2644(&local_60);
        uVar15 = local_70;
        local_50 = local_50;
        goto joined_r0x006d3b8c;
      }
      if (uStack_54 == 6) {
        local_58[0] = local_58[0] + 1;
        if (local_60[1] - 1 == (uint)local_58[0] || (int)(local_60[1] - 1) < (int)(uint)local_58[0])
        {
LAB_006d47e4:
          local_50 = 0xf;
          goto LAB_006d43a8;
        }
        if (local_50 - 3 < 6) {
          local_50 = local_50 + 6;
          local_50 = local_50;
        }
        else if (local_50 == 0xe) {
          local_50 = 0xf;
          local_50 = local_50;
        }
        else {
          local_50 = local_50 - 5;
          local_50 = local_50;
        }
        goto joined_r0x006d3b8c;
      }
      local_58[0] = local_58[0] + 2;
      if (local_60[1] - 1 == (uint)local_58[0] || (int)(local_60[1] - 1) < (int)(uint)local_58[0]) {
        if (uStack_54 < 5) {
          local_50 = 0x10;
          goto LAB_006d43a8;
        }
        goto LAB_006d47e4;
      }
      local_50 = local_50 + 1;
      local_50 = local_50;
    } while (local_50 != *(uint *)(&DAT_01254894 + (ulong)uStack_54 * 8));
    local_50 = 0x10;
    if (bVar13 < (iVar7 == 1)) {
LAB_006d3d6c:
      if (local_108 != (ushort *)0x0) {
        uVar15 = (uint)*(byte *)((long)local_108 + 3);
        local_80 = uVar15 + 0x11;
        if (*(byte *)((long)local_108 + 3) < 6) {
          local_80 = uVar15 + 9;
        }
        local_60 = (ushort *)*param_1;
        local_40 = param_1[4];
        uStack_38 = param_1[5];
        local_58[0] = (ushort)param_1[1];
        uStack_54 = (uint)((ulong)param_1[1] >> 0x20);
        local_50 = (uint)param_1[2];
        uStack_48 = param_1[3];
        uVar14 = (uint)(byte)local_108[2];
        local_70 = uVar14 + 0x11;
        if ((byte)local_108[2] < 6) {
          local_70 = uVar14 + 9;
        }
        lVar18 = (long)(local_80 + -9);
        lVar9 = (long)(int)(local_70 - 9);
        local_20 = param_1[8];
        uStack_18 = param_1[9];
        local_30 = param_1[6];
        uStack_28 = param_1[7];
        local_10 = param_1[10];
        uStack_8 = param_1[0xb];
        local_7c = 1;
        local_6c = CONCAT31(local_6c._1_3_,1);
        uVar12 = *(undefined8 *)(local_58 + lVar9 * 4);
        uVar6 = *(undefined4 *)((long)param_1 + 4);
        local_88 = param_3;
        local_78 = param_3;
        uVar10 = FUN_006d3038(*(undefined8 *)(local_58 + lVar18 * 4),&local_88,&local_78);
        *(undefined8 *)(local_58 + lVar9 * 4) = uVar10;
        *(undefined4 *)((long)&local_20 + lVar9 * 4) = uVar6;
        uVar10 = FUN_006d3038(uVar12,&local_78,&local_88);
        *(undefined8 *)(local_58 + lVar18 * 4) = uVar10;
        local_a8 = local_a0 & local_a8;
        local_a4 = local_9c & local_a4;
        *(undefined4 *)((long)&local_20 + lVar18 * 4) = uVar6;
        if (((!(uVar15 + 3 == uVar19 && uVar14 + 3 == uVar20)) || (!bVar2)) ||
           ((iVar7 = FUN_006cdc20(*(undefined4 *)param_1), iVar7 == 0 &&
            (uVar15 + 3 < 5 == 4 < uVar14 + 3)))) {
          local_a8 = local_a8 | local_100;
          local_a4 = local_a4 | local_fc;
        }
        else {
          local_a8 = local_ec | local_a8;
          local_a4 = local_e0 | local_a4;
        }
        local_78 = (ushort *)*param_2;
        local_70 = local_70 & 0xffff0000;
        local_68 = 9;
        local_6c = 5;
        FUN_005d06a8(&local_78);
LAB_006d3f14:
        if (local_68 != 0x10) {
LAB_006d3f1c:
          lVar9 = (ulong)*(byte *)((long)param_3 + (ulong)(local_68 - 9) + 0x2f) * 8;
          local_a8 = *(uint *)(&DAT_01260ec0 + lVar9) &
                     (uint)*(undefined8 *)(local_58 + (ulong)(local_68 - 9) * 4) |
                     local_a8 & (*(uint *)(&DAT_01260ec0 + lVar9) ^ 0xffffffff);
          local_a4 = *(uint *)(&DAT_01260ec4 + lVar9) &
                     (uint)((ulong)*(undefined8 *)(local_58 + (ulong)(local_68 - 9) * 4) >> 0x20) |
                     local_a4 & (*(uint *)(&DAT_01260ec4 + lVar9) ^ 0xffffffff);
          if (1 < local_68 - 1U) {
            if (0xb < local_68 - 3U) goto LAB_006d3f88;
            if (0x671 < *local_78 - 0x141) {
              FUN_006d2644(&local_78);
              goto LAB_006d3f14;
            }
            if (local_6c == 6) {
              uVar3 = (short)local_70 + 1;
              local_70 = CONCAT22(local_70._2_2_,uVar3);
              if ((int)(uint)uVar3 < (int)(local_78[1] - 1)) {
                if (local_68 - 3U < 6) {
                  local_68 = local_68 + 6;
                }
                else if (local_68 == 0xe) {
                  local_68 = 0xf;
                }
                else {
                  local_68 = local_68 + -5;
                }
                goto LAB_006d3f14;
              }
            }
            else {
              uVar3 = (short)local_70 + 2;
              local_70 = CONCAT22(local_70._2_2_,uVar3);
              if (local_78[1] - 1 != (uint)uVar3 && (int)(uint)uVar3 <= (int)(local_78[1] - 1)) {
                local_68 = local_68 + 1;
                if (local_68 == *(int *)(&DAT_01254894 + (ulong)local_6c * 8)) goto LAB_006d3f88;
                goto LAB_006d3f14;
              }
              if (((local_6c - 3 < 2) || (local_6c < 2)) || (local_6c == 2)) goto LAB_006d3f88;
            }
            uVar3 = local_78[1];
            if ((uVar3 != 0) && ((byte)local_78[2] != uVar3)) {
              local_70 = CONCAT22(local_70._2_2_,uVar3 - 1);
              uVar3 = *local_78;
              goto joined_r0x006d4bec;
            }
            goto LAB_006d3f88;
          }
          uVar3 = (short)local_70 + 1;
          local_70 = CONCAT22(local_70._2_2_,uVar3);
          if ((byte)local_78[2] == uVar3) {
            if (((local_6c - 3 < 2) || (local_6c < 2)) ||
               ((local_78[1] == 0 || (bVar1 = (byte)local_78[2], (ushort)bVar1 == local_78[1]))))
            goto LAB_006d3f88;
            local_70 = CONCAT22(local_70._2_2_,(ushort)bVar1);
            local_68 = 3;
            if (*local_78 - 0x141 < 0x672) break;
            FUN_006d21d8(&local_78,3);
          }
          else {
            if (local_6c == 6) {
              local_68 = local_68 + 1;
              goto LAB_006d3f14;
            }
            local_68 = local_68 + 1;
            if (local_68 == *(int *)(&DAT_01254894 + (ulong)local_6c * 8)) goto LAB_006d3f88;
          }
          goto LAB_006d3f14;
        }
LAB_006d3f88:
        local_78 = (ushort *)*param_2;
        local_70 = local_70 & 0xffff0000;
        local_6c = 1;
        local_68 = 3;
        FUN_005d06a8(&local_78);
LAB_006d3fc4:
        if (local_68 != 0x10) {
LAB_006d3fcc:
          lVar9 = FUN_006ce328(*param_2,local_68);
          if ((lVar9 != 0) && (*(char *)(lVar9 + 6) != '\0')) {
            uVar5 = FUN_006d1f40(lVar9,0x10);
            uVar14 = (int)(1L << ((ulong)*(byte *)(lVar9 + 6) & 0x3f)) - 1;
            uVar15 = uVar14 & *(byte *)(lVar9 + 7);
            if ((uVar5 & 0xff) < 0x20) {
              local_a8 = local_a8 & (uVar14 << (ulong)(uVar5 & 0x1f) ^ 0xffffffff) |
                         uVar15 << (ulong)(uVar5 & 0x1f);
            }
            else {
              local_a4 = local_a4 & (uVar14 << (ulong)(uVar5 & 0x1f) ^ 0xffffffff) |
                         uVar15 << (ulong)(uVar5 & 0x1f);
            }
          }
          if (1 < local_68 - 1U) {
            if (0xb < local_68 - 3U) goto LAB_006d4044;
            if (0x671 < *local_78 - 0x141) {
              FUN_006d2644(&local_78);
              goto LAB_006d3fc4;
            }
            if (local_6c == 6) {
              uVar3 = (short)local_70 + 1;
              local_70 = CONCAT22(local_70._2_2_,uVar3);
              if (local_78[1] - 1 != (uint)uVar3 && (int)(uint)uVar3 <= (int)(local_78[1] - 1)) {
                if (local_68 - 3U < 6) {
                  local_68 = local_68 + 6;
                }
                else if (local_68 == 0xe) {
                  local_68 = 0xf;
                }
                else {
                  local_68 = local_68 + -5;
                }
                goto LAB_006d3fc4;
              }
            }
            else {
              uVar3 = (short)local_70 + 2;
              local_70 = CONCAT22(local_70._2_2_,uVar3);
              if (local_78[1] - 1 != (uint)uVar3 && (int)(uint)uVar3 <= (int)(local_78[1] - 1)) {
                local_68 = local_68 + 1;
                if (local_68 != *(int *)(&DAT_01254894 + (ulong)local_6c * 8)) goto LAB_006d3fc4;
                goto LAB_006d4044;
              }
              if (((local_6c - 3 < 2) || (local_6c < 2)) || (local_6c == 2)) goto LAB_006d4044;
            }
            local_68 = 0xf;
            uVar3 = local_78[1];
            if ((uVar3 != 0) && ((byte)local_78[2] != uVar3)) goto LAB_006d4af0;
            goto LAB_006d4044;
          }
          uVar3 = (short)local_70 + 1;
          local_70 = CONCAT22(local_70._2_2_,uVar3);
          if ((byte)local_78[2] == uVar3) {
            if ((((local_6c - 3 < 2) || (local_6c < 2)) || (local_78[1] == 0)) ||
               (bVar1 = (byte)local_78[2], (ushort)bVar1 == local_78[1])) goto LAB_006d4044;
            local_70 = CONCAT22(local_70._2_2_,(ushort)bVar1);
            local_68 = 3;
            if (*local_78 - 0x141 < 0x672) goto code_r0x006d4abc;
            FUN_006d21d8(&local_78,3);
          }
          else {
            if (local_6c == 6) {
              local_68 = local_68 + 1;
              goto LAB_006d3fc4;
            }
            local_68 = local_68 + 1;
            if (local_68 == *(int *)(&DAT_01254894 + (ulong)local_6c * 8)) goto LAB_006d4044;
          }
          goto LAB_006d3fc4;
        }
LAB_006d4044:
        local_78 = (ushort *)*param_2;
        local_70 = local_70 & 0xffff0000;
        bVar13 = true;
        local_6c = 5;
        local_68 = 9;
        FUN_005d06a8(&local_78);
LAB_006d4090:
        do {
          if (local_68 == 0x10) goto LAB_006d3c34;
LAB_006d4098:
          local_b0 = 0x201;
          local_ae = 4;
          local_7c = 1;
          local_90 = 0;
          local_8c = 0;
          local_88 = param_3;
          local_80 = local_68;
          FUN_006d34f0(&local_88,&local_a8,local_98,&local_90,&local_b1,&local_b0,3);
          bVar13 = (bool)(bVar13 & local_b1);
          if (1 < local_68 - 1U) {
            if (0xb < local_68 - 3U) goto LAB_006d4110;
            if (0x671 < *local_78 - 0x141) {
              FUN_006d2644(&local_78);
              goto LAB_006d4090;
            }
            if (local_6c == 6) {
              uVar3 = (short)local_70 + 1;
              local_70 = CONCAT22(local_70._2_2_,uVar3);
              if ((int)(uint)uVar3 < (int)(local_78[1] - 1)) {
                if (local_68 - 3U < 6) {
                  local_68 = local_68 + 6;
                }
                else if (local_68 == 0xe) {
                  local_68 = 0xf;
                }
                else {
                  local_68 = local_68 + -5;
                }
                goto LAB_006d4090;
              }
            }
            else {
              uVar3 = (short)local_70 + 2;
              local_70 = CONCAT22(local_70._2_2_,uVar3);
              if ((int)(uint)uVar3 < (int)(local_78[1] - 1)) {
                local_68 = local_68 + 1;
                if (local_68 == *(int *)(&DAT_01254894 + (ulong)local_6c * 8)) goto LAB_006d45a0;
                goto LAB_006d4090;
              }
              if (((local_6c - 3 < 2) || (local_6c < 2)) || (local_6c == 2)) goto LAB_006d4110;
            }
            local_68 = 0xf;
            uVar3 = local_78[1];
            if ((uVar3 == 0) || ((byte)local_78[2] == uVar3)) goto LAB_006d4110;
            local_70 = CONCAT22(local_70._2_2_,uVar3 - 1);
            if (*local_78 - 0x141 < 0x672) goto LAB_006d4a4c;
            FUN_006d1fac(&local_78);
            goto LAB_006d4090;
          }
          uVar3 = (short)local_70 + 1;
          local_70 = CONCAT22(local_70._2_2_,uVar3);
          if ((byte)local_78[2] != uVar3) {
            if (local_6c == 6) {
              local_68 = local_68 + 1;
              goto LAB_006d4090;
            }
            local_68 = local_68 + 1;
            if (local_68 != *(int *)(&DAT_01254894 + (ulong)local_6c * 8)) goto LAB_006d4090;
LAB_006d45a0:
            local_68 = 0x10;
            goto LAB_006d3c34;
          }
          if (((local_6c - 3 < 2) || (local_6c < 2)) ||
             ((local_78[1] == 0 || (bVar1 = (byte)local_78[2], (ushort)bVar1 == local_78[1]))))
          goto LAB_006d4110;
          local_70 = CONCAT22(local_70._2_2_,(ushort)bVar1);
          local_68 = 3;
          if (*local_78 - 0x141 < 0x672) goto code_r0x006d4a00;
          FUN_006d21d8(&local_78,3);
        } while( true );
      }
      local_f4 = 1;
    }
    else {
LAB_006d3c34:
      if (bVar13 == false) {
        local_f4 = 1;
      }
      else {
        local_f0 = 1;
      }
    }
    local_f8 = local_f8 - 1;
    if (local_f8 == 2U - iVar4) {
      uVar6 = 0;
      if ((local_f0 <= local_f4) && (uVar6 = 2, local_f4 <= local_f0)) {
        uVar6 = 1;
      }
      return uVar6;
    }
  } while( true );
  local_70 = CONCAT22(local_70._2_2_,(ushort)bVar1);
  if ((int)(local_78[1] - 1) <= (int)(uint)bVar1) {
    FUN_005bcd74(&local_6c);
    if (local_68 != 0xf) goto LAB_006d3f88;
    local_70 = CONCAT22(local_70._2_2_,local_78[1] - 1);
    uVar3 = *local_78;
joined_r0x006d4bec:
    if (0x671 < uVar3 - 0x141) {
      local_68 = 0xf;
      FUN_006d1fac(&local_78,0xf);
      goto LAB_006d3f14;
    }
    local_68 = 0xf;
  }
  goto LAB_006d3f1c;
code_r0x006d4abc:
  local_70 = CONCAT22(local_70._2_2_,(ushort)bVar1);
  if ((int)(local_78[1] - 1) <= (int)(uint)bVar1) {
    FUN_005bcd74(&local_6c);
    if (local_68 != 0xf) goto LAB_006d4044;
    uVar3 = local_78[1];
LAB_006d4af0:
    local_70 = CONCAT22(local_70._2_2_,uVar3 - 1);
    if (0x671 < *local_78 - 0x141) {
      FUN_006d1fac(&local_78,0xf);
      goto LAB_006d3fc4;
    }
    local_68 = 0xf;
  }
  goto LAB_006d3fcc;
code_r0x006d4a00:
  local_70 = CONCAT22(local_70._2_2_,(ushort)bVar1);
  if ((int)(local_78[1] - 1) <= (int)(uint)bVar1) {
    FUN_005bcd74(&local_6c);
    if (local_68 != 0xf) {
LAB_006d4110:
      local_6c = 7;
      local_68 = 0x10;
      goto LAB_006d3c34;
    }
    local_70 = CONCAT22(local_70._2_2_,local_78[1] - 1);
    if (0x671 < *local_78 - 0x141) {
      FUN_006d1fac(&local_78,0xf);
      goto LAB_006d4090;
    }
LAB_006d4a4c:
    local_68 = 0xf;
  }
  goto LAB_006d4098;
}

