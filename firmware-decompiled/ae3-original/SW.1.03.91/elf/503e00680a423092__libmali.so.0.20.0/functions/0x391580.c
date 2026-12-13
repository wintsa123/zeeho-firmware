// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_00391580
// address: 0x391580
// body: available
// range: 0x391580-0x391d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00391580(long param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint local_130;
  uint local_110;
  uint local_10c;
  long local_108;
  uint local_f4;
  long local_e0;
  int local_d8;
  byte local_a8 [8];
  undefined8 local_a0;
  undefined8 local_98;
  ulong local_90;
  uint local_88 [4];
  undefined1 local_78 [8];
  uint local_70;
  undefined *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint local_3c;
  uint uStack_38;
  uint local_34;
  undefined8 local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *puStack_18;
  undefined *local_10;
  undefined *puStack_8;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
  }
  local_30 = *(undefined **)(param_1 + 0x88);
  uVar4 = *(ushort *)(param_1 + 0xba);
  uVar5 = *(undefined2 *)(param_1 + 0xb8);
  uVar7 = uVar4 + 0xff >> 8;
  uVar14 = 1;
  uVar19 = uVar7 + 1;
  if ((*(byte *)(param_1 + 0xbd) & 3) == 3) {
    uVar14 = *(undefined4 *)(param_1 + 0x90);
  }
  local_28 = (undefined *)CONCAT44(local_28._4_4_,uVar14);
  uVar13 = FUN_003903c0(&local_30);
  local_130 = 0;
  if (uVar13 < uVar19) {
    local_130 = 0x40;
  }
  bVar8 = uVar19 <= uVar13;
  cVar9 = FUN_003947c0(param_1 + 0x70);
  if ((cVar9 == '\0') || (uVar4 == 0)) {
    if (*(int *)(param_1 + 0xac) != 0) goto LAB_00391674;
  }
  else {
    local_130 = 0x40;
    if (*(int *)(param_1 + 0xac) == 0) goto LAB_0039163c;
LAB_00391674:
    uVar19 = local_130 | 0x400;
    if (*(uint *)(param_1 + 0xb4) < 2) {
      uVar19 = local_130;
    }
    if ((((*(uint *)(param_1 + 0x88) < *(uint *)(param_1 + 0xa0)) ||
         (*(uint *)(param_1 + 0x8c) < *(uint *)(param_1 + 0xa4))) ||
        (*(uint *)(param_1 + 0x8c) - *(uint *)(param_1 + 0xa4) < *(uint *)(param_1 + 0x98))) ||
       (*(uint *)(param_1 + 0x88) - *(uint *)(param_1 + 0xa0) < *(uint *)(param_1 + 0x94))) {
      local_130 = uVar19 | 0x100;
      goto LAB_0039163c;
    }
    bVar8 = uVar19 == 0;
    local_130 = uVar19;
  }
  bVar3 = *(byte *)(param_1 + 0xbd);
  if ((bVar8) && ((bVar3 >> 4 & 1) == 0)) {
    iVar1 = *(int *)(param_1 + 0xb4);
    uVar19 = (uint)*(byte *)(param_1 + 0xbc);
    local_f4 = 1;
    if ((bVar3 >> 2 & 1) != 0) {
      local_f4 = 6;
      uVar19 = (uint)*(byte *)(param_1 + 0xbc) * 6;
    }
    uVar14 = FUN_003a2760(param_1);
    cVar9 = FUN_003a2560(param_1,local_88,local_78,uVar14);
    if (iVar1 == 0) {
      local_130 = 0;
    }
    else {
      local_130 = 0;
      local_d8 = 0;
      local_e0 = 0;
      do {
        local_110 = local_88[0];
        local_40 = local_70;
        local_34 = *(uint *)(param_1 + 0x90);
        local_48 = local_78._0_4_;
        uStack_44 = local_78._4_4_;
        local_3c = (uint)*(undefined8 *)(param_1 + 0x88);
        uStack_38 = (uint)((ulong)*(undefined8 *)(param_1 + 0x88) >> 0x20);
        local_108 = local_e0;
        local_10c = 0;
        do {
          if (local_10c < (byte)((ushort)uVar5 >> 8)) {
            uVar21 = (ulong)local_f4;
          }
          else {
            puVar23 = (uint *)(param_1 + local_108 * 0x20 + 200);
            do {
              if (*(long *)(puVar23 + -2) == 0) {
                uVar13 = 1;
              }
              else {
                uVar21 = *(ulong *)(*(long *)(puVar23 + -2) + 0x50);
                local_98 = *(ulong *)(param_1 + 0x70);
                bVar8 = ((uint)(uVar21 >> 0x17) & 0xf) != ((uint)(local_98 >> 0x17) & 0xf);
                uVar13 = 0x80;
                if (bVar8) {
                  uVar13 = 0x88;
                }
                uVar20 = 0;
                if (bVar8) {
                  uVar20 = 8;
                }
                local_a0 = uVar21;
                cVar10 = FUN_00394a60(&local_98);
                if (cVar10 != '\0') {
                  cVar10 = FUN_00394a60(&local_a0);
                  if (cVar10 == '\0') {
                    uVar20 = uVar13;
                  }
                }
                cVar10 = FUN_00397220(&local_a0,&local_98);
                uVar13 = uVar20;
                if (cVar10 == '\0') {
                  uVar22 = 0;
                  local_30 = PTR_FUN_013b8e80;
                  local_28 = PTR_FUN_013b8e88;
                  local_20 = PTR_LAB_013b8e90;
                  puStack_18 = PTR_FUN_013b8e98;
                  local_10 = PTR_FUN_013b8ea0;
                  puStack_8 = PTR_FUN_013b8ea8;
                  do {
                    local_58 = local_a0;
                    iVar15 = (*(code *)(&local_30)[uVar22])(&local_58);
                    if (iVar15 == 0) {
                      bVar11 = FUN_00397220(&local_58,&local_98);
                    }
                    else {
                      bVar11 = 0;
                    }
                    uVar22 = uVar22 + 1;
                  } while (bVar11 < (uVar22 < 6));
                  uVar13 = uVar20 | 0x10;
                  if (bVar11 != 0) {
                    uVar13 = uVar20;
                  }
                }
                lVar18 = *(long *)(puVar23 + -2);
                uVar16 = *(uint *)(lVar18 + 0x58);
                uVar24 = *(uint *)(lVar18 + 0x5c);
                uVar25 = *(uint *)(lVar18 + 0x60);
                uVar20 = uVar13 | 0x10;
                if ((local_a0._4_4_ >> 6 & 7) == (local_98._4_4_ >> 6 & 7)) {
                  uVar20 = uVar13;
                }
                FUN_00390500(puVar23,puVar23 + 3,&local_30);
                if ((uVar16 < (uint)local_30) || (uVar24 < local_30._4_4_)) {
                  uVar16 = 0x22;
                  uVar13 = 0x20;
                }
                else {
                  uVar16 = 0x22;
                  if ((uint)local_28 <= uVar25) {
                    uVar16 = 2;
                  }
                  uVar13 = 0x20;
                  if ((uint)local_28 <= uVar25) {
                    uVar13 = 0;
                  }
                }
                cVar10 = FUN_00390580(puVar23 + 3,&local_3c);
                if (cVar10 != '\0') {
                  uVar16 = uVar13;
                }
                uVar24 = uVar16 | 4;
                if (*puVar23 == local_48) {
                  uVar24 = uVar16;
                }
                bVar11 = *(byte *)(param_1 + 0xbd) & 3;
                if (1 < bVar11) {
                  uVar13 = uVar24 | 4;
                  if (puVar23[1] == uStack_44) {
                    uVar13 = uVar24;
                  }
                  uVar24 = uVar13;
                  if ((bVar11 == 3) && (uVar24 = uVar13 | 4, puVar23[2] == local_40)) {
                    uVar24 = uVar13;
                  }
                }
                local_90 = uVar21;
                uVar16 = FUN_00397440(&local_90);
                cVar10 = FUN_00397820(&local_90);
                FUN_003a27a0(param_1,puVar23 + -2,cVar9,&local_68);
                cVar12 = FUN_00397840(&local_90);
                bVar11 = 0;
                if (cVar12 != '\0') {
                  bVar11 = FUN_00390380(&local_68);
                  bVar11 = bVar11 ^ 1;
                }
                uVar13 = 0;
                if (uVar16 != 0) {
                  uVar25 = 0;
                  do {
                    local_58 = 0;
                    local_50 = 0;
                    uVar21 = (ulong)uVar25;
                    iVar15 = FUN_00396a60(&local_90,uVar25,&local_58);
                    lVar18 = *(long *)(puVar23 + -2);
                    if (bVar11 == 0) {
                      lVar17 = lVar18 + uVar21 * 0x28;
                      local_30 = local_68;
                      local_28 = (undefined *)CONCAT44(local_28._4_4_,local_60);
                      uVar22 = *(long *)(lVar17 + 0xc0) + *(long *)(lVar17 + 0xa0);
                    }
                    else {
                      uVar22 = FUN_00392ae0(lVar18 + uVar21 * 0x28 + 0xa0,&local_68,&local_58,iVar15
                                            ,&local_30);
                    }
                    cVar12 = FUN_003977e0(&local_90,&local_30);
                    if (cVar12 == '\0') {
                      uVar13 = uVar13 | 0x20;
                    }
                    else {
                      if (cVar10 != '\0') {
                        if (cVar9 == '\0') {
                          uVar6 = local_30._4_4_;
                        }
                        else {
                          uVar6 = puVar23[1];
                        }
                        if (local_58._4_4_ < puVar23[4] + uVar6) {
                          iVar2 = *(int *)(lVar18 + uVar21 * 0x28 + 0xb8);
                          if (-1 < iVar2) {
                            uVar6 = 0;
                            if ((uint)local_58 != 0) {
                              uVar6 = (((uint)local_58 - 1) + local_110) / (uint)local_58;
                            }
                            if (iVar15 * uVar6 == iVar2) goto LAB_00391b74;
                          }
                          uVar13 = uVar13 | 0x200;
                        }
                      }
LAB_00391b74:
                      FUN_00392820(local_90,uVar25,1,local_a8,0);
                      uVar6 = uVar13 | 0x20;
                      if (uVar22 == (uVar22 & -(1L << ((ulong)local_a8[0] & 0x3f)))) {
                        uVar6 = uVar13;
                      }
                      uVar13 = uVar6;
                    }
                    uVar25 = uVar25 + 1;
                  } while (uVar25 != uVar16);
                }
                uVar13 = uVar24 | uVar20 | uVar13;
              }
              puVar23 = puVar23 + 8;
              local_130 = local_130 | uVar13;
              uVar21 = (ulong)(local_f4 - 1) + 1;
            } while (puVar23 !=
                     (uint *)(param_1 + (local_108 + (ulong)(local_f4 - 1)) * 0x20 + 0xe8));
          }
          local_108 = local_108 + uVar21;
          bVar8 = local_3c < 4;
          local_3c = local_3c >> 1;
          local_48 = local_48 >> 1;
          if (bVar8) {
            local_3c = 1;
          }
          if (1 < (bVar3 & 3)) {
            bVar8 = uStack_38 < 4;
            uStack_38 = uStack_38 >> 1;
            if (bVar8) {
              uStack_38 = 1;
            }
            uStack_44 = uStack_44 >> 1;
            if ((bVar3 & 3) == 3) {
              bVar8 = local_34 < 4;
              local_34 = local_34 >> 1;
              local_40 = local_40 >> 1;
              if (bVar8) {
                local_34 = 1;
              }
            }
            if (local_110 < 4) {
              local_110 = 1;
            }
            else {
              local_110 = local_110 >> 1;
            }
          }
          local_10c = local_10c + 1;
        } while (local_10c <= uVar7);
        local_e0 = local_e0 + (ulong)uVar19;
        local_d8 = local_d8 + 1;
      } while (local_d8 != iVar1);
    }
  }
LAB_0039163c:
  if (*(char *)(param_1 + 0x50) != '\0') {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
  }
  return local_130;
}

