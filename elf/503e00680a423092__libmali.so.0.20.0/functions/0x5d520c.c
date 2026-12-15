// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_005d520c
// address: 0x5d520c
// body: available
// range: 0x5d520c-0x5d5caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005d57c8) */
/* WARNING: Removing unreachable block (ram,0x005d57d0) */
/* WARNING: Removing unreachable block (ram,0x005d57e8) */
/* WARNING: Removing unreachable block (ram,0x005d5304) */
/* WARNING: Removing unreachable block (ram,0x005d5310) */

void FUN_005d520c(long param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  byte bVar5;
  ushort uVar6;
  long lVar7;
  undefined6 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  char cVar11;
  int iVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined4 uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  long *plVar22;
  ulong *local_100;
  ulong local_c8;
  ushort *local_c0;
  undefined8 local_b8;
  ulong local_b0;
  ushort *local_a8;
  ulong uStack_a0;
  ulong local_98;
  ushort *local_90;
  ulong uStack_88;
  ulong local_80;
  ushort *local_78;
  ushort local_70;
  undefined2 uStack_6e;
  undefined4 local_6c;
  int local_68;
  undefined4 uStack_64;
  ulong *local_60;
  int local_58;
  int local_54;
  uint local_50;
  ulong *local_48;
  ulong *local_40;
  ulong *local_38;
  ushort *local_30;
  ulong uStack_28;
  ulong local_20;
  
  local_100 = (ulong *)FUN_00a24180(param_2);
  uVar13 = (ulong)*(uint *)(param_3 + 1);
  plVar22 = (long *)*param_3;
  local_50 = 0;
  plVar3 = plVar22 + uVar13 * 8;
  local_60 = (ulong *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_48 = (ulong *)0x0;
  local_40 = (ulong *)0x0;
  local_38 = (ulong *)0x0;
  if (plVar22 != plVar3) {
    do {
      local_78 = (ushort *)plVar22[1];
      local_68 = 3;
      local_70 = 0;
      local_6c = 1;
      if ((local_78[1] == 0) || (bVar5 = (byte)local_78[2], local_78[1] == (ushort)bVar5)) {
LAB_005d5698:
        local_6c = 7;
        local_68 = 0x10;
      }
      else {
        local_70 = (ushort)bVar5;
        if (*local_78 - 0x141 < 0x672) {
          if ((int)(local_78[1] - 1) <= (int)(uint)local_70) {
            FUN_005bcd74(&local_6c);
            if (local_68 != 0xf) goto LAB_005d5698;
            local_70 = local_78[1] - 1;
            if (0x671 < *local_78 - 0x141) {
              FUN_006d1fac(&local_78);
            }
          }
        }
        else {
          local_70 = (ushort)bVar5;
          FUN_006d21d8(&local_78);
        }
      }
      local_b8 = CONCAT44(local_6c,CONCAT22(uStack_6e,local_70));
      uVar13 = CONCAT44(uStack_64,local_68);
      iVar21 = 4;
      local_a8 = local_78;
      local_90 = local_78;
      local_30 = local_78;
      local_c0 = local_78;
      local_b0 = uVar13;
      uStack_a0 = local_b8;
      local_98 = uVar13;
      uStack_88 = local_b8;
      local_80 = uVar13;
      uStack_28 = local_b8;
      local_20 = uVar13;
LAB_005d537c:
      do {
        iVar12 = (int)uVar13;
        if (iVar12 == 0x10) goto LAB_005d53f8;
        iVar21 = iVar21 + -1;
        if (iVar21 == 0) goto LAB_005d53f8;
        lVar7 = (local_b8 & 0xffff) * 0x20;
        lVar4 = *(long *)(*plVar22 + 0x28) + lVar7;
        cVar11 = *(char *)(*(long *)(*plVar22 + 0x28) + lVar7);
        if (cVar11 == '\0') {
          if (*(int *)(lVar4 + 4) != 4) {
            cVar11 = FUN_005d48bc(lVar4,*(undefined8 *)(param_1 + 0x70),&local_60);
            if (cVar11 == '\0') goto LAB_005d55b8;
            goto LAB_005d53cc;
          }
        }
        else if (cVar11 != '\x01') {
LAB_005d55b8:
          local_c8 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x70),*(undefined4 *)(lVar4 + 4));
          uVar2 = local_50;
          puVar16 = local_60;
          if (local_c8 != 0) {
            if (local_50 == 0) {
LAB_005d5954:
              uVar1 = local_50 * 2 - 1;
              uVar1 = uVar1 | uVar1 >> 1;
              uVar1 = uVar1 | uVar1 >> 2;
              uVar1 = uVar1 | uVar1 >> 4;
              uVar1 = uVar1 | uVar1 >> 8;
              local_50 = (uVar1 | uVar1 >> 0x10) + 1;
              if (local_50 < 0x40) {
                local_50 = 0x40;
              }
              local_60 = operator_new((ulong)local_50 << 3);
              if (puVar16 == (ulong *)0x0) {
                local_58 = 0;
                local_54 = 0;
                puVar16 = local_60;
                if (local_60 != local_60 + local_50) {
                  do {
                    if (puVar16 != (ulong *)0x0) {
                      *puVar16 = 0xfffffffffffffff8;
                    }
                    puVar16 = puVar16 + 1;
                  } while (local_60 + local_50 != puVar16);
                  goto LAB_005d5a48;
                }
                local_58 = 1;
              }
              else {
                local_58 = 0;
                local_54 = 0;
                for (puVar14 = local_60; puVar14 != local_60 + local_50; puVar14 = puVar14 + 1) {
                  if (puVar14 != (ulong *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                }
                uVar9 = uRam0000000000000000;
                for (puVar14 = puVar16; puVar14 != puVar16 + uVar2; puVar14 = puVar14 + 1) {
                  uRam0000000000000000 = *puVar14;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    if (local_50 == 0) {
                    /* WARNING: Does not return */
                      pcVar10 = (code *)SoftwareBreakpoint(1000,0x5d5ab4);
                      (*pcVar10)();
                    }
                    uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & local_50 - 1);
                    puVar17 = local_60 + uVar13;
                    uVar19 = local_60[uVar13];
                    if ((uRam0000000000000000 == uVar19) || (uVar19 == 0xfffffffffffffff8)) {
LAB_005d5a20:
                      puVar18 = puVar17;
                    }
                    else {
                      iVar12 = 1;
                      puVar18 = (ulong *)0x0;
                      do {
                        if ((puVar18 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                          puVar18 = puVar17;
                        }
                        uVar1 = (int)uVar13 + iVar12;
                        iVar12 = iVar12 + 1;
                        uVar13 = (ulong)(uVar1 & local_50 - 1);
                        puVar17 = local_60 + uVar13;
                        uVar19 = local_60[uVar13];
                        if (uRam0000000000000000 == uVar19) goto LAB_005d5a20;
                      } while (uVar19 != 0xfffffffffffffff8);
                      if (puVar18 == (ulong *)0x0) goto LAB_005d5a20;
                    }
                    *puVar18 = uRam0000000000000000;
                    uRam0000000000000000 = uVar9;
                    local_58 = local_58 + 1;
                    uVar9 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar9;
                  uVar9 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar9;
                operator_delete(puVar16);
LAB_005d5a48:
                local_58 = local_58 + 1;
              }
              if (local_50 == 0) {
LAB_005d5a98:
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1000,0x5d5aa8);
                (*pcVar10)();
              }
              uVar13 = (ulong)(local_50 - 1 &
                              ((uint)(local_c8 >> 4) & 0xfffffff ^ (uint)local_c8 >> 9));
              puVar16 = local_60 + uVar13;
              uVar19 = local_60[uVar13];
              iVar12 = local_58;
              if ((local_c8 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                iVar20 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar17 = puVar16;
                  }
                  uVar2 = (int)uVar13 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar13 = (ulong)(uVar2 & local_50 - 1);
                  puVar16 = local_60 + uVar13;
                  uVar19 = local_60[uVar13];
                  if (local_c8 == uVar19) goto LAB_005d5a84;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar17 != (ulong *)0x0) goto LAB_005d5638;
              }
LAB_005d5a84:
              puVar17 = puVar16;
            }
            else {
              uVar13 = (ulong)(((uint)(local_c8 >> 4) & 0xfffffff ^ (uint)local_c8 >> 9) &
                              local_50 - 1);
              puVar14 = local_60 + uVar13;
              uVar19 = local_60[uVar13];
              if (local_c8 == uVar19) goto LAB_005d53cc;
              if (uVar19 == 0xfffffffffffffff8) {
LAB_005d5604:
                puVar17 = puVar14;
              }
              else {
                iVar12 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar17 = puVar14;
                  }
                  uVar1 = (int)uVar13 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar13 = (ulong)(uVar1 & local_50 - 1);
                  puVar14 = local_60 + uVar13;
                  uVar19 = local_60[uVar13];
                  if (local_c8 == uVar19) goto LAB_005d53cc;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar17 == (ulong *)0x0) goto LAB_005d5604;
              }
              iVar12 = local_58 + 1;
              if (local_50 * 3 <= (uint)(iVar12 * 4)) goto LAB_005d5954;
              if ((local_50 - local_54) - iVar12 <= local_50 >> 3) {
                FUN_005d4320(&local_60,local_50);
                if (local_50 == 0) {
                  local_58 = local_58 + 1;
                  goto LAB_005d5a98;
                }
                uVar13 = (ulong)(((uint)(local_c8 >> 4) & 0xfffffff ^ (uint)local_c8 >> 9) &
                                local_50 - 1);
                puVar16 = local_60 + uVar13;
                uVar19 = local_60[uVar13];
                if ((local_c8 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar12 = 1;
                  puVar17 = (ulong *)0x0;
                  do {
                    if ((puVar17 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar17 = puVar16;
                    }
                    uVar2 = (int)uVar13 + iVar12;
                    iVar12 = iVar12 + 1;
                    uVar13 = (ulong)(uVar2 & local_50 - 1);
                    puVar16 = local_60 + uVar13;
                    uVar19 = local_60[uVar13];
                    if (local_c8 == uVar19) goto LAB_005d5b28;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar17 != (ulong *)0x0) {
                    iVar12 = local_58 + 1;
                    goto LAB_005d5638;
                  }
                }
LAB_005d5b28:
                puVar17 = puVar16;
                iVar12 = local_58 + 1;
              }
            }
LAB_005d5638:
            local_58 = iVar12;
            if (*puVar17 != 0xfffffffffffffff8) {
              local_54 = local_54 + -1;
            }
            *puVar17 = local_c8;
            if (local_40 == local_38) {
              FUN_005d3e78(&local_48,&local_c8);
            }
            else {
              if (local_40 != (ulong *)0x0) {
                *local_40 = local_c8;
              }
              local_40 = local_40 + 1;
            }
          }
LAB_005d53cc:
          iVar12 = (int)local_b0;
        }
        uVar8 = local_b8._2_6_;
        uVar2 = local_b8._4_4_;
        if (1 < iVar12 - 1U) {
          if (0xb < iVar12 - 3U) {
            local_b8 = CONCAT44(7,(undefined4)local_b8);
            break;
          }
          if (*local_c0 - 0x141 < 0x672) {
            if (local_b8._4_4_ == 6) {
              uVar6 = (short)local_b8 + 1;
              local_b8 = CONCAT62(uVar8,uVar6);
              if (!(local_c0[1] - 1 == (uint)uVar6 || (int)(local_c0[1] - 1) < (int)(uint)uVar6)) {
                if (iVar12 - 3U < 6) {
                  uVar13 = (ulong)(iVar12 + 6U);
                  local_b0 = CONCAT44(local_b0._4_4_,iVar12 + 6U);
                }
                else if (iVar12 == 0xe) {
                  uVar13 = 0xf;
                  local_b0 = CONCAT44(local_b0._4_4_,0xf);
                }
                else {
                  uVar13 = (ulong)(iVar12 - 5U);
                  local_b0 = CONCAT44(local_b0._4_4_,iVar12 - 5U);
                }
                goto LAB_005d537c;
              }
            }
            else {
              uVar6 = (short)local_b8 + 2;
              local_b8 = CONCAT62(uVar8,uVar6);
              if (!(local_c0[1] - 1 == (uint)uVar6 || (int)(local_c0[1] - 1) < (int)(uint)uVar6)) {
                uVar1 = iVar12 + 1;
                uVar13 = (ulong)uVar1;
                local_b0 = CONCAT44(local_b0._4_4_,uVar1);
                if (uVar1 == *(uint *)(&DAT_01254894 + (ulong)uVar2 * 8)) break;
                goto LAB_005d537c;
              }
              if (uVar2 < 5) {
                local_b0 = CONCAT44(local_b0._4_4_,0x10);
                FUN_005d06a8(&local_c0,0x10);
                uVar13 = local_b0 & 0xffffffff;
                goto LAB_005d537c;
              }
            }
            local_b0 = CONCAT44(local_b0._4_4_,0xf);
            FUN_005d06a8(&local_c0);
            uVar13 = local_b0 & 0xffffffff;
            goto LAB_005d537c;
          }
          FUN_006d2644(&local_c0);
          uVar13 = local_b0 & 0xffffffff;
          goto LAB_005d537c;
        }
        uVar6 = (short)local_b8 + 1;
        local_b8 = CONCAT62(uVar8,uVar6);
        if ((byte)local_c0[2] == uVar6) {
          if ((uVar2 - 3 < 2) || (uVar15 = 3, uVar2 < 2)) {
            uVar15 = 0x10;
          }
          local_b0 = CONCAT44(local_b0._4_4_,uVar15);
          FUN_005d06a8(&local_c0,uVar15);
          uVar13 = local_b0 & 0xffffffff;
          goto LAB_005d537c;
        }
        if (uVar2 == 6) {
          uVar13 = (ulong)(iVar12 + 1U);
          local_b0 = CONCAT44(local_b0._4_4_,iVar12 + 1U);
          goto LAB_005d537c;
        }
        uVar1 = iVar12 + 1;
        local_b0 = CONCAT44(local_b0._4_4_,uVar1);
        uVar13 = (ulong)uVar1;
      } while (uVar1 != *(uint *)(&DAT_01254894 + (ulong)uVar2 * 8));
      local_b0 = CONCAT44(local_b0._4_4_,0x10);
LAB_005d53f8:
      plVar22 = plVar22 + 8;
    } while (plVar22 != plVar3);
    if (local_40 == local_48) {
      plVar22 = (long *)*param_3;
      uVar13 = (ulong)*(uint *)(param_3 + 1);
    }
    else {
      puVar16 = local_48;
      do {
        puVar14 = (ulong *)*puVar16;
        if (param_2 == puVar14[4]) {
          if (puVar14 == local_100) {
            if (((uint)*local_100 >> 2 & 1) == 0) {
              uVar6 = *(ushort *)((long)local_100 + 0x36);
              while ((uVar6 >> 3 & 1) != 0) {
                puVar14 = (ulong *)puVar14[1];
                uVar6 = *(ushort *)((long)puVar14 + 0x36);
              }
            }
            local_100 = (ulong *)puVar14[1];
          }
          else {
            puVar17 = puVar14;
            if ((((uint)*puVar14 >> 2 & 1) == 0) &&
               ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0)) {
              do {
                puVar17 = (ulong *)puVar17[1];
              } while ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0);
            }
            puVar17 = (ulong *)puVar17[1];
            if ((((puVar14 != puVar17) && (puVar17 != local_100)) && (puVar14 != puVar17)) &&
               (puVar17 != local_100)) {
              uVar13 = *puVar17;
              *(ulong **)((*puVar14 & 0xfffffffffffffff8) + 8) = puVar17;
              *puVar17 = *puVar17 & 7 | *puVar14 & 0xfffffffffffffff8;
              uVar19 = *local_100;
              *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = local_100;
              *puVar14 = *puVar14 & 7 | uVar19 & 0xfffffffffffffff8;
              *(ulong **)((uVar19 & 0xfffffffffffffff8) + 8) = puVar14;
              *local_100 = *local_100 & 7 | uVar13 & 0xfffffffffffffff8;
            }
          }
        }
        puVar16 = puVar16 + 1;
      } while (local_40 != puVar16);
      plVar22 = (long *)*param_3;
      uVar13 = (ulong)*(uint *)(param_3 + 1);
    }
  }
  plVar3 = plVar22 + uVar13 * 8;
  do {
    if (plVar22 == plVar3) {
      if (local_48 != (ulong *)0x0) {
        operator_delete(local_48);
      }
      operator_delete(local_60);
      return;
    }
    puVar16 = (ulong *)*plVar22;
    if (puVar16 == local_100) {
      if ((local_100 == (ulong *)0x0) || (((uint)*local_100 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar16 + 0x36) >> 3 & 1) != 0) {
          puVar16 = (ulong *)puVar16[1];
        }
      }
      local_100 = (ulong *)puVar16[1];
    }
    else {
      if (puVar16 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1000,0x5d5704);
        (*pcVar10)();
      }
      puVar14 = puVar16;
      if ((((uint)*puVar16 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar16 + 0x36) >> 3 & 1) != 0)) {
        do {
          puVar14 = (ulong *)puVar14[1];
        } while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0);
      }
      puVar14 = (ulong *)puVar14[1];
      if ((((puVar16 != puVar14) && (puVar14 != local_100)) && (puVar16 != puVar14)) &&
         (local_100 != puVar14)) {
        uVar13 = *puVar14;
        *(ulong **)((*puVar16 & 0xfffffffffffffff8) + 8) = puVar14;
        *puVar14 = *puVar14 & 7 | *puVar16 & 0xfffffffffffffff8;
        uVar19 = *local_100;
        *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = local_100;
        *puVar16 = *puVar16 & 7 | uVar19 & 0xfffffffffffffff8;
        *(ulong **)((uVar19 & 0xfffffffffffffff8) + 8) = puVar16;
        *local_100 = *local_100 & 7 | uVar13 & 0xfffffffffffffff8;
      }
    }
    plVar22 = plVar22 + 8;
  } while( true );
}

