// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00697768
// address: 0x697768
// body: available
// range: 0x697768-0x6983d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00697768(undefined8 param_1,long *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 **ppuVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 **ppuVar21;
  ulong uVar22;
  undefined8 uVar23;
  int local_13c;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  long *local_e0;
  uint local_d8;
  undefined4 local_d4;
  long local_d0 [4];
  undefined8 **local_b0;
  uint local_a8;
  uint local_a4;
  undefined8 *local_a0 [4];
  long *local_80;
  long *local_78;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  long local_60 [4];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  if ((((((char)param_2[2] == 'O') && (lVar13 = param_2[-3], lVar13 != 0)) &&
       (*(char *)(lVar13 + 0x10) == '\0')) &&
      (((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar13 + 0x24) == 0x550)))) &&
     (*(char *)(*param_2 + 8) == '\x10')) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      cVar2 = *(char *)(*plVar17 + 0x10);
    }
    else {
      plVar17 = (long *)param_2[-1];
      cVar2 = *(char *)(*plVar17 + 0x10);
    }
    if (cVar2 != 'U') {
      return 0;
    }
    plVar17 = (long *)plVar17[3];
    if (0x10 < *(byte *)(plVar17 + 2)) {
      return 0;
    }
    uVar20 = *(undefined8 *)(*plVar17 + 0x20);
    lVar13 = FUN_00e98888(plVar17,0);
    if (lVar13 == 0) {
      return 0;
    }
    if (*(char *)(lVar13 + 0x10) != '\x0e') {
      return 0;
    }
    uVar19 = (uint)uVar20;
    uVar15 = 1;
    if (1 < uVar19) {
      do {
        lVar16 = FUN_00e98888(plVar17,uVar15);
        if (lVar16 == 0) {
          return 0;
        }
        if (*(char *)(lVar16 + 0x10) != '\x0e') {
          return 0;
        }
        uVar15 = uVar15 + 1;
        if (lVar13 != lVar16) {
          return 0;
        }
      } while (uVar19 != uVar15);
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar17 = (long *)param_2[-1];
    }
    plVar17 = (long *)plVar17[6];
    if (0x10 < *(byte *)(plVar17 + 2)) {
      return 0;
    }
    uVar20 = *(undefined8 *)(*plVar17 + 0x20);
    lVar13 = FUN_00e98888(plVar17,0);
    if (lVar13 == 0) {
      return 0;
    }
    if (*(char *)(lVar13 + 0x10) != '\x0e') {
      return 0;
    }
    uVar19 = (uint)uVar20;
    uVar15 = 1;
    if (1 < uVar19) {
      do {
        lVar16 = FUN_00e98888(plVar17,uVar15);
        if (lVar16 == 0) {
          return 0;
        }
        if (*(char *)(lVar16 + 0x10) != '\x0e') {
          return 0;
        }
        uVar15 = uVar15 + 1;
        if (lVar13 != lVar16) {
          return 0;
        }
      } while (uVar19 != uVar15);
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      lVar13 = plVar17[3];
    }
    else {
      plVar17 = (long *)param_2[-1];
      lVar13 = plVar17[3];
    }
    lVar16 = plVar17[6];
    if (0x10 < *(byte *)(lVar13 + 0x10)) {
      return 0;
    }
    if (0x10 < *(byte *)(lVar16 + 0x10)) {
      return 0;
    }
    puVar3 = (undefined8 *)FUN_00e98888(lVar13,0);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else if (*(char *)(puVar3 + 2) != '\x0e') {
      puVar3 = (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_00e98888(lVar16,0);
    if (puVar4 == (undefined8 *)0x0) {
      return 0;
    }
    if (*(char *)(puVar4 + 2) != '\x0e') {
      return 0;
    }
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    puVar5 = (undefined8 *)FUN_00e991d0(0,*puVar3);
    if (puVar3 == puVar5) {
      puVar5 = (undefined8 *)FUN_00e991d0(0x3ff0000000000000,*puVar4);
      if (puVar4 == puVar5) {
        local_13c = 0;
        goto LAB_00697a14;
      }
      puVar5 = (undefined8 *)FUN_00e9966c(*puVar4,0);
      if (puVar4 == puVar5) {
        local_13c = 1;
        goto LAB_00697a14;
      }
    }
    puVar5 = (undefined8 *)FUN_00e991d0(0xbff0000000000000,*puVar3);
    if ((puVar3 == puVar5) &&
       (puVar3 = (undefined8 *)FUN_00e991d0(0x3ff0000000000000,*puVar4), puVar4 == puVar3)) {
      local_13c = 2;
LAB_00697a14:
      local_80 = local_60;
      local_e0 = local_d0;
      local_70 = 4;
      local_6c = 0;
      local_68 = 0;
      local_d8 = 0;
      local_d4 = 4;
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar17 = (long *)param_2[-1];
      }
      local_78 = local_80;
      FUN_00695e40(param_1,*plVar17,&local_80,&local_e0);
      if (local_d8 == (uint)*(undefined8 *)(*param_2 + 0x20)) {
        plVar17 = local_e0 + local_d8;
        plVar8 = local_e0;
        plVar7 = local_e0;
        plVar11 = local_80;
        plVar10 = local_78;
        while( true ) {
          local_e0 = plVar7;
          local_80 = plVar11;
          local_78 = plVar10;
          if (plVar8 == plVar17) break;
          lVar13 = *plVar8;
          cVar2 = *(char *)(lVar13 + 0x10);
          if (cVar2 == 'O') {
            lVar16 = *(long *)(lVar13 + -0x18);
            if (((lVar16 == 0) || (*(char *)(lVar16 + 0x10) != '\0')) ||
               ((*(byte *)(lVar16 + 0x21) >> 5 & 1) == 0)) goto LAB_00697a94;
            uVar15 = *(uint *)(lVar16 + 0x24);
            if (uVar15 < 0x557) {
              if (((uVar15 < 0x552) && (uVar15 != 0x6a)) && ((uVar15 != 0x54d && (uVar15 != 0x67))))
              goto LAB_00697a94;
            }
            else if ((uVar15 != 0x558) && (uVar15 != 0x55b)) goto LAB_00697a94;
          }
          else if ((cVar2 != ')') && ((cVar2 != 'D' && (cVar2 != '%')))) goto LAB_00697a94;
          lVar13 = *(long *)(lVar13 + 8);
          if (lVar13 != 0) {
            do {
              lVar16 = FUN_00f0b6b8(lVar13);
              if (plVar11 == plVar10) {
                plVar14 = plVar11 + local_6c;
                plVar7 = plVar11;
                if (plVar11 == plVar14) {
                  plVar14 = plVar11;
                }
                else {
                  lVar9 = *plVar11;
                  while (lVar16 != lVar9) {
                    plVar7 = plVar7 + 1;
                    if (plVar14 == plVar7) {
                      plVar7 = plVar14;
                      goto LAB_00697d28;
                    }
                    lVar9 = *plVar7;
                  }
                }
LAB_00697d28:
                plVar18 = plVar11;
                if (plVar7 != plVar14) {
                  do {
                    plVar6 = plVar7;
                    if (1 < *plVar7 + 2U) break;
LAB_00697d84:
                    plVar7 = plVar6 + 1;
                  } while (plVar7 != plVar14);
                  if (plVar18 != plVar11) {
                    uVar22 = (ulong)local_70;
                    plVar6 = plVar7;
                    goto LAB_00697d4c;
                  }
                  plVar14 = plVar18 + local_6c;
                  plVar11 = plVar18;
                }
              }
              else {
                plVar6 = (long *)FUN_00ffdd34(&local_80,lVar16);
                plVar11 = local_80;
                plVar10 = local_78;
                if (lVar16 == *plVar6) {
                  if (local_80 == local_78) {
                    plVar7 = plVar6;
                    plVar14 = local_80 + local_6c;
                    goto LAB_00697d28;
                  }
                  uVar22 = (ulong)local_70;
                  plVar7 = local_78 + uVar22;
                  plVar14 = plVar7;
                  if (plVar6 == plVar7) goto LAB_00697b60;
                  plVar11 = local_78;
                  plVar18 = local_80;
                  if (lVar16 + 2U < 2) goto LAB_00697d84;
LAB_00697d4c:
                  plVar7 = plVar6;
                  plVar14 = plVar11 + uVar22;
                  plVar11 = plVar18;
                }
                else {
                  if (local_80 == local_78) {
                    plVar7 = local_80 + local_6c;
                    plVar14 = local_80 + local_6c;
                    goto LAB_00697d28;
                  }
                  plVar7 = local_78 + local_70;
                  plVar14 = plVar7;
                }
              }
LAB_00697b60:
              if (plVar7 == plVar14) goto LAB_00697a94;
              lVar13 = *(long *)(lVar13 + 8);
            } while (lVar13 != 0);
          }
          plVar8 = plVar8 + 1;
          plVar7 = local_e0;
          plVar11 = local_80;
          plVar10 = local_78;
        }
        plVar17 = plVar7 + local_d8;
        local_40 = local_20;
        local_30 = 4;
        local_2c = 0;
        local_28 = 0;
        local_38 = local_40;
        if (plVar7 != plVar17) {
          do {
            puVar3 = (undefined8 *)*plVar7;
            if (local_40 == local_38) {
              plVar10 = local_40 + local_2c;
              plVar8 = local_40;
              if (plVar10 == local_40) {
                plVar10 = local_40;
              }
              else {
                puVar4 = (undefined8 *)*local_40;
                while (puVar3 != puVar4) {
                  plVar8 = plVar8 + 1;
                  if (plVar10 == plVar8) {
                    plVar8 = plVar10;
                    goto LAB_00697c88;
                  }
                  puVar4 = (undefined8 *)*plVar8;
                }
              }
LAB_00697c88:
              plVar11 = plVar8;
              if (plVar8 != plVar10) {
                plVar14 = local_40;
                if (*plVar8 + 2U < 2) {
LAB_00697cb0:
                  do {
                    plVar8 = plVar8 + 1;
                    if (plVar8 == plVar10) break;
                  } while (*plVar8 + 2U < 2);
                  plVar11 = plVar8;
                  if (local_40 == plVar14) {
                    plVar10 = local_40 + local_2c;
                  }
                  else {
                    plVar10 = plVar14 + local_30;
                  }
                }
                else {
                  plVar10 = local_40 + local_2c;
                }
              }
            }
            else {
              plVar8 = (long *)FUN_00ffdd34(&local_40,puVar3);
              if (puVar3 != (undefined8 *)*plVar8) {
                if (local_40 != local_38) {
                  plVar11 = local_38 + local_30;
                  plVar10 = local_38 + local_30;
                  goto LAB_00697c18;
                }
                plVar8 = local_40 + local_2c;
                plVar10 = plVar8;
                goto LAB_00697c88;
              }
              if (local_40 == local_38) {
                plVar10 = local_40 + local_2c;
                goto LAB_00697c88;
              }
              plVar11 = local_38 + local_30;
              plVar10 = plVar11;
              if (plVar8 != plVar11) {
                plVar14 = local_38;
                if (1 < (long)puVar3 + 2U) {
                  plVar11 = plVar8;
                  plVar10 = local_38 + local_30;
                  goto LAB_00697c18;
                }
                goto LAB_00697cb0;
              }
            }
LAB_00697c18:
            if (plVar11 == plVar10) {
              local_a4 = 4;
              uVar20 = *puVar3;
              local_fc = 3;
              local_100 = 3;
              local_a8 = 1;
              local_120 = puVar3;
              local_118 = uVar20;
              local_110 = uVar20;
              local_108 = &local_f8;
              local_f8 = uVar20;
              uStack_f0 = uVar20;
              local_e8 = uVar20;
              local_b0 = local_a0;
              local_a0[0] = puVar3;
              if (local_13c == 0) {
                uVar23 = 0;
LAB_00697e14:
                local_120 = (undefined8 *)FUN_00e991d0(uVar23,uVar20);
                if (local_a4 <= local_a8) {
                  FUN_00ffe354(&local_b0,local_a0,0,8);
                }
                local_b0[local_a8] = local_120;
                local_a8 = local_a8 + 1;
                local_120 = (undefined8 *)FUN_00e991d0(0x3ff0000000000000,uVar20);
              }
              else {
                if (local_13c != 1) {
                  uVar23 = 0xbff0000000000000;
                  goto LAB_00697e14;
                }
                local_120 = (undefined8 *)FUN_00e991d0(0,uVar20);
                if (local_a4 <= local_a8) {
                  FUN_00ffe354(&local_b0,local_a0,0,8);
                }
                local_b0[local_a8] = local_120;
                local_a8 = local_a8 + 1;
                local_120 = (undefined8 *)FUN_00e9966c(uVar20,0);
              }
              if (local_a4 <= local_a8) {
                FUN_00ffe354(&local_b0,local_a0,0,8);
              }
              local_b0[local_a8] = local_120;
              local_a8 = local_a8 + 1;
              uVar20 = FUN_00ecdb60(puVar3);
              lVar13 = FUN_00ec6cdc(uVar20,0x550,local_108,local_100);
              uVar15 = local_a8;
              ppuVar12 = local_b0;
              iVar1 = local_a8 + 1;
              local_110 = CONCAT62(local_110._2_6_,0x101);
              lVar16 = *(long *)(lVar13 + 0x18);
              puVar4 = (undefined8 *)FUN_00f0bbf8(0x48,iVar1);
              FUN_00ecda34(puVar4,**(undefined8 **)(lVar16 + 0x10),0x37,
                           puVar4 + (ulong)uVar15 * -3 + -3,iVar1,0);
              puVar4[7] = 0;
              FUN_00ed19b4(puVar4,lVar16,lVar13,ppuVar12,uVar15,0,0,&local_120);
              FUN_00ecdc50(puVar4,puVar3);
              if (local_108 != &local_f8) {
                free(local_108);
              }
              if (local_b0 != local_a0) {
                free(local_b0);
              }
              if (local_40 == local_38) {
                plVar8 = local_40 + local_2c;
                if (local_40 == plVar8) {
LAB_00698320:
                  if (local_30 <= local_2c) goto LAB_00697f64;
                  *plVar8 = (long)puVar3;
                  plVar10 = local_40 + local_2c;
                  local_2c = local_2c + 1;
                  goto LAB_00697f74;
                }
                plVar10 = (long *)0x0;
                puVar5 = (undefined8 *)*local_40;
                plVar11 = local_40;
                while (puVar3 != puVar5) {
                  if (puVar5 == (undefined8 *)0xfffffffffffffffe) {
                    plVar10 = plVar11;
                  }
                  plVar11 = plVar11 + 1;
                  if (plVar8 == plVar11) {
                    if (plVar10 == (long *)0x0) goto LAB_00698320;
                    *plVar10 = (long)puVar3;
                    local_28 = local_28 + -1;
                    goto LAB_00697f74;
                  }
                  puVar5 = (undefined8 *)*plVar11;
                }
              }
              else {
LAB_00697f64:
                plVar10 = (long *)FUN_00ffdf30(&local_40,puVar3);
LAB_00697f74:
                plVar11 = plVar10;
                if (local_40 == local_38) {
                  plVar8 = local_40 + local_2c;
                }
                else {
                  plVar8 = local_38 + local_30;
                }
              }
              if (plVar8 != plVar11) {
                lVar13 = *plVar11;
                while ((lVar13 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar8))) {
                  lVar13 = *plVar11;
                }
              }
              local_a8 = 0;
              local_a4 = 4;
              lVar13 = puVar3[1];
              local_b0 = local_a0;
              if (lVar13 != 0) {
                uVar22 = 0;
                do {
                  uVar15 = local_a4;
                  local_108 = (undefined8 *)FUN_00f0b6b8(lVar13);
                  if (uVar15 <= (uint)uVar22) {
                    FUN_00ffe354(&local_b0,local_a0,0,8);
                    uVar22 = (ulong)local_a8;
                  }
                  local_b0[uVar22] = local_108;
                  local_a8 = local_a8 + 1;
                  uVar22 = (ulong)local_a8;
                  lVar13 = *(long *)(lVar13 + 8);
                } while (lVar13 != 0);
                ppuVar12 = local_b0 + local_a8;
                if (ppuVar12 != local_b0) {
                  ppuVar21 = local_b0;
                  do {
                    puVar5 = *ppuVar21;
                    ppuVar21 = ppuVar21 + 1;
                    if (puVar5 != puVar4) {
                      FUN_00f0b8e8(puVar5,puVar3,puVar4);
                    }
                  } while (ppuVar12 != ppuVar21);
                  ppuVar12 = local_b0;
                }
                if (ppuVar12 != local_a0) {
                  free(ppuVar12);
                }
              }
            }
            plVar7 = plVar7 + 1;
          } while (plVar17 != plVar7);
        }
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar17 = (long *)param_2[-1];
        }
        FUN_00f11284(param_2,*plVar17);
        uVar15 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar15) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar15 = *(uint *)(param_3 + 1);
        }
        *(long **)(*param_3 + (ulong)uVar15 * 8) = param_2;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        if (local_40 != local_38) {
          free(local_38);
        }
        uVar20 = 1;
      }
      else {
LAB_00697a94:
        uVar20 = 0;
      }
      if (local_e0 != local_d0) {
        free(local_e0);
      }
      if (local_80 == local_78) {
        return uVar20;
      }
      free(local_78);
      return uVar20;
    }
  }
  return 0;
}

