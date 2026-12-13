// 功能：功能未能确认；根据 bVar2 & 7 分派处理分支。
// rea decompile_all
// name: FUN_006cfb7c
// address: 0x6cfb7c
// body: available
// range: 0x6cfb7c-0x6d039f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006cfb7c(undefined8 param_1,long param_2,uint param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined *puVar17;
  long lVar18;
  uint uVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong local_130;
  ulong local_118;
  undefined **local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_e8;
  undefined2 local_e0;
  undefined4 local_dc;
  int local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined1 *local_b8;
  int local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [128];
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  uVar16 = (ulong)(*(int *)(param_2 + 8) - 0x141);
  lVar18 = uVar16 * 0x50;
  sVar4 = *(short *)(&DAT_012215f2 + lVar18);
  uVar19 = (uint)sVar4;
  if (sVar4 == -1) {
    uVar15 = 1;
  }
  else {
    uVar15 = 1;
    if (((byte)(&DAT_012215f4)[lVar18] & 7) == param_3) {
      uVar7 = *(uint *)(param_4 + 1);
      local_b8 = auStack_a8;
      local_c8 = local_c8 & 0xffffffff00000000;
      local_c0 = (undefined *)0x0;
      local_b0 = 0;
      local_ac = 8;
      local_28 = 0;
      local_d0 = &PTR_LAB_01362f60;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 1;
      local_3 = 1;
      if (*(uint *)((long)param_4 + 0xc) <= uVar7) {
        FUN_006cf990(param_4,0);
        uVar7 = *(uint *)(param_4 + 1);
      }
      lVar21 = *param_4;
      lVar18 = lVar21 + (ulong)uVar7 * 0xd0;
      if (lVar18 != 0) {
        *(uint *)(lVar18 + 8) = (uint)local_c8;
        *(undefined **)(lVar18 + 0x10) = local_c0;
        *(long *)(lVar18 + 0x18) = lVar18 + 0x28;
        *(undefined4 *)(lVar18 + 0x20) = 0;
        *(undefined4 *)(lVar18 + 0x24) = 8;
        if (local_b0 != 0) {
          FUN_005b982c(lVar18 + 0x18,&local_b8);
        }
        *(undefined4 *)(lVar18 + 0xa8) = local_28;
        *(undefined ***)(lVar21 + (ulong)uVar7 * 0xd0) = &PTR_LAB_01362f60;
        *(undefined8 *)(lVar18 + 0xb0) = local_20;
        *(undefined8 *)(lVar18 + 0xb8) = local_18;
        *(undefined4 *)(lVar18 + 0xc0) = local_10;
        *(undefined4 *)(lVar18 + 0xc4) = local_c;
        *(undefined4 *)(lVar18 + 200) = local_8;
        *(undefined1 *)(lVar18 + 0xcc) = local_4;
        *(undefined1 *)(lVar18 + 0xcd) = local_3;
        uVar7 = *(uint *)(param_4 + 1);
      }
      *(uint *)(param_4 + 1) = uVar7 + 1;
      local_d0 = &PTR_LAB_01362f60;
      if (local_b8 != auStack_a8) {
        free(local_b8);
      }
      lVar18 = *param_4;
      puVar17 = (undefined *)0x0;
      if (((byte)(&DAT_012215f4)[uVar16 * 0x50] >> 3 & 1) == 0) {
        puVar17 = &DAT_01242c40 + (long)sVar4 * 0x44;
        uVar19 = (uint)*(ushort *)(&DAT_01242c40 + (long)sVar4 * 0x44);
      }
      *(uint *)(lVar18 + 8) = uVar19;
      FUN_006d1f14(&local_110,param_2 + 8);
      FUN_006d1f14(&local_108,(uint *)(lVar18 + 8));
      uVar19 = *(uint *)(lVar18 + 8);
      local_e8 = local_108;
      local_e0 = 0;
      local_d8 = 1;
      local_dc = 6;
      FUN_005d06a8(&local_e8);
      if (local_d8 != 0x10) {
        do {
          iVar8 = local_d8;
          if (puVar17 == (undefined *)0x0) {
switchD_006cfe70_default:
            iVar8 = FUN_005bcdd4(&local_110,local_d8);
            if (iVar8 < 0) {
              local_d0 = (undefined **)CONCAT71(local_d0._1_7_,2);
              local_c8 = 0;
              FUN_006ce63c(lVar18 + 0x18,&local_d0);
            }
            else {
              FUN_006ce63c(lVar18 + 0x18,*(long *)(param_2 + 0x18) + (long)iVar8 * 0x10);
            }
          }
          else {
            lVar21 = (long)(local_d8 + -1);
            bVar2 = puVar17[lVar21 * 4 + 4];
            iVar6 = (int)(local_c8 >> 0x10);
            switch(bVar2 & 7) {
            case 1:
            case 7:
              if (6 < local_d8 - 9U) {
                uVar7 = *(uint *)(puVar17 + lVar21 * 4 + 4) >> 3;
                if ((uVar7 & 0xef) == 0) {
LAB_006d007c:
                  lVar21 = 0xffffffff0;
                }
                else {
                  local_d0 = local_110;
                  local_c8._0_4_ = iVar6 << 0x10;
                  local_c0 = (undefined *)CONCAT44(local_c0._4_4_,1);
                  local_c8 = CONCAT44(6,(uint)local_c8);
                  FUN_005d06a8(&local_d0,uVar7 & 0xff);
                  if ((uVar7 & 0xff) != (uint)local_c0) goto LAB_006d007c;
                  lVar21 = (local_c8 & 0xffff) << 4;
                }
                puVar20 = (undefined8 *)(*(long *)(param_2 + 0x18) + lVar21);
                if ((int)uVar7 >> 8 == 0) goto LAB_006cff50;
                uVar10 = FUN_00f8fb54(param_1,*(undefined4 *)(puVar20 + 1),(int)uVar7 >> 8);
                uVar16 = local_118 & 0xffffffffffffff00;
                local_118 = uVar16;
LAB_006d01c0:
                local_c8 = uVar10 & 0xffffffff;
                local_d0 = (undefined **)(uVar16 | 1);
                uVar10 = (ulong)*(uint *)(lVar18 + 0x20);
                if (*(uint *)(lVar18 + 0x20) < *(uint *)(lVar18 + 0x24)) {
                  ppuVar12 = local_d0;
                  uVar16 = local_c8;
                }
                else {
                  FUN_00ffe354(lVar18 + 0x18,lVar18 + 0x28,0,0x10);
                  uVar10 = (ulong)*(uint *)(lVar18 + 0x20);
                  ppuVar12 = local_d0;
                  uVar16 = local_c8;
                }
                goto LAB_006cff64;
              }
              uVar16 = FUN_005bcdd4(&local_110,*(uint *)(puVar17 + lVar21 * 4 + 4) >> 3 & 0xff);
              local_100 = *(ulong *)(*(long *)(param_2 + 0x18) + (uVar16 & 0xffffffff) * 0x10 + 8);
              if ((bVar2 & 7) == 7) {
                FUN_006caac8(&local_d0,puVar17,iVar8,8);
                ppuVar12 = (undefined **)((long)local_d0 + (local_c8 & 0xffffffff) * 2);
                if (local_d0 != ppuVar12) {
                  ppuVar14 = local_d0;
                  do {
                    sVar4 = *(short *)ppuVar14;
                    FUN_006d33e0(&local_f8,uVar19,iVar8);
                    uVar9 = FUN_006d52ac(&local_f8,sVar4);
                    puVar11 = (undefined1 *)FUN_006d743c(&local_100,uVar9);
                    if (sVar4 == 0) {
                      if (puVar11 != auStack_a8 + ((ulong)((byte)local_100 >> 4) - 0x57)) {
                        uVar7 = ((byte)local_100 >> 4) + 0xf & 0xf;
                        local_100 = CONCAT71(local_100._1_7_,
                                             (byte)local_100 & 0xf | (byte)(uVar7 << 4));
                        uVar3 = auStack_a8[(long)(int)uVar7 + -0x57];
                        auStack_a8[(long)(int)uVar7 + -0x57] = 0;
                        *puVar11 = uVar3;
                      }
                    }
                    else {
                      bVar2 = (byte)local_100 >> 4;
                      if (puVar11 == auStack_a8 + ((ulong)bVar2 - 0x57)) {
                        auStack_a8[(ulong)bVar2 - 0x57] = (char)sVar4;
                        local_100 = CONCAT71(local_100._1_7_,
                                             (byte)local_100 & 0xf | (bVar2 + 1) * '\x10');
                      }
                      else {
                        *puVar11 = (char)sVar4;
                      }
                    }
                    ppuVar14 = (undefined **)((long)ppuVar14 + 2);
                  } while (ppuVar12 != ppuVar14);
                }
                if (local_d0 != &local_c0) {
                  free(local_d0);
                }
              }
              local_d0 = (undefined **)CONCAT71(local_d0._1_7_,2);
              local_c8 = local_100;
              FUN_006ce63c(lVar18 + 0x18,&local_d0);
              break;
            case 2:
              uVar1 = *(uint *)(puVar17 + lVar21 * 4 + 4) >> 3;
              uVar7 = uVar1 & 0xff;
              uVar5 = *(uint *)(puVar17 + lVar21 * 4 + 4) >> 0xb;
              if ((uVar1 & 0xef) == 0) {
LAB_006cff40:
                lVar21 = 0xffffffff0;
              }
              else {
                local_d0 = local_110;
                local_c8._0_4_ = iVar6 << 0x10;
                local_c0 = (undefined *)CONCAT44(local_c0._4_4_,1);
                local_c8 = CONCAT44(6,(uint)local_c8);
                FUN_005d06a8(&local_d0,uVar7);
                if (uVar7 != (uint)local_c0) goto LAB_006cff40;
                lVar21 = (local_c8 & 0xffff) << 4;
              }
              puVar20 = (undefined8 *)(*(long *)(param_2 + 0x18) + lVar21);
              if ((uVar5 & 0xff) != 0) {
                uVar10 = FUN_00f8fb54(param_1,*(undefined4 *)(puVar20 + 1),uVar5 & 0xff);
                uVar16 = local_130 & 0xffffffffffffff00;
                local_130 = uVar16;
                goto LAB_006d01c0;
              }
LAB_006cff50:
              uVar7 = *(uint *)(lVar18 + 0x20);
              if (*(uint *)(lVar18 + 0x24) <= uVar7) {
                FUN_00ffe354(lVar18 + 0x18,lVar18 + 0x28,0,0x10);
                uVar7 = *(uint *)(lVar18 + 0x20);
              }
              uVar10 = (ulong)uVar7;
              ppuVar12 = (undefined **)*puVar20;
              uVar16 = puVar20[1];
LAB_006cff64:
              puVar20 = (undefined8 *)(*(long *)(lVar18 + 0x18) + uVar10 * 0x10);
              *puVar20 = ppuVar12;
              puVar20[1] = uVar16;
              *(int *)(lVar18 + 0x20) = *(int *)(lVar18 + 0x20) + 1;
              break;
            case 3:
              local_d0 = (undefined **)CONCAT71(local_d0._1_7_,2);
              local_c8 = (ulong)(*(uint *)(puVar17 + lVar21 * 4 + 4) >> 3);
              FUN_006ce63c(lVar18 + 0x18,&local_d0);
              break;
            case 4:
              FUN_006cab94(lVar18,*(uint *)(puVar17 + lVar21 * 4 + 4) >> 3);
              break;
            case 5:
              uVar9 = 1;
              if (((uint)*(undefined8 *)(&DAT_01364a20 + (ulong)uVar19 * 0x40) & 1) != 1) {
                uVar9 = 4;
              }
              FUN_006cab94(lVar18,uVar9);
              break;
            case 6:
              local_f8 = 0;
              uVar7 = 0;
              uVar1 = *(uint *)(puVar17 + lVar21 * 4 + 4);
              local_c8._0_4_ = 0;
              local_c8._4_4_ = 3;
              local_d0 = &local_c0;
              do {
                uVar5 = (uVar1 >> 3) >> (ulong)(uVar7 & 0x1f);
                local_100 = CONCAT62(local_100._2_6_,(ushort)(byte)uVar5);
                if ((uVar5 & 0xff) == 0) break;
                if (local_c8._4_4_ <= (uint)local_c8) {
                  FUN_00ffe354(&local_d0,&local_c0,0,2);
                }
                uVar7 = uVar7 + 8;
                *(short *)((long)local_d0 + (ulong)(uint)local_c8 * 2) = (short)local_100;
                local_c8._0_4_ = (uint)local_c8 + 1;
              } while (uVar7 != 0x18);
              ppuVar14 = local_d0;
              ppuVar12 = (undefined **)((long)local_d0 + (ulong)(uint)local_c8 * 2);
              if ((local_d0 == ppuVar12) || (sVar4 = *(short *)local_d0, sVar4 == 0)) {
                uVar16 = 0;
              }
              else {
                uVar7 = (uint)((byte)local_f8 >> 4);
                ppuVar13 = local_d0;
                do {
                  lVar21 = (long)(int)uVar7;
                  ppuVar13 = (undefined **)((long)ppuVar13 + 2);
                  uVar7 = uVar7 + 1 & 0xf;
                  auStack_a8[lVar21 + -0x4f] = (char)sVar4;
                  if (ppuVar12 == ppuVar13) break;
                  sVar4 = *(short *)ppuVar13;
                } while (sVar4 != 0);
                local_f8 = CONCAT71(local_f8._1_7_,(byte)local_f8 & 0xf | (byte)(uVar7 << 4));
                uVar16 = local_f8;
              }
              if (ppuVar14 != &local_c0) {
                free(ppuVar14);
              }
              local_d0 = (undefined **)CONCAT71(local_d0._1_7_,2);
              local_c8 = uVar16;
              FUN_006ce63c(lVar18 + 0x18,&local_d0);
              break;
            default:
              goto switchD_006cfe70_default;
            }
          }
          FUN_005df088(&local_e8);
        } while (local_d8 != 0x10);
      }
      uVar15 = 0;
      *(uint *)(lVar18 + 8) = uVar19;
    }
  }
  return uVar15;
}

