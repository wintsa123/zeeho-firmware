// 功能：功能未能确认；可见对 calloc、_M_default_append 的调用。
// rea decompile_all
// name: FUN_00aea580
// address: 0xaea580
// body: available
// range: 0xaea580-0xaeb61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aea764) */
/* WARNING: Removing unreachable block (ram,0x00aea760) */
/* WARNING: Removing unreachable block (ram,0x00aea770) */

void FUN_00aea580(long param_1,ulong param_2,long param_3)

{
  undefined4 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined2 uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  void *pvVar13;
  ulong *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  undefined8 *puVar28;
  ulong *puVar29;
  undefined8 *puVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  ulong *local_e8;
  ulong *local_e0;
  long local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [32];
  uint local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong *local_88;
  uint *local_80;
  uint local_78;
  uint local_74;
  uint local_70 [24];
  void *local_10;
  int local_8;
  
  local_c4 = 8;
  local_c8 = 0;
  local_d0 = local_c0;
  local_a0 = 0;
  local_d8 = param_1;
  FUN_00ff1c1c(&local_d0,(ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3);
  local_98 = (ulong *)0x0;
  local_80 = local_70;
  local_90 = (ulong *)0x0;
  local_88 = (ulong *)0x0;
  local_78 = 0;
  local_74 = 8;
  local_10 = (void *)0x0;
  local_8 = 0;
  uVar26 = *(long *)(local_d8 + 0x10) - *(long *)(local_d8 + 8) >> 3;
  iVar10 = (int)uVar26;
  if (iVar10 != 0) {
    pvVar13 = calloc(uVar26 & 0xffffffff,1);
    if (pvVar13 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    local_10 = pvVar13;
    local_8 = iVar10;
  }
  uVar26 = param_2 + param_3 * 0x128;
  if (uVar26 != param_2) {
    do {
      lVar19 = (ulong)*(uint *)(param_2 + 0xd8) * 8;
      if (*(int *)(*(long *)(local_d8 + 8) + lVar19 + 4) == -1) {
        puVar14 = *(ulong **)(param_2 + 0x70);
        puVar29 = puVar14 + (ulong)*(uint *)(param_2 + 0x78) * 2;
        for (; puVar14 != puVar29; puVar14 = puVar14 + 2) {
          if (((*puVar14 >> 1 & 3) == 0) && (*(int *)((*puVar14 & 0xfffffffffffffff8) + 0xd8) != -1)
             ) goto joined_r0x00aeaa80;
        }
        local_f0 = (ulong *)0x0;
        local_e8 = (ulong *)0x0;
        local_e0 = (ulong *)0x0;
        uVar6 = **(undefined2 **)(*(long *)(param_2 + 8) + 0x18);
        switch(uVar6) {
        case 0:
        case 8:
        case 10:
        case 0xe:
        case 0xf:
        case 0x2d:
switchD_00aea714_caseD_0:
          *(undefined4 *)(*(long *)(local_d8 + 8) + lVar19) = 0;
          local_f8 = *(ulong *)(param_2 + 0x20);
          break;
        default:
          switch(uVar6) {
          case 2:
          case 3:
          case 4:
          case 6:
          case 9:
          case 0xc:
          case 0xd:
          case 0x11:
          case 0x12:
            goto switchD_00aea714_caseD_0;
          default:
            *(undefined4 *)(*(long *)(local_d8 + 8) + lVar19) = 1;
            local_f8 = *(ulong *)(param_2 + 0x20);
          }
        }
        local_100 = param_2;
        FUN_00ae695c(&local_f0,&local_100);
LAB_00aea780:
        do {
          uVar32 = local_e8[-2];
          puVar14 = (ulong *)local_e8[-1];
          if (puVar14 !=
              (ulong *)(*(long *)(uVar32 + 0x20) + (ulong)*(uint *)(uVar32 + 0x28) * 0x10)) {
            do {
              local_e8[-1] = (ulong)(puVar14 + 2);
              if ((*puVar14 >> 1 & 3) != 0) goto LAB_00aea780;
              uVar32 = *puVar14 & 0xfffffffffffffff8;
              if (*(uint *)(uVar32 + 0xd8) == 0xffffffff) goto LAB_00aea780;
              lVar19 = (ulong)*(uint *)(uVar32 + 0xd8) * 8;
              if (*(int *)(*(long *)(local_d8 + 8) + lVar19 + 4) == -1) {
                uVar6 = **(undefined2 **)(*(long *)(uVar32 + 8) + 0x18);
                switch(uVar6) {
                case 0:
                case 8:
                case 10:
                case 0xe:
                case 0xf:
                case 0x2d:
switchD_00aeb044_caseD_0:
                  uVar12 = 0;
                  break;
                default:
                  switch(uVar6) {
                  case 2:
                  case 3:
                  case 4:
                  case 6:
                  case 9:
                  case 0xc:
                  case 0xd:
                  case 0x11:
                  case 0x12:
                    goto switchD_00aeb044_caseD_0;
                  default:
                    uVar12 = 1;
                  }
                }
                *(undefined4 *)(*(long *)(local_d8 + 8) + lVar19) = uVar12;
                local_100 = *puVar14 & 0xfffffffffffffff8;
                local_f8 = *(ulong *)(local_100 + 0x20);
                if (local_e8 == local_e0) {
                  FUN_00ae695c(&local_f0,&local_100);
                }
                else {
                  if (local_e8 != (ulong *)0x0) {
                    *local_e8 = local_100;
                    local_e8[1] = local_f8;
                  }
                  local_e8 = local_e8 + 2;
                }
                goto LAB_00aea780;
              }
              local_f8 = local_e8[-2];
              local_100 = uVar32;
              if (local_90 == local_88) {
                FUN_00ae685c(&local_98,&local_100);
                goto LAB_00aea780;
              }
              if (local_90 != (ulong *)0x0) {
                *local_90 = uVar32;
                local_90[1] = local_f8;
              }
              local_90 = local_90 + 2;
              uVar32 = local_e8[-2];
              puVar14 = (ulong *)local_e8[-1];
            } while (puVar14 !=
                     (ulong *)(*(long *)(uVar32 + 0x20) + (ulong)*(uint *)(uVar32 + 0x28) * 0x10));
          }
          puVar14 = local_e8 + -2;
          if (puVar14 == local_f0) {
            puVar29 = (ulong *)0x0;
          }
          else {
            puVar29 = (ulong *)(local_e8[-3] - 0x10);
          }
          *(uint *)(*(long *)(local_d8 + 8) + (ulong)*(uint *)(uVar32 + 0xd8) * 8 + 4) =
               *(uint *)(uVar32 + 0xd8);
          uVar20 = *(uint *)(uVar32 + 0xd8);
          uVar6 = **(undefined2 **)(*(long *)(uVar32 + 8) + 0x18);
          switch(uVar6) {
          case 0:
          case 8:
          case 10:
          case 0xe:
          case 0xf:
          case 0x2d:
switchD_00aea888_caseD_0:
            uVar27 = 0;
            break;
          default:
            switch(uVar6) {
            case 2:
            case 3:
            case 4:
            case 6:
            case 9:
            case 0xc:
            case 0xd:
            case 0x11:
            case 0x12:
              goto switchD_00aea888_caseD_0;
            default:
              uVar27 = 1;
            }
          }
          puVar31 = *(ulong **)(uVar32 + 0x20);
          puVar2 = puVar31 + (ulong)*(uint *)(uVar32 + 0x28) * 2;
          iVar10 = *(int *)(*(long *)(local_d8 + 8) + (ulong)uVar20 * 8);
          uVar11 = uVar20;
          local_e8 = puVar14;
          if (puVar31 != puVar2) {
            do {
              uVar11 = local_78;
              puVar16 = local_80;
              if ((*puVar31 >> 1 & 3) == 0) {
                uVar15 = *puVar31 & 0xfffffffffffffff8;
                uVar9 = *(uint *)(uVar15 + 0xd8);
                uVar22 = (ulong)uVar9;
                lVar21 = uVar22 * 8;
                lVar19 = *(long *)(local_d8 + 8) + lVar21;
                if ((uint)(iVar10 - *(int *)(*(long *)(local_d8 + 8) + lVar21)) <
                    *(uint *)(local_d8 + 4)) {
                  if (uVar9 == *(uint *)(lVar19 + 4)) {
                    puVar14 = *(ulong **)(uVar15 + 0x70);
                    puVar3 = puVar14 + (ulong)*(uint *)(uVar15 + 0x78) * 2;
                    if (puVar14 != puVar3) {
                      uVar11 = 0;
                      do {
                        if (((*puVar14 >> 1 & 3) == 0) && (uVar11 = uVar11 + 1, 3 < uVar11))
                        goto LAB_00aeaf50;
                        puVar14 = puVar14 + 2;
                      } while (puVar3 != puVar14);
                    }
                    *(undefined4 *)(lVar19 + 4) = *(undefined4 *)(uVar32 + 0xd8);
                    FUN_00ff1ce0(&local_d0,*(undefined4 *)(uVar32 + 0xd8),uVar9);
                    uVar11 = *(uint *)(*(long *)(local_d8 + 8) + lVar21 + 4);
                    goto joined_r0x00aeaf4c;
                  }
                }
                else {
                  uVar11 = *(uint *)(lVar19 + 4);
joined_r0x00aeaf4c:
                  if (uVar9 == uVar11) {
LAB_00aeaf50:
                    local_100 = CONCAT44(0xffffffff,uVar9);
                    local_f8 = local_f8 & 0xffffffff00000000;
                    for (uVar11 = (uint)*(byte *)((long)local_10 + uVar22); uVar11 < local_78;
                        uVar11 = uVar11 + 0x100) {
                      puVar17 = local_80 + (ulong)uVar11 * 3;
                      if (uVar9 == local_80[(ulong)uVar11 * 3]) {
                        if (puVar17 != local_80 + (ulong)local_78 * 3) goto LAB_00aeafa8;
                        break;
                      }
                    }
                    *(char *)((long)local_10 + uVar22) = (char)local_78;
                    if (local_74 <= local_78) {
                      FUN_00ffe354(&local_80,local_70,0,0xc);
                    }
                    *(ulong *)(local_80 + (ulong)local_78 * 3) = local_100;
                    local_80[(ulong)local_78 * 3 + 2] = (uint)local_f8;
                    local_78 = local_78 + 1;
                    puVar17 = local_80 + (ulong)local_78 * 3 + -3;
LAB_00aeafa8:
                    uVar11 = local_78;
                    puVar16 = local_80;
                    if (puVar17[1] == 0xffffffff) {
                      local_100 = CONCAT44(0xffffffff,uVar9);
                      local_f8 = local_f8 & 0xffffffff00000000;
                      for (uVar11 = (uint)*(byte *)((long)local_10 + uVar22); uVar11 < local_78;
                          uVar11 = uVar11 + 0x100) {
                        puVar16 = local_80 + (ulong)uVar11 * 3;
                        if (uVar9 == local_80[(ulong)uVar11 * 3]) {
                          if (puVar16 != local_80 + (ulong)local_78 * 3) goto LAB_00aeb004;
                          break;
                        }
                      }
                      *(char *)((long)local_10 + uVar22) = (char)local_78;
                      if (local_74 <= local_78) {
                        FUN_00ffe354(&local_80,local_70,0,0xc);
                      }
                      *(ulong *)(local_80 + (ulong)local_78 * 3) = local_100;
                      local_80[(ulong)local_78 * 3 + 2] = (uint)local_f8;
                      local_78 = local_78 + 1;
                      puVar16 = local_80 + (ulong)local_78 * 3 + -3;
LAB_00aeb004:
                      puVar16[1] = *(uint *)(uVar32 + 0xd8);
                      uVar11 = local_78;
                      puVar16 = local_80;
                    }
                    goto joined_r0x00aeb16c;
                  }
                }
                bVar5 = *(byte *)((long)local_10 + uVar22);
                uVar15 = (ulong)bVar5;
                uVar24 = (uint)bVar5;
                uVar11 = local_78;
                puVar16 = local_80;
                if (uVar24 < local_78) {
                  puVar17 = local_80 + (ulong)uVar24 * 3;
                  uVar25 = (uint)bVar5;
                  if (uVar9 == local_80[(ulong)uVar24 * 3]) {
                    puVar23 = local_80 + (ulong)local_78 * 3;
                    if (puVar23 != puVar17) {
                      local_f8 = (ulong)local_f8._4_4_ << 0x20;
                      goto LAB_00aeb0d8;
                    }
                  }
                  else {
                    uVar18 = uVar15;
                    do {
                      uVar24 = (int)uVar18 + 0x100;
                      uVar18 = (ulong)uVar24;
                      if (local_78 <= uVar24) goto joined_r0x00aeb16c;
                    } while (uVar9 != local_80[uVar18 * 3]);
                    puVar23 = local_80 + (ulong)local_78 * 3;
                    if (puVar23 != local_80 + uVar18 * 3) {
                      local_f8 = (ulong)local_f8._4_4_ << 0x20;
                      do {
                        uVar25 = uVar25 + 0x100;
                        if (local_78 <= uVar25) goto LAB_00aeadf0;
                        puVar17 = local_80 + (ulong)uVar25 * 3;
                      } while (uVar9 != local_80[(ulong)uVar25 * 3]);
LAB_00aeb0d8:
                      local_100 = CONCAT44(0xffffffff,uVar9);
                      if (puVar23 == puVar17) {
LAB_00aeadf0:
                        local_100 = CONCAT44(0xffffffff,uVar9);
                        *(char *)((long)local_10 + uVar22) = (char)local_78;
                        if (local_74 <= local_78) {
                          FUN_00ffe354(&local_80,local_70,0,0xc);
                        }
                        *(ulong *)(local_80 + (ulong)local_78 * 3) = local_100;
                        local_80[(ulong)local_78 * 3 + 2] = (uint)local_f8;
                        local_78 = local_78 + 1;
                        bVar5 = *(byte *)((long)local_10 + uVar22);
                        uVar24 = (uint)bVar5;
                        uVar27 = uVar27 + local_80[(ulong)local_78 * 3 + -1];
                        uVar11 = local_78;
                        puVar16 = local_80;
                        if (bVar5 < local_78) {
                          puVar17 = local_80 + (ulong)bVar5 * 3;
                          uVar25 = local_80[(ulong)bVar5 * 3];
                          pvVar13 = local_10;
                          goto joined_r0x00aeae6c;
                        }
                      }
                      else {
                        uVar27 = uVar27 + puVar17[2];
                        puVar17 = local_80 + uVar15 * 3;
                        uVar25 = local_80[uVar15 * 3];
                        pvVar13 = local_10;
                        while( true ) {
                          uVar24 = (uint)uVar15;
joined_r0x00aeae6c:
                          local_10 = pvVar13;
                          if (uVar9 == uVar25) break;
                          uVar15 = (ulong)(uVar24 + 0x100);
                          if (local_78 <= uVar24 + 0x100) goto joined_r0x00aeb16c;
                          puVar17 = local_80 + uVar15 * 3;
                          uVar25 = local_80[uVar15 * 3];
                        }
                        local_80 = local_80 + (ulong)local_78 * 3;
                        if (local_80 != puVar17) {
                          if (puVar17 != local_80 + -3) {
                            *(undefined8 *)puVar17 = *(undefined8 *)(local_80 + -3);
                            puVar17[2] = local_80[-1];
                            *(char *)((long)pvVar13 + (ulong)puVar16[(ulong)uVar11 * 3 + -3]) =
                                 (char)((long)puVar17 - (long)puVar16 >> 2) * -0x55;
                            local_78 = uVar11;
                          }
                          uVar11 = local_78 - 1;
                        }
                      }
                    }
                  }
                }
              }
joined_r0x00aeb16c:
              local_80 = puVar16;
              local_78 = uVar11;
              puVar31 = puVar31 + 2;
            } while (puVar2 != puVar31);
            uVar11 = *(uint *)(uVar32 + 0xd8);
          }
          local_f8 = local_f8 & 0xffffffff00000000;
          local_100 = CONCAT44(0xffffffff,uVar11);
          for (uVar9 = (uint)*(byte *)((long)local_10 + (ulong)uVar11); uVar9 < local_78;
              uVar9 = uVar9 + 0x100) {
            puVar16 = local_80 + (ulong)uVar9 * 3;
            if (local_80[(ulong)uVar9 * 3] == uVar11) {
              if (puVar16 != local_80 + (ulong)local_78 * 3) goto LAB_00aea9e8;
              break;
            }
          }
          *(char *)((long)local_10 + (ulong)uVar11) = (char)local_78;
          if (local_74 <= local_78) {
            FUN_00ffe354(&local_80,local_70,0,0xc);
          }
          *(ulong *)(local_80 + (ulong)local_78 * 3) = local_100;
          local_80[(ulong)local_78 * 3 + 2] = (uint)local_f8;
          local_78 = local_78 + 1;
          puVar16 = local_80 + (ulong)local_78 * 3 + -3;
LAB_00aea9e8:
          *puVar16 = uVar20;
          puVar16[1] = 0xffffffff;
          puVar16[2] = uVar27;
          if (puVar29 != (ulong *)0x0) {
            uVar15 = local_e8[-2];
            lVar21 = *(long *)(local_d8 + 8);
            lVar19 = (ulong)*(uint *)(uVar15 + 0xd8) * 8;
            *(int *)(lVar21 + lVar19) =
                 *(int *)(lVar21 + lVar19) +
                 *(int *)(lVar21 + (ulong)*(uint *)((*puVar29 & 0xfffffffffffffff8) + 0xd8) * 8);
            uVar32 = *puVar29 & 0xfffffffffffffff8;
            lVar21 = (ulong)*(uint *)(uVar32 + 0xd8) * 8;
            lVar19 = *(long *)(local_d8 + 8) + lVar21;
            if (*(uint *)(uVar32 + 0xd8) == *(uint *)(lVar19 + 4)) {
              puVar14 = *(ulong **)(uVar32 + 0x70);
              puVar29 = puVar14 + (ulong)*(uint *)(uVar32 + 0x78) * 2;
              if (puVar14 != puVar29) {
                uVar20 = 0;
                do {
                  if (((*puVar14 >> 1 & 3) == 0) && (uVar20 = uVar20 + 1, 3 < uVar20))
                  goto LAB_00aeaa5c;
                  puVar14 = puVar14 + 2;
                } while (puVar29 != puVar14);
              }
              if (*(uint *)(*(long *)(local_d8 + 8) + lVar21) <= *(uint *)(local_d8 + 4)) {
                *(undefined4 *)(lVar19 + 4) = *(undefined4 *)(uVar15 + 0xd8);
                FUN_00ff1ce0(&local_d0,*(undefined4 *)(uVar15 + 0xd8));
              }
            }
          }
LAB_00aeaa5c:
        } while (local_f0 != local_e8);
        if (local_f0 != (ulong *)0x0) {
          operator_delete(local_f0);
        }
      }
joined_r0x00aeaa80:
      param_2 = param_2 + 0x128;
    } while (param_2 != uVar26);
  }
  FUN_00ff1d38(&local_d0);
  uVar20 = local_a0;
  lVar19 = local_d8;
  uVar26 = (ulong)*(uint *)(local_d8 + 0x28);
  uVar32 = (ulong)local_a0;
  if (uVar32 < uVar26) {
    *(uint *)(local_d8 + 0x28) = local_a0;
  }
  else if (uVar32 != uVar26) {
    if (*(uint *)(local_d8 + 0x2c) < uVar32) {
      FUN_00ffe354(local_d8 + 0x20,local_d8 + 0x30,uVar32,8);
      uVar26 = (ulong)*(uint *)(lVar19 + 0x28);
    }
    lVar21 = *(long *)(lVar19 + 0x20);
    for (puVar1 = (undefined4 *)(lVar21 + uVar26 * 8); puVar1 != (undefined4 *)(lVar21 + uVar32 * 8)
        ; puVar1 = puVar1 + 2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = 0;
        *puVar1 = 0xffffffff;
      }
    }
    *(uint *)(lVar19 + 0x28) = uVar20;
  }
  lVar19 = local_d8;
  for (puVar16 = local_80; puVar16 != local_80 + (ulong)local_78 * 3; puVar16 = puVar16 + 3) {
    while( true ) {
      uVar20 = *puVar16;
      if (puVar16[1] != 0xffffffff) break;
      puVar17 = puVar16 + 2;
      puVar16 = puVar16 + 3;
      *(uint *)(*(long *)(local_d8 + 0x20) + (ulong)*(uint *)(local_d0 + (ulong)uVar20 * 4) * 8 + 4)
           = *puVar17;
      if (local_80 + (ulong)local_78 * 3 == puVar16) goto LAB_00aeab38;
    }
    lVar21 = (ulong)*(uint *)(local_d0 + (ulong)uVar20 * 4) * 8;
    *(undefined4 *)(*(long *)(local_d8 + 0x20) + lVar21) =
         *(undefined4 *)(local_d0 + (ulong)puVar16[1] * 4);
    *(uint *)(*(long *)(local_d8 + 0x20) + lVar21 + 4) = puVar16[2];
  }
LAB_00aeab38:
  puVar30 = *(undefined8 **)(local_d8 + 0xb8);
  lVar21 = (long)puVar30 - *(long *)(local_d8 + 0xb0) >> 4;
  uVar26 = (ulong)local_a0;
  uVar32 = lVar21 * -0x5555555555555555;
  if (uVar32 < uVar26) {
    FUN_00aea37c(local_d8 + 0xb0,uVar26 + lVar21 * 0x5555555555555555);
    uVar26 = (ulong)local_a0;
    lVar19 = *(long *)(local_d8 + 200);
    uVar32 = *(long *)(local_d8 + 0xd0) - lVar19 >> 2;
    bVar7 = uVar26 <= uVar32;
    bVar8 = uVar32 == uVar26;
  }
  else {
    if (uVar26 < uVar32) {
      puVar4 = (undefined8 *)(*(long *)(local_d8 + 0xb0) + (ulong)local_a0 * 0x30);
      if (puVar30 != puVar4) {
        puVar28 = puVar4;
        do {
          if ((undefined8 *)*puVar28 != puVar28 + 2) {
            free((undefined8 *)*puVar28);
          }
          puVar28 = puVar28 + 6;
        } while (puVar30 != puVar28);
        uVar26 = (ulong)local_a0;
      }
      *(undefined8 **)(lVar19 + 0xb8) = puVar4;
    }
    lVar19 = *(long *)(local_d8 + 200);
    uVar32 = *(long *)(local_d8 + 0xd0) - lVar19 >> 2;
    bVar7 = uVar26 <= uVar32;
    bVar8 = uVar32 == uVar26;
  }
  if (bVar7) {
    if (bVar7 && !bVar8) {
      *(ulong *)(local_d8 + 0xd0) = lVar19 + uVar26 * 4;
    }
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_default_append
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_d8 + 200),uVar26 - uVar32
              );
  }
  puVar29 = local_90;
  lVar19 = *(long *)(local_d8 + 8);
  iVar10 = (int)(*(long *)(local_d8 + 0x10) - lVar19 >> 3);
  puVar14 = local_98;
  if (iVar10 != 0) {
    lVar21 = 0;
    while( true ) {
      lVar33 = lVar21 * 2;
      puVar1 = (undefined4 *)(local_d0 + lVar21);
      lVar21 = lVar21 + 4;
      *(undefined4 *)(lVar19 + lVar33 + 4) = *puVar1;
      if (lVar21 == ((ulong)(iVar10 - 1) + 1) * 4) break;
      lVar19 = *(long *)(local_d8 + 8);
    }
  }
  do {
    if (puVar14 == puVar29) {
      free(local_10);
      if (local_80 != local_70) {
        free(local_80);
      }
      if (local_98 != (ulong *)0x0) {
        operator_delete(local_98);
      }
      if (local_d0 != local_c0) {
        free(local_d0);
      }
      return;
    }
    uVar32 = *puVar14;
    uVar20 = *(uint *)(local_d0 + (ulong)*(uint *)(uVar32 + 0xd8) * 4);
    uVar27 = *(uint *)(local_d0 + (ulong)*(uint *)(puVar14[1] + 0xd8) * 4);
    uVar26 = (ulong)uVar27;
    if (uVar20 != uVar27) {
      if ((*(byte *)(uVar32 + 0x104) & 1) == 0) {
        FUN_00ae18d8(uVar32);
      }
      uVar11 = *(uint *)(uVar32 + 0x108);
      uVar9 = uVar20;
      if (uVar11 != 0) {
        do {
          lVar21 = (ulong)uVar9 * 0x30;
          lVar33 = *(long *)(local_d8 + 0xb0);
          lVar19 = lVar33 + lVar21;
          puVar17 = *(uint **)(lVar33 + lVar21);
          puVar16 = puVar17 + (ulong)*(uint *)(lVar19 + 8) * 2;
          for (; puVar17 != puVar16; puVar17 = puVar17 + 2) {
            if (uVar27 == *puVar17) {
              uVar27 = puVar17[1];
              if (puVar17[1] < uVar11) {
                uVar27 = uVar11;
              }
              puVar17[1] = uVar27;
              goto LAB_00aeac80;
            }
          }
          local_f0 = (ulong *)CONCAT44(uVar11,uVar27);
          if (*(uint *)(lVar19 + 0xc) <= *(uint *)(lVar19 + 8)) {
            FUN_00ffe354(lVar19,lVar19 + 0x10,0,8);
            puVar16 = (uint *)(*(long *)(lVar33 + lVar21) + (ulong)*(uint *)(lVar19 + 8) * 8);
          }
          *(ulong **)puVar16 = local_f0;
          *(int *)(lVar19 + 8) = *(int *)(lVar19 + 8) + 1;
          uVar9 = *(uint *)(*(long *)(local_d8 + 0x20) + (ulong)uVar9 * 8);
        } while (uVar9 != 0xffffffff);
LAB_00aeac80:
        do {
          lVar33 = uVar26 * 0x30;
          lVar21 = *(long *)(local_d8 + 0xb0);
          lVar19 = lVar21 + lVar33;
          puVar17 = *(uint **)(lVar21 + lVar33);
          puVar16 = puVar17 + (ulong)*(uint *)(lVar19 + 8) * 2;
          for (; puVar17 != puVar16; puVar17 = puVar17 + 2) {
            if (uVar20 == *puVar17) {
              uVar20 = puVar17[1];
              if (puVar17[1] < uVar11) {
                uVar20 = uVar11;
              }
              puVar17[1] = uVar20;
              goto LAB_00aeaccc;
            }
          }
          local_f0 = (ulong *)CONCAT44(uVar11,uVar20);
          if (*(uint *)(lVar19 + 0xc) <= *(uint *)(lVar19 + 8)) {
            FUN_00ffe354(lVar19,lVar19 + 0x10,0,8);
            puVar16 = (uint *)(*(long *)(lVar21 + lVar33) + (ulong)*(uint *)(lVar19 + 8) * 8);
          }
          *(ulong **)puVar16 = local_f0;
          *(int *)(lVar19 + 8) = *(int *)(lVar19 + 8) + 1;
          uVar27 = *(uint *)(*(long *)(local_d8 + 0x20) + uVar26 * 8);
          uVar26 = (ulong)uVar27;
        } while (uVar27 != 0xffffffff);
      }
    }
LAB_00aeaccc:
    puVar14 = puVar14 + 2;
  } while( true );
}

