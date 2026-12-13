// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00971d10
// address: 0x971d10
// body: available
// range: 0x971d10-0x9729ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00971d10(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong uVar23;
  int iVar24;
  undefined8 *puVar25;
  code *pcVar26;
  long lVar27;
  ulong *puVar28;
  undefined8 *puVar29;
  ulong *puVar30;
  long lVar31;
  long lVar32;
  undefined8 *puVar33;
  long local_80;
  long *local_78;
  int local_70;
  int local_6c;
  uint local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  ulong *local_48;
  long local_40;
  undefined1 local_38;
  undefined1 local_37;
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  local_20 = 0;
  puVar29 = *(undefined8 **)(param_1 + 0x268);
  puVar25 = *(undefined8 **)(param_1 + 0x270);
  local_30 = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  if (puVar29 == puVar25) {
    local_68 = 0;
    local_78 = (long *)0x0;
    local_70 = 0;
    local_6c = 0;
  }
  else {
    do {
      while( true ) {
        puVar30 = (ulong *)*puVar29;
        puVar10 = (undefined *)(*puVar30 & 0xfffffffffffffff8);
        if (puVar10 != (undefined *)0x0) break;
        if ((*(byte *)((long)puVar30 + 9) & 0xc) == 8) {
          *(byte *)(puVar30 + 1) = (byte)puVar30[1] | 4;
          uVar7 = FUN_00f7ffc8(puVar30[3]);
          *puVar30 = uVar7 | *puVar30 & 7;
          if (uVar7 != 0) {
            puVar10 = (undefined *)(uVar7 & 0xfffffffffffffff8);
            if ((puVar10 == (undefined *)0x0) && ((*(byte *)((long)puVar30 + 9) & 0xc) == 8)) {
              *(byte *)(puVar30 + 1) = (byte)puVar30[1] | 4;
              puVar10 = (undefined *)FUN_00f7ffc8(puVar30[3]);
              *puVar30 = (ulong)puVar10 | *puVar30 & 7;
            }
            break;
          }
        }
LAB_00971db0:
        local_48 = (ulong *)0x0;
        plVar6 = (long *)FUN_00971ae8(&local_30,&local_48);
        uVar3 = *(uint *)(plVar6 + 1);
        if (*(uint *)((long)plVar6 + 0xc) <= uVar3) {
          FUN_00ffe354(plVar6,plVar6 + 2,0);
          uVar3 = *(uint *)(plVar6 + 1);
        }
        uVar11 = *puVar29;
        uVar2 = puVar29[1];
        puVar33 = (undefined8 *)(*plVar6 + (ulong)uVar3 * 0x10);
        puVar29 = puVar29 + 2;
        *puVar33 = uVar11;
        puVar33[1] = uVar2;
        *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
        if (puVar25 == puVar29) goto LAB_00971e00;
      }
      if (PTR_DAT_013bca28 == puVar10) goto LAB_00971db0;
      lVar32 = FUN_00963cbc(*puVar29);
      if (lVar32 == 0) {
        local_48 = (ulong *)0x0;
                    /* WARNING: Does not return */
        pcVar26 = (code *)SoftwareBreakpoint(1000,0x971f90);
        (*pcVar26)();
      }
      local_48 = *(ulong **)(lVar32 + 0x18);
      if (*(char *)((long)local_48 + 0x94) != '\0') {
        uVar11 = FUN_00971ae8(&local_30,&local_48);
        FUN_0096b24c(uVar11,puVar29);
      }
      puVar29 = puVar29 + 2;
    } while (puVar25 != puVar29);
LAB_00971e00:
    puVar25 = local_10;
    local_68 = 0;
    local_78 = (long *)0x0;
    local_70 = 0;
    puVar29 = local_18 + 1;
    local_6c = 0;
    if (local_18 != local_10) {
LAB_00971e3c:
      uVar7 = (ulong)*(uint *)(puVar29 + 1);
      lVar32 = puVar29[-1];
      if (*(uint *)(puVar29 + 1) != 0) {
        if (lVar32 != 0) {
          puVar33 = (undefined8 *)*puVar29;
          lVar31 = (long)(uVar7 * 0x10) >> 4;
LAB_00971e60:
          puVar8 = operator_new(lVar31 * 0x10,(nothrow_t *)&std::nothrow);
          if (puVar8 == (undefined8 *)0x0) goto code_r0x00971e78;
          puVar16 = puVar8 + lVar31 * 2;
          if (puVar16 != puVar8) {
            uVar11 = puVar33[1];
            puVar15 = puVar8 + 2;
            *puVar8 = *puVar33;
            puVar8[1] = uVar11;
            if (puVar16 == puVar15) {
              puVar16 = puVar8;
            }
            else {
              do {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = puVar15[-2];
                  puVar15[1] = puVar15[-1];
                }
                puVar15 = puVar15 + 2;
              } while (puVar16 != puVar15);
              puVar16 = (undefined8 *)
                        ((long)puVar8 +
                        ((long)puVar16 - (long)(puVar8 + 4) & 0xfffffffffffffff0U) + 0x10);
            }
            uVar11 = puVar16[1];
            *puVar33 = *puVar16;
            puVar33[1] = uVar11;
          }
          FUN_0096e2cc(puVar33,puVar33 + uVar7 * 2,puVar8,lVar31,param_1);
          goto LAB_00971e90;
        }
        plVar6 = (long *)*puVar29;
        plVar17 = plVar6 + uVar7 * 2;
        for (; plVar6 != plVar17; plVar6 = plVar6 + 2) {
          local_48 = (ulong *)*plVar6;
          local_40 = 0;
          lVar32 = FUN_009708d8(&local_78,plVar6 + 1);
          plVar13 = *(long **)(lVar32 + 0x10);
          if (plVar13 == *(long **)(lVar32 + 0x18)) {
            FUN_0096bea8(lVar32 + 8,&local_48);
          }
          else {
            lVar31 = 0;
            if (plVar13 != (long *)0x0) {
              *plVar13 = (long)local_48;
              plVar13[1] = local_40;
              lVar31 = *(long *)(lVar32 + 0x10);
            }
            *(long *)(lVar32 + 0x10) = lVar31 + 0x10;
          }
        }
      }
      goto LAB_00972090;
    }
  }
LAB_009720a0:
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  pcVar26 = *(code **)(*plVar6 + 0xa0);
  lVar32 = FUN_0095077c(*(long *)(param_1 + 8));
  (*pcVar26)(plVar6,*(undefined8 *)(lVar32 + 0x90),0);
  iVar24 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 0x78) + 8);
  local_60 = (long *)0x0;
  local_58 = (long *)0x0;
  local_50 = (long *)0x0;
  if (local_70 == 0) {
    plVar17 = local_78 + (ulong)local_68 * 4;
    plVar6 = plVar17;
  }
  else {
    plVar6 = local_78 + (ulong)local_68 * 4;
    if (local_78 == plVar6) {
      plVar17 = plVar6;
    }
    else {
      if (*local_78 != -8) {
        plVar17 = local_78;
        if (*local_78 != -0x10) goto LAB_00972114;
      }
      plVar13 = local_78 + 4;
      do {
        do {
          plVar17 = plVar13;
          if (plVar6 == plVar17) goto LAB_00972114;
          plVar13 = plVar17 + 4;
        } while (*plVar17 == -8);
      } while (*plVar17 == -0x10);
    }
  }
LAB_00972114:
  plVar13 = local_60;
  plVar14 = local_58;
joined_r0x00972124:
  local_60 = plVar13;
  local_58 = plVar14;
  if (plVar17 != plVar6) {
    local_48 = (ulong *)*plVar17;
    if (plVar14 == local_50) {
      FUN_0096bf84(&local_60,&local_48);
    }
    else {
      if (plVar14 != (long *)0x0) {
        *plVar14 = (long)local_48;
      }
      local_58 = plVar14 + 1;
    }
    plVar5 = plVar17 + 4;
    do {
      plVar12 = plVar5;
      plVar17 = plVar6;
      plVar13 = local_60;
      plVar14 = local_58;
      if (plVar12 == plVar6) break;
      plVar5 = plVar12 + 4;
    } while ((*plVar12 == -8) || (plVar17 = plVar12, *plVar12 == -0x10));
    goto joined_r0x00972124;
  }
  if (plVar13 != plVar14) {
    FUN_00964258(plVar13,plVar14,(0x3f - LZCOUNT((long)plVar14 - (long)plVar13 >> 3)) * 2,0);
    if ((long)plVar14 - (long)plVar13 < 0x88) {
      FUN_00963a3c(plVar13,plVar14);
    }
    else {
      plVar6 = plVar13 + 0x10;
      FUN_00963a3c(plVar13,plVar6);
      if (plVar6 != plVar14) {
        lVar32 = plVar13[0xf];
        lVar31 = *plVar6;
        plVar17 = plVar13 + 0xf;
        if (*(uint *)(lVar31 + 0x148) < *(uint *)(lVar32 + 0x148)) goto LAB_00972738;
        do {
          *plVar6 = lVar31;
          while( true ) {
            plVar6 = plVar6 + 1;
            if (plVar14 == plVar6) goto LAB_009721c4;
            lVar32 = plVar6[-1];
            lVar31 = *plVar6;
            plVar17 = plVar6 + -1;
            if (*(uint *)(lVar32 + 0x148) <= *(uint *)(lVar31 + 0x148)) break;
LAB_00972738:
            while( true ) {
              plVar17[1] = lVar32;
              lVar32 = plVar17[-1];
              if (*(uint *)(lVar32 + 0x148) <= *(uint *)(lVar31 + 0x148)) break;
              plVar17 = plVar17 + -1;
            }
            *plVar17 = lVar31;
          }
        } while( true );
      }
    }
LAB_009721c4:
    plVar6 = local_58;
    plVar14 = local_60;
    if (local_60 != local_58) {
      uVar3 = iVar24 * 2;
      uVar9 = (ulong)uVar3;
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = (uVar9 + 0xb) / uVar9;
      }
      uVar7 = uVar7 * uVar9 - 0xc;
      plVar17 = local_60;
      do {
        local_80 = *plVar17;
        lVar32 = FUN_009708d8(&local_78,&local_80);
        if (*(long *)(local_80 + 0x158) != 0) {
          local_80 = *(long *)(local_80 + 0x158);
        }
        lVar31 = *(long *)(param_1 + 8);
        lVar18 = *(long *)(lVar32 + 0x10);
        lVar27 = *(long *)(lVar32 + 8);
        pcVar26 = *(code **)(**(long **)(lVar31 + 0x88) + 0x68);
        local_48 = (ulong *)0x1290668;
        local_37 = 1;
        local_38 = 3;
        if (pcVar26 != (code *)&LAB_006d8d24) {
          (*pcVar26)(*(long **)(lVar31 + 0x88),&local_48,1);
          lVar31 = *(long *)(param_1 + 8);
        }
        FUN_00951484(lVar31,(int)uVar7 + 8 + uVar3 + (int)(lVar18 - lVar27 >> 4) * uVar3);
        lVar31 = *(long *)(param_1 + 8);
        pcVar26 = *(code **)(**(long **)(lVar31 + 0x88) + 0x68);
        local_37 = 1;
        local_48 = (ulong *)0x1290680;
        local_38 = 3;
        if (pcVar26 != (code *)&LAB_006d8d24) {
          (*pcVar26)(*(long **)(lVar31 + 0x88),&local_48,1);
          lVar31 = *(long *)(param_1 + 8);
        }
        FUN_00951468(lVar31,2);
        plVar13 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        pcVar26 = *(code **)(*plVar13 + 0x68);
        local_37 = 1;
        local_48 = (ulong *)0x12906a0;
        local_38 = 3;
        if (pcVar26 != (code *)&LAB_006d8d24) {
          (*pcVar26)(plVar13,&local_48,1);
        }
        FUN_00968244(param_1,local_80);
        lVar31 = *(long *)(param_1 + 8);
        pcVar26 = *(code **)(**(long **)(lVar31 + 0x88) + 0x68);
        local_37 = 1;
        local_48 = (ulong *)0x12906c0;
        local_38 = 3;
        if (pcVar26 != (code *)&LAB_006d8d24) {
          (*pcVar26)(*(long **)(lVar31 + 0x88),&local_48,1);
          lVar31 = *(long *)(param_1 + 8);
        }
        FUN_0095144c(lVar31,iVar24);
        lVar31 = *(long *)(param_1 + 8);
        pcVar26 = *(code **)(**(long **)(lVar31 + 0x88) + 0x68);
        local_37 = 1;
        local_48 = (ulong *)s_Segment_Size__in_bytes__012906d8;
        local_38 = 3;
        if (pcVar26 != (code *)&LAB_006d8d24) {
          (*pcVar26)(*(long **)(lVar31 + 0x88),&local_48,1);
          lVar31 = *(long *)(param_1 + 8);
        }
        FUN_0095144c(lVar31,0);
        FUN_00f958ec(*(undefined8 *)(*(long *)(param_1 + 8) + 0x88),uVar7 & 0xffffffff,0xffffffff);
        puVar28 = *(ulong **)(lVar32 + 0x10);
        for (puVar30 = *(ulong **)(lVar32 + 8); puVar28 != puVar30; puVar30 = puVar30 + 2) {
          while( true ) {
            FUN_009514cc(*(undefined8 *)(param_1 + 8),*puVar30,0,iVar24,0);
            if (puVar30[1] != 0) break;
            uVar4 = *(uint *)(param_1 + 0x290);
            lVar32 = *(long *)(param_1 + 0x280);
            if (uVar4 == 0) {
LAB_00972890:
              uVar4 = uVar4 * 2;
LAB_00972894:
              FUN_0096f598(param_1 + 0x280,uVar4);
              FUN_0096d1c8(param_1 + 0x280,puVar30,&local_48);
              iVar19 = *(int *)(param_1 + 0x288) + 1;
              puVar21 = local_48;
LAB_00972860:
              *(int *)(param_1 + 0x288) = iVar19;
              if (*puVar21 != 0xfffffffffffffff8) {
                *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + -1;
              }
              uVar9 = 1;
              *puVar21 = *puVar30;
              puVar21[1] = 0;
            }
            else {
              uVar20 = *puVar30;
              uVar9 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar4 - 1);
              puVar21 = (ulong *)(lVar32 + uVar9 * 0x10);
              uVar23 = *(ulong *)(lVar32 + uVar9 * 0x10);
              if (uVar20 != uVar23) {
                if (uVar23 != 0xfffffffffffffff8) {
                  iVar19 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                      puVar22 = puVar21;
                    }
                    uVar1 = (int)uVar9 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar9 = (ulong)(uVar1 & uVar4 - 1);
                    puVar21 = (ulong *)(lVar32 + uVar9 * 0x10);
                    uVar23 = *(ulong *)(lVar32 + uVar9 * 0x10);
                    if (uVar20 == uVar23) goto LAB_00972428;
                  } while (uVar23 != 0xfffffffffffffff8);
                  if (puVar22 != (ulong *)0x0) {
                    puVar21 = puVar22;
                  }
                }
                iVar19 = *(int *)(param_1 + 0x288) + 1;
                if (uVar4 * 3 <= (uint)(iVar19 * 4)) goto LAB_00972890;
                if ((uVar4 - *(int *)(param_1 + 0x28c)) - iVar19 <= uVar4 >> 3) goto LAB_00972894;
                goto LAB_00972860;
              }
LAB_00972428:
              uVar9 = puVar21[1];
              if (uVar9 == 0) {
                uVar9 = 1;
              }
            }
            puVar30 = puVar30 + 2;
            plVar13 = *(long **)(*(long *)(param_1 + 8) + 0x88);
            (**(code **)(*plVar13 + 0x1a8))(plVar13,uVar9,iVar24);
            if (puVar28 == puVar30) goto LAB_0097245c;
          }
          FUN_009514b8(*(undefined8 *)(param_1 + 8),puVar30[1],*puVar30,iVar24);
        }
LAB_0097245c:
        plVar13 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        local_37 = 1;
        local_48 = (ulong *)0x12906f0;
        local_38 = 3;
        if (*(code **)(*plVar13 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar13 + 0x68))(plVar13,&local_48,1);
          plVar13 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        }
        plVar17 = plVar17 + 1;
        (**(code **)(*plVar13 + 0x1a8))(plVar13,0,iVar24);
        plVar13 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        (**(code **)(*plVar13 + 0x1a8))(plVar13,0,iVar24);
      } while (plVar6 != plVar17);
      plVar14 = local_60;
    }
  }
  if (plVar14 != (long *)0x0) {
    operator_delete(plVar14);
  }
  if (local_68 != 0) {
    plVar17 = local_78 + (ulong)local_68 * 4;
    plVar6 = local_78;
    if (local_78 == plVar17) goto LAB_0097252c;
    do {
      if (((*plVar6 != -8) && (*plVar6 != -0x10)) && ((void *)plVar6[1] != (void *)0x0)) {
        operator_delete((void *)plVar6[1]);
      }
      plVar6 = plVar6 + 4;
    } while (plVar17 != plVar6);
  }
  plVar17 = local_78;
LAB_0097252c:
  operator_delete(plVar17);
  puVar25 = local_10;
  puVar29 = local_18;
  if (local_18 != local_10) {
    do {
      if ((undefined8 *)puVar29[1] != puVar29 + 3) {
        free((undefined8 *)puVar29[1]);
      }
      puVar29 = puVar29 + 0x13;
    } while (puVar25 != puVar29);
    puVar25 = local_18;
  }
  if (puVar25 != (undefined8 *)0x0) {
    operator_delete(puVar25);
  }
  operator_delete(local_30);
  return;
code_r0x00971e78:
  lVar31 = lVar31 >> 1;
  if (lVar31 == 0) goto code_r0x00971e80;
  goto LAB_00971e60;
code_r0x00971e80:
  FUN_00965ab8(puVar33,puVar33 + uVar7 * 2,param_1);
LAB_00971e90:
  operator_delete(puVar8,(nothrow_t *)&std::nothrow);
  local_48 = (ulong *)FUN_00f96c28(*(undefined8 *)(*(long *)(param_1 + 8) + 0x88),lVar32);
  local_40 = 0;
  FUN_0096b24c(puVar29,&local_48);
  uVar3 = *(uint *)(puVar29 + 1);
  plVar6 = (long *)*puVar29;
  puVar30 = (ulong *)*plVar6;
  if (1 < (ulong)uVar3) {
    uVar7 = 1;
    lVar32 = 0;
    do {
      lVar31 = lVar32 + 0x10;
      if (((long *)((long)plVar6 + lVar31))[1] != *(long *)((long)plVar6 + lVar32 + 8)) {
        local_40 = *(long *)((long)plVar6 + lVar31);
        local_48 = puVar30;
        if (local_68 == 0) {
LAB_00972690:
          uVar4 = local_68 * 2;
LAB_00972698:
          FUN_009706f0(&local_78,uVar4);
          FUN_0096d778(&local_78,(long)plVar6 + lVar32 + 8,&local_60);
          plVar13 = local_60;
          iVar24 = local_70 + 1;
LAB_00972644:
          local_70 = iVar24;
          if (*plVar13 != -8) {
            local_6c = local_6c + -1;
          }
          *plVar13 = *(long *)((long)plVar6 + lVar32 + 8);
          plVar13[1] = 0;
          plVar13[2] = 0;
          plVar13[3] = 0;
LAB_00972678:
          FUN_0096bea8(plVar13 + 1,&local_48);
        }
        else {
          uVar20 = *(ulong *)((long)plVar6 + lVar32 + 8);
          uVar9 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & local_68 - 1);
          plVar17 = local_78 + uVar9 * 4;
          uVar23 = local_78[uVar9 * 4];
          plVar13 = plVar17;
          if (uVar20 != uVar23) {
            if (uVar23 != 0xfffffffffffffff8) {
              iVar24 = 1;
              plVar17 = (long *)0x0;
              do {
                if ((plVar17 == (long *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                  plVar17 = plVar13;
                }
                uVar4 = (int)uVar9 + iVar24;
                iVar24 = iVar24 + 1;
                uVar9 = (ulong)(uVar4 & local_68 - 1);
                plVar13 = local_78 + uVar9 * 4;
                uVar23 = local_78[uVar9 * 4];
                if (uVar20 == uVar23) goto LAB_00971f3c;
              } while (uVar23 != 0xfffffffffffffff8);
              if (plVar17 == (long *)0x0) {
                plVar17 = plVar13;
              }
            }
            iVar24 = local_70 + 1;
            if (local_68 * 3 <= (uint)(iVar24 * 4)) goto LAB_00972690;
            plVar13 = plVar17;
            if ((local_68 - local_6c) - iVar24 <= local_68 >> 3) {
              uVar4 = local_68;
              goto LAB_00972698;
            }
            goto LAB_00972644;
          }
LAB_00971f3c:
          plVar17 = (long *)plVar13[2];
          if (plVar17 == (long *)plVar13[3]) goto LAB_00972678;
          lVar32 = 0;
          if (plVar17 != (long *)0x0) {
            *plVar17 = (long)puVar30;
            plVar17[1] = local_40;
            lVar32 = plVar13[2];
          }
          plVar13[2] = lVar32 + 0x10;
        }
        puVar30 = *(ulong **)((long)plVar6 + lVar31);
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == uVar3) break;
      plVar6 = (long *)*puVar29;
      lVar32 = lVar31;
    } while( true );
  }
LAB_00972090:
  puVar33 = puVar29 + 0x12;
  puVar29 = puVar29 + 0x13;
  if (puVar25 == puVar33) goto LAB_009720a0;
  goto LAB_00971e3c;
}

