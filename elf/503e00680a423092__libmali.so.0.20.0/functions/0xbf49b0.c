// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bf49b0
// address: 0xbf49b0
// body: available
// range: 0xbf49b0-0xbf62c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf49b0(long *param_1,long *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined4 uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  int iVar23;
  long *plVar24;
  long *plVar25;
  void *pvVar26;
  void *pvVar27;
  void **ppvVar28;
  void *pvVar29;
  int iVar30;
  uint uVar31;
  long local_220;
  ulong local_210;
  ulong *local_1d0;
  long *local_1b8;
  long *local_1b0;
  long *local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  void *local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  void *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long local_d0;
  void *local_c8;
  long local_c0;
  undefined1 local_b8;
  void *local_b0;
  long local_a8;
  void *local_a0;
  uint local_98;
  long local_90;
  long local_88;
  void *local_80;
  uint local_78;
  undefined4 local_70;
  void *local_68;
  long local_60;
  long local_58;
  long local_50;
  void *local_48;
  long local_40;
  void *local_38;
  uint local_30;
  long local_28;
  long local_20;
  void *local_18;
  uint local_10;
  undefined4 local_8;
  
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  local_1b8 = (long *)0x0;
  lVar17 = *param_2;
  local_1b0 = (long *)0x0;
  local_1a8 = (long *)0x0;
  if (param_2[1] - lVar17 >> 3 == 0) {
    return;
  }
  local_220 = 0;
  local_210 = 0;
LAB_00bf4a44:
  lVar17 = *(long *)(lVar17 + local_220);
  uVar13 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  uVar5 = (uint)uVar13;
  if (uVar5 == 0) {
    lVar7 = 0x17ffffffe8;
  }
  else {
    lVar7 = (ulong)*(uint *)(param_3 + 0x38) * 0x18;
    if ((*(byte *)(param_3 + 0x17) & 0x40) == 0) {
      uVar6 = 0;
      lVar7 = param_3 + lVar7 + uVar13 * -0x18;
      do {
        if (lVar17 == *(long *)(lVar7 + 8)) {
          lVar7 = (ulong)uVar6 * 0x18;
          goto LAB_00bf4aac;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 8;
      } while (uVar5 != uVar6);
    }
    else {
      uVar6 = 0;
      lVar7 = *(long *)(param_3 + -8) + lVar7;
      do {
        if (lVar17 == *(long *)(lVar7 + 8)) {
          lVar7 = (ulong)uVar6 * 0x18;
          goto LAB_00bf4aac;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 8;
      } while (uVar5 != uVar6);
    }
    lVar7 = 0x17ffffffe8;
  }
LAB_00bf4aac:
  if ((*(byte *)(param_3 + 0x17) & 0x40) == 0) {
    lVar8 = param_3 + uVar13 * -0x18;
  }
  else {
    lVar8 = *(long *)(param_3 + -8);
  }
  pvVar27 = *(void **)(lVar8 + lVar7);
  lVar7 = *(long *)(param_3 + 0x28);
  if ((*(long *)(lVar17 + 0x28) != lVar17 + 0x28) &&
     (lVar8 = FUN_00e7d0bc(lVar17), *(char *)(lVar8 + 0x10) == '\x1a')) {
    if ((*(uint *)(lVar8 + 0x14) & 0xfffffff) == 1) {
      if (*(char *)((long)pvVar27 + 0x10) == 'L') {
        uVar12 = 0x20;
        goto LAB_00bf5168;
      }
LAB_00bf4c60:
      local_98 = 1;
      local_c8 = (void *)0x0;
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = (void *)0x0;
      local_a8 = 0;
      local_a0 = (void *)0x0;
      local_90 = 0;
      local_88 = 0;
      local_80 = (void *)0x0;
      local_70 = 0;
      local_78 = local_98;
    }
    else {
      if (*(char *)((long)pvVar27 + 0x10) != '\r') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xbf4c30);
        (*pcVar2)();
      }
      uVar5 = *(uint *)((long)pvVar27 + 0x20);
      if (uVar5 < 0x41) {
        bVar3 = *(long *)((long)pvVar27 + 0x18) == 0;
      }
      else {
        uVar6 = FUN_00fd9f6c((long)pvVar27 + 0x18);
        bVar3 = uVar5 == uVar6;
      }
      if ((!bVar3) || (pvVar27 = *(void **)(lVar8 + -0x48), *(char *)((long)pvVar27 + 0x10) != 'L'))
      goto LAB_00bf4c60;
      uVar12 = 0x21;
      if (lVar7 == *(long *)(lVar8 + -0x30)) {
        uVar12 = 0x20;
      }
LAB_00bf5168:
      FUN_00bf4340(&local_68,pvVar27,uVar12);
      local_98 = local_30;
      local_b8 = (undefined1)local_50;
      local_b0 = local_48;
      local_a8 = local_40;
      local_a0 = local_38;
      local_90 = local_28;
      local_88 = local_20;
      local_78 = local_10;
      local_80 = local_18;
      local_70 = local_8;
      local_c8 = pvVar27;
      local_c0 = lVar8;
    }
    local_d0 = lVar17;
    if ((((local_b0 == (void *)0x0) ||
         (*(long *)((long)local_b0 + ((ulong)*(uint *)((long)local_b0 + 0x14) & 0xfffffff) * -0x18)
          == 0)) || (local_90 == 0)) ||
       (*(long *)(local_90 + ((ulong)*(uint *)(local_90 + 0x14) & 0xfffffff) * -0x18) == 0))
    goto LAB_00bf4b1c;
    local_60 = local_90;
    local_58 = local_a8;
    local_50 = local_88;
    local_48 = local_c8;
    local_40 = local_c0;
    local_68 = local_b0;
    puVar9 = operator_new(0x80);
    if (puVar9 != (ulong *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)&DAT_fffffffffffffff8) {
      puVar9[1] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)&DAT_fffffffffffffff0) {
      puVar9[2] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffe8) {
      puVar9[3] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffe0) {
      puVar9[4] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffd8) {
      puVar9[5] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffd0) {
      puVar9[6] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffc8) {
      puVar9[7] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffc0) {
      puVar9[8] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffb8) {
      puVar9[9] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffb0) {
      puVar9[10] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffa8) {
      puVar9[0xb] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffffa0) {
      puVar9[0xc] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffff98) {
      puVar9[0xd] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffff90) {
      puVar9[0xe] = 0xfffffffffffffff8;
    }
    if (puVar9 != (ulong *)0xffffffffffffff88) {
      puVar9[0xf] = 0xfffffffffffffff8;
    }
    uVar5 = 0x10;
    iVar23 = 0;
    iVar30 = 0;
    ppvVar28 = &local_68;
    do {
      while( true ) {
        pvVar26 = *ppvVar28;
        uVar31 = uVar5 - 1;
        uVar6 = (uint)((ulong)pvVar26 >> 4) & 0xfffffff ^ (uint)pvVar26 >> 9;
        uVar13 = (ulong)(uVar6 & uVar31);
        puVar11 = puVar9 + uVar13;
        pvVar27 = (void *)puVar9[uVar13];
        if (pvVar26 == pvVar27) break;
        if (pvVar27 != (void *)0xfffffffffffffff8) {
          iVar20 = 1;
          puVar14 = (ulong *)0x0;
          puVar10 = puVar11;
          do {
            if ((puVar14 == (ulong *)0x0) && (pvVar27 == (void *)0xfffffffffffffff0)) {
              puVar14 = puVar10;
            }
            uVar1 = (int)uVar13 + iVar20;
            iVar20 = iVar20 + 1;
            uVar13 = (ulong)(uVar1 & uVar31);
            puVar10 = puVar9 + uVar13;
            pvVar27 = (void *)puVar9[uVar13];
            if (pvVar26 == pvVar27) goto LAB_00bf4e30;
          } while (pvVar27 != (void *)0xfffffffffffffff8);
          puVar11 = puVar14;
          if (puVar14 == (ulong *)0x0) {
            puVar11 = puVar10;
          }
        }
        iVar30 = iVar30 + 1;
        if ((uint)(iVar30 * 4) < uVar5 * 3) {
          if (uVar5 >> 3 < (uVar5 - iVar23) - iVar30) {
            pvVar27 = (void *)*puVar11;
            local_1d0 = puVar9;
          }
          else {
            uVar13 = (ulong)uVar5;
            uVar31 = uVar31 | uVar31 >> 1;
            uVar31 = uVar31 | uVar31 >> 2;
            uVar31 = uVar31 | uVar31 >> 4;
            uVar31 = uVar31 | uVar31 >> 8;
            uVar5 = (uVar31 | uVar31 >> 0x10) + 1;
            if (uVar5 < 0x40) {
              uVar5 = 0x40;
            }
            local_1d0 = operator_new((ulong)uVar5 * 8);
            for (puVar11 = local_1d0; puVar11 != local_1d0 + uVar5; puVar11 = puVar11 + 1) {
              if (puVar11 != (ulong *)0x0) {
                *puVar11 = 0xfffffffffffffff8;
              }
            }
            if (puVar9 + uVar13 == puVar9) {
              iVar30 = 1;
            }
            else {
              iVar30 = 0;
              puVar11 = puVar9;
              do {
                uVar18 = *puVar11;
                if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                  uVar15 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5 - 1
                                  );
                  puVar10 = local_1d0 + uVar15;
                  uVar19 = local_1d0[uVar15];
                  if ((uVar18 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar23 = 1;
                    puVar14 = (ulong *)0x0;
                    do {
                      if ((puVar14 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar14 = puVar10;
                      }
                      uVar31 = (int)uVar15 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar15 = (ulong)(uVar31 & uVar5 - 1);
                      puVar10 = local_1d0 + uVar15;
                      uVar19 = local_1d0[uVar15];
                      if (uVar18 == uVar19) goto LAB_00bf5ae4;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar14 != (ulong *)0x0) {
                      puVar10 = puVar14;
                    }
                  }
LAB_00bf5ae4:
                  *puVar10 = uVar18;
                  iVar30 = iVar30 + 1;
                }
                puVar11 = puVar11 + 1;
              } while (puVar9 + uVar13 != puVar11);
              iVar30 = iVar30 + 1;
            }
            operator_delete(puVar9);
            uVar13 = (ulong)(uVar6 & uVar5 - 1);
            puVar11 = local_1d0 + uVar13;
            pvVar27 = (void *)local_1d0[uVar13];
            if (pvVar26 != pvVar27) {
              if (pvVar27 != (void *)0xfffffffffffffff8) {
                iVar23 = 1;
                puVar9 = (ulong *)0x0;
                do {
                  if ((puVar9 == (ulong *)0x0) && (pvVar27 == (void *)0xfffffffffffffff0)) {
                    puVar9 = puVar11;
                  }
                  uVar6 = (int)uVar13 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar13 = (ulong)(uVar6 & uVar5 - 1);
                  puVar11 = local_1d0 + uVar13;
                  pvVar27 = (void *)local_1d0[uVar13];
                  if (pvVar26 == pvVar27) goto LAB_00bf5b2c;
                } while (pvVar27 != (void *)0xfffffffffffffff8);
                goto LAB_00bf6148;
              }
              goto LAB_00bf5fbc;
            }
LAB_00bf5b2c:
            iVar23 = 0;
          }
LAB_00bf4e94:
          if (pvVar27 != (void *)0xfffffffffffffff8) {
            iVar23 = iVar23 + -1;
          }
          *puVar11 = (ulong)pvVar26;
        }
        else {
          uVar31 = uVar5 * 2 - 1;
          uVar13 = (ulong)uVar5;
          uVar31 = uVar31 | uVar31 >> 1;
          uVar31 = uVar31 | uVar31 >> 2;
          uVar31 = uVar31 | uVar31 >> 4;
          uVar31 = uVar31 | uVar31 >> 8;
          uVar5 = (uVar31 | uVar31 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          local_1d0 = operator_new((ulong)uVar5 * 8);
          for (puVar11 = local_1d0; puVar11 != local_1d0 + uVar5; puVar11 = puVar11 + 1) {
            if (puVar11 != (ulong *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
          }
          if (puVar9 + uVar13 == puVar9) {
            iVar30 = 1;
          }
          else {
            iVar30 = 0;
            puVar11 = puVar9;
            do {
              uVar18 = *puVar11;
              if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                uVar15 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5 - 1);
                puVar10 = local_1d0 + uVar15;
                uVar19 = local_1d0[uVar15];
                if ((uVar18 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar23 = 1;
                  puVar14 = (ulong *)0x0;
                  do {
                    if ((puVar14 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar14 = puVar10;
                    }
                    uVar31 = (int)uVar15 + iVar23;
                    iVar23 = iVar23 + 1;
                    uVar15 = (ulong)(uVar31 & uVar5 - 1);
                    puVar10 = local_1d0 + uVar15;
                    uVar19 = local_1d0[uVar15];
                    if (uVar18 == uVar19) goto LAB_00bf59e4;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar14 != (ulong *)0x0) {
                    puVar10 = puVar14;
                  }
                }
LAB_00bf59e4:
                *puVar10 = uVar18;
                iVar30 = iVar30 + 1;
              }
              puVar11 = puVar11 + 1;
            } while (puVar9 + uVar13 != puVar11);
            iVar30 = iVar30 + 1;
          }
          operator_delete(puVar9);
          uVar13 = (ulong)(uVar6 & uVar5 - 1);
          puVar11 = local_1d0 + uVar13;
          pvVar27 = (void *)local_1d0[uVar13];
          if (pvVar27 == pvVar26) {
LAB_00bf5a2c:
            iVar23 = 0;
            pvVar27 = pvVar26;
            goto LAB_00bf4e94;
          }
          if (pvVar27 != (void *)0xfffffffffffffff8) {
            iVar23 = 1;
            puVar9 = (ulong *)0x0;
            do {
              if ((puVar9 == (ulong *)0x0) && (pvVar27 == (void *)0xfffffffffffffff0)) {
                puVar9 = puVar11;
              }
              uVar6 = (int)uVar13 + iVar23;
              iVar23 = iVar23 + 1;
              uVar13 = (ulong)(uVar6 & uVar5 - 1);
              puVar11 = local_1d0 + uVar13;
              pvVar27 = (void *)local_1d0[uVar13];
              if (pvVar27 == pvVar26) goto LAB_00bf5a2c;
            } while (pvVar27 != (void *)0xfffffffffffffff8);
LAB_00bf6148:
            if (puVar9 != (ulong *)0x0) {
              iVar23 = 0;
              puVar11 = puVar9;
              pvVar27 = (void *)*puVar9;
              goto LAB_00bf4e94;
            }
          }
LAB_00bf5fbc:
          iVar23 = 0;
          *puVar11 = (ulong)pvVar26;
        }
        ppvVar28 = ppvVar28 + 1;
        puVar9 = local_1d0;
        if (ppvVar28 == &local_38) goto LAB_00bf4eb0;
      }
LAB_00bf4e30:
      ppvVar28 = ppvVar28 + 1;
    } while (ppvVar28 != &local_38);
LAB_00bf4eb0:
    lVar17 = *(long *)(local_d0 + 0x30);
    if (lVar17 != local_d0 + 0x28) {
      do {
        if (lVar17 == 0) {
          uVar13 = 0;
          uVar6 = 0;
          uVar18 = *puVar9;
          if (uVar18 != 0) goto LAB_00bf52bc;
        }
        else {
          uVar13 = lVar17 - 0x18;
          uVar6 = ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar5 - 1;
          uVar18 = puVar9[uVar6];
          if (uVar13 != uVar18) {
LAB_00bf52bc:
            if (uVar18 == 0xfffffffffffffff8) {
LAB_00bf52c4:
              operator_delete(puVar9);
              if (local_1b8 != local_1b0) goto LAB_00bf4b1c;
              local_68 = local_b0;
              local_60 = local_90;
              local_58 = local_a8;
              local_50 = local_88;
              local_48 = local_c8;
              local_40 = local_c0;
              puVar9 = operator_new(0x80);
              if (puVar9 != (ulong *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)&DAT_fffffffffffffff8) {
                puVar9[1] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)&DAT_fffffffffffffff0) {
                puVar9[2] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffe8) {
                puVar9[3] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffe0) {
                puVar9[4] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffd8) {
                puVar9[5] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffd0) {
                puVar9[6] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffc8) {
                puVar9[7] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffc0) {
                puVar9[8] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffb8) {
                puVar9[9] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffb0) {
                puVar9[10] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffa8) {
                puVar9[0xb] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffffa0) {
                puVar9[0xc] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffff98) {
                puVar9[0xd] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffff90) {
                puVar9[0xe] = 0xfffffffffffffff8;
              }
              if (puVar9 != (ulong *)0xffffffffffffff88) {
                puVar9[0xf] = 0xfffffffffffffff8;
              }
              iVar23 = 0;
              iVar30 = 0;
              uVar13 = 0x10;
              ppvVar28 = &local_68;
              goto LAB_00bf544c;
            }
            iVar30 = 1;
            while( true ) {
              uVar6 = uVar6 + iVar30;
              iVar30 = iVar30 + 1;
              uVar6 = uVar6 & uVar5 - 1;
              if (uVar13 == puVar9[uVar6]) break;
              if (puVar9[uVar6] == 0xfffffffffffffff8) goto LAB_00bf52c4;
            }
          }
        }
        lVar17 = *(long *)(lVar17 + 8);
      } while (local_d0 + 0x28 != lVar17);
    }
    operator_delete(puVar9);
    if (local_1b0 == local_1a8) goto LAB_00bf5260;
    goto LAB_00bf4f10;
  }
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_98 = 1;
  local_a0 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_78 = 1;
  local_80 = (void *)0x0;
  local_70 = 0;
  local_d0 = lVar17;
LAB_00bf4b1c:
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  plVar25 = local_1b0;
  plVar24 = local_1b8;
  if (local_1b8 != local_1b0) goto LAB_00bf4b54;
  goto LAB_00bf4b88;
LAB_00bf544c:
  do {
    pvVar26 = *ppvVar28;
    uVar31 = (uint)uVar13;
    uVar6 = uVar31 - 1;
    uVar5 = (uint)((ulong)pvVar26 >> 4) & 0xfffffff ^ (uint)pvVar26 >> 9;
    uVar18 = (ulong)(uVar5 & uVar6);
    puVar11 = puVar9 + uVar18;
    pvVar27 = (void *)puVar9[uVar18];
    if (pvVar26 != pvVar27) {
      if (pvVar27 != (void *)0xfffffffffffffff8) {
        iVar20 = 1;
        puVar14 = (ulong *)0x0;
        puVar10 = puVar11;
        do {
          if ((puVar14 == (ulong *)0x0) && (pvVar27 == (void *)0xfffffffffffffff0)) {
            puVar14 = puVar10;
          }
          uVar1 = (int)uVar18 + iVar20;
          iVar20 = iVar20 + 1;
          uVar18 = (ulong)(uVar1 & uVar6);
          puVar10 = puVar9 + uVar18;
          pvVar27 = (void *)puVar9[uVar18];
          if (pvVar26 == pvVar27) goto LAB_00bf5440;
        } while (pvVar27 != (void *)0xfffffffffffffff8);
        puVar11 = puVar14;
        if (puVar14 == (ulong *)0x0) {
          puVar11 = puVar10;
        }
      }
      iVar30 = iVar30 + 1;
      if ((uint)(iVar30 * 4) < uVar31 * 3) {
        if (uVar31 >> 3 < (uVar31 - iVar23) - iVar30) {
          pvVar27 = (void *)*puVar11;
          puVar14 = puVar9;
        }
        else {
          puVar11 = puVar9 + uVar13;
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          uVar13 = (ulong)uVar6;
          puVar14 = operator_new(uVar13 * 8);
          for (puVar10 = puVar14; puVar10 != puVar14 + uVar13; puVar10 = puVar10 + 1) {
            if (puVar10 != (ulong *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
          }
          if (puVar11 == puVar9) {
            iVar30 = 1;
          }
          else {
            iVar30 = 0;
            puVar10 = puVar9;
            do {
              uVar18 = *puVar10;
              if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                uVar15 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar6 - 1);
                puVar16 = puVar14 + uVar15;
                uVar19 = puVar14[uVar15];
                puVar21 = puVar16;
                if (uVar18 != uVar19) {
                  if (uVar19 != 0xfffffffffffffff8) {
                    iVar23 = 1;
                    puVar22 = (ulong *)0x0;
                    do {
                      if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar22 = puVar16;
                      }
                      uVar31 = (int)uVar15 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar15 = (ulong)(uVar31 & uVar6 - 1);
                      puVar16 = puVar14 + uVar15;
                      uVar19 = puVar14[uVar15];
                      puVar21 = puVar16;
                      if (uVar18 == uVar19) goto LAB_00bf5cf0;
                    } while (uVar19 != 0xfffffffffffffff8);
                    puVar21 = puVar22;
                    if (puVar22 != (ulong *)0x0) goto LAB_00bf5cf0;
                  }
                  puVar21 = puVar16;
                }
LAB_00bf5cf0:
                *puVar21 = uVar18;
                iVar30 = iVar30 + 1;
              }
              puVar10 = puVar10 + 1;
            } while (puVar11 != puVar10);
            iVar30 = iVar30 + 1;
          }
          operator_delete(puVar9);
          uVar18 = (ulong)(uVar5 & uVar6 - 1);
          puVar11 = puVar14 + uVar18;
          pvVar27 = (void *)puVar14[uVar18];
          if (pvVar26 != pvVar27) {
            if (pvVar27 != (void *)0xfffffffffffffff8) {
              iVar23 = 1;
              puVar9 = (ulong *)0x0;
              do {
                if ((puVar9 == (ulong *)0x0) && (pvVar27 == (void *)0xfffffffffffffff0)) {
                  puVar9 = puVar11;
                }
                uVar5 = (int)uVar18 + iVar23;
                iVar23 = iVar23 + 1;
                uVar18 = (ulong)(uVar5 & uVar6 - 1);
                puVar11 = puVar14 + uVar18;
                pvVar27 = (void *)puVar14[uVar18];
                if (pvVar26 == pvVar27) goto LAB_00bf5d30;
              } while (pvVar27 != (void *)0xfffffffffffffff8);
              goto LAB_00bf629c;
            }
            goto LAB_00bf5ef4;
          }
LAB_00bf5d30:
          iVar23 = 0;
        }
      }
      else {
        uVar6 = uVar31 * 2 - 1;
        puVar11 = puVar9 + uVar13;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        uVar13 = (ulong)uVar6;
        puVar14 = operator_new(uVar13 * 8);
        for (puVar10 = puVar14; puVar10 != puVar14 + uVar13; puVar10 = puVar10 + 1) {
          if (puVar10 != (ulong *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        if (puVar11 == puVar9) {
          iVar30 = 1;
        }
        else {
          iVar30 = 0;
          puVar10 = puVar9;
          do {
            uVar18 = *puVar10;
            if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
              uVar15 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar6 - 1);
              puVar16 = puVar14 + uVar15;
              uVar19 = puVar14[uVar15];
              if ((uVar18 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                iVar23 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar21 = puVar16;
                  }
                  uVar31 = (int)uVar15 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar15 = (ulong)(uVar31 & uVar6 - 1);
                  puVar16 = puVar14 + uVar15;
                  uVar19 = puVar14[uVar15];
                  if (uVar18 == uVar19) goto LAB_00bf5bf8;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar21 != (ulong *)0x0) {
                  puVar16 = puVar21;
                }
              }
LAB_00bf5bf8:
              *puVar16 = uVar18;
              iVar30 = iVar30 + 1;
            }
            puVar10 = puVar10 + 1;
          } while (puVar11 != puVar10);
          iVar30 = iVar30 + 1;
        }
        operator_delete(puVar9);
        uVar18 = (ulong)(uVar5 & uVar6 - 1);
        puVar11 = puVar14 + uVar18;
        pvVar27 = (void *)puVar14[uVar18];
        if (pvVar27 != pvVar26) {
          if (pvVar27 != (void *)0xfffffffffffffff8) {
            iVar23 = 1;
            puVar9 = (ulong *)0x0;
            do {
              if ((puVar9 == (ulong *)0x0) && (pvVar27 == (void *)0xfffffffffffffff0)) {
                puVar9 = puVar11;
              }
              uVar5 = (int)uVar18 + iVar23;
              iVar23 = iVar23 + 1;
              uVar18 = (ulong)(uVar5 & uVar6 - 1);
              puVar11 = puVar14 + uVar18;
              pvVar27 = (void *)puVar14[uVar18];
              if (pvVar27 == pvVar26) goto LAB_00bf5c38;
            } while (pvVar27 != (void *)0xfffffffffffffff8);
LAB_00bf629c:
            if (puVar9 != (ulong *)0x0) {
              iVar23 = 0;
              puVar11 = puVar9;
              pvVar27 = (void *)*puVar9;
              goto LAB_00bf54a4;
            }
          }
LAB_00bf5ef4:
          iVar23 = 0;
          *puVar11 = (ulong)pvVar26;
          puVar9 = puVar14;
          goto LAB_00bf5440;
        }
LAB_00bf5c38:
        iVar23 = 0;
        pvVar27 = pvVar26;
      }
LAB_00bf54a4:
      if (pvVar27 != (void *)0xfffffffffffffff8) {
        iVar23 = iVar23 + -1;
      }
      *puVar11 = (ulong)pvVar26;
      puVar9 = puVar14;
    }
LAB_00bf5440:
    ppvVar28 = ppvVar28 + 1;
  } while (ppvVar28 != &local_38);
  lVar17 = local_d0 + 0x28;
  lVar7 = *(long *)(local_d0 + 0x30);
  if (lVar7 != lVar17) {
    puVar11 = puVar9 + uVar13;
    uVar5 = (int)uVar13 - 1;
    do {
      if (lVar7 == 0) {
        uVar18 = 0;
        uVar6 = 0;
        uVar13 = *puVar9;
        if (uVar13 != 0) goto LAB_00bf54d4;
        goto LAB_00bf5230;
      }
      uVar18 = lVar7 - 0x18;
      uVar6 = ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5;
      uVar13 = puVar9[uVar6];
      if (uVar18 == uVar13) goto LAB_00bf5230;
LAB_00bf54d4:
      if (uVar13 != 0xfffffffffffffff8) {
        iVar23 = 1;
        do {
          uVar6 = uVar6 + iVar23;
          iVar23 = iVar23 + 1;
          uVar6 = uVar6 & uVar5;
          if (uVar18 == puVar9[uVar6]) goto LAB_00bf5230;
        } while (puVar9[uVar6] != 0xfffffffffffffff8);
      }
      cVar4 = FUN_00eceafc(uVar18);
      if ((cVar4 == '\0') && (cVar4 = FUN_00ecedf0(uVar18), cVar4 == '\0'))
      goto switchD_00bf5dc4_caseD_1e;
      if (((*(char *)(uVar18 + 0x10) != '7') && (*(char *)(uVar18 + 0x10) != '8')) ||
         ((cVar4 = FUN_00eced74(uVar18), cVar4 != '\0' || ((*(ushort *)(uVar18 + 0x12) & 1) != 0))))
      goto LAB_00bf5500;
      FUN_00dc5c54(&local_1a0,local_a8);
      FUN_00dc5c54(&local_178,local_88);
      local_130 = local_180;
      local_150 = local_1a0;
      uStack_148 = uStack_198;
      local_140 = local_190;
      uStack_138 = uStack_188;
      switch(*(undefined1 *)(uVar18 + 0x10)) {
      case 0x1d:
      case 0x4f:
        uVar6 = FUN_00d3bf48(param_4,uVar18,&local_150);
        goto joined_r0x00bf58d8;
      default:
        local_48 = local_158;
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        switch(*(undefined1 *)(uVar18 + 0x10)) {
        case 0x1d:
        case 0x4f:
          goto switchD_00bf5dc4_caseD_1d;
        default:
          goto switchD_00bf5dc4_caseD_1e;
        case 0x21:
          goto switchD_00bf5dc4_caseD_21;
        case 0x37:
          goto switchD_00bf5dc4_caseD_37;
        case 0x38:
          goto switchD_00bf5dc4_caseD_38;
        case 0x3a:
          goto switchD_00bf5dc4_caseD_3a;
        case 0x3b:
          goto switchD_00bf5dc4_caseD_3b;
        case 0x3c:
          goto switchD_00bf5dc4_caseD_3c;
        case 0x4b:
          goto switchD_00bf5dc4_caseD_4b;
        case 0x53:
          goto switchD_00bf5dc4_caseD_53;
        }
      case 0x21:
        uVar6 = FUN_00d3d1a0(param_4,uVar18,&local_150);
        goto joined_r0x00bf58d8;
      case 0x37:
        uVar6 = FUN_00d3cd78(param_4,uVar18,&local_150);
joined_r0x00bf58d8:
        if (((uVar6 & 0xff) >> 1 & 1) == 0) goto LAB_00bf57a8;
        goto LAB_00bf5500;
      case 0x38:
        uVar6 = FUN_00d3ce44(param_4,uVar18,&local_150);
        break;
      case 0x3a:
        uVar6 = FUN_00d3cf90(param_4,uVar18,&local_150);
        break;
      case 0x3b:
        uVar6 = FUN_00d3d218(param_4,uVar18,&local_150);
        break;
      case 0x3c:
        uVar6 = FUN_00d3d304(param_4,uVar18,&local_150);
        break;
      case 0x4b:
        uVar6 = FUN_00d3d128(param_4,uVar18,&local_150);
        break;
      case 0x53:
        uVar6 = FUN_00d3d008(param_4,uVar18,&local_150);
      }
      if (((uVar6 & 0xff) >> 1 & 1) != 0) goto LAB_00bf5500;
LAB_00bf57a8:
      local_48 = local_158;
      local_68 = local_178;
      local_60 = lStack_170;
      local_58 = local_168;
      local_50 = lStack_160;
      switch(*(undefined1 *)(uVar18 + 0x10)) {
      case 0x1d:
      case 0x4f:
switchD_00bf5dc4_caseD_1d:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3bf48(param_4,uVar18);
        goto joined_r0x00bf606c;
      default:
        goto switchD_00bf5dc4_caseD_1e;
      case 0x21:
switchD_00bf5dc4_caseD_21:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3d1a0(param_4,uVar18);
        goto joined_r0x00bf606c;
      case 0x37:
switchD_00bf5dc4_caseD_37:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3cd78(param_4,uVar18);
        break;
      case 0x38:
switchD_00bf5dc4_caseD_38:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3ce44(param_4,uVar18);
        break;
      case 0x3a:
switchD_00bf5dc4_caseD_3a:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3cf90(param_4,uVar18);
        break;
      case 0x3b:
switchD_00bf5dc4_caseD_3b:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3d218(param_4,uVar18);
        break;
      case 0x3c:
switchD_00bf5dc4_caseD_3c:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3d304(param_4,uVar18);
        break;
      case 0x4b:
switchD_00bf5dc4_caseD_4b:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3d128(param_4,uVar18);
        break;
      case 0x53:
switchD_00bf5dc4_caseD_53:
        local_68 = local_178;
        local_60 = lStack_170;
        local_58 = local_168;
        local_50 = lStack_160;
        local_48 = local_158;
        uVar6 = FUN_00d3d008(param_4,uVar18);
joined_r0x00bf606c:
        if (((uVar6 & 0xff) >> 1 & 1) == 0) goto switchD_00bf5dc4_caseD_1e;
        goto LAB_00bf5500;
      }
      if (((uVar6 & 0xff) >> 1 & 1) != 0) {
LAB_00bf5500:
        operator_delete(puVar9);
        goto joined_r0x00bf5274;
      }
switchD_00bf5dc4_caseD_1e:
      puVar10 = puVar11;
      if ((iVar30 != 0) && (puVar11 != puVar9)) {
        puVar10 = puVar9;
        if ((*puVar9 == 0xfffffffffffffff8) || (*puVar9 == 0xfffffffffffffff0)) {
          do {
            puVar10 = puVar10 + 1;
            if (puVar10 == puVar11) break;
          } while ((*puVar10 == 0xfffffffffffffff8) || (*puVar10 == 0xfffffffffffffff0));
        }
      }
LAB_00bf5548:
      if (puVar11 != puVar10) {
        uVar13 = *puVar10;
        if ((*(byte *)(uVar18 + 0x17) >> 6 & 1) == 0) {
          uVar15 = (ulong)*(uint *)(uVar18 + 0x14) & 0xfffffff;
          puVar14 = (ulong *)(uVar18 + uVar15 * -0x18);
          puVar16 = puVar14 + uVar15 * 3;
          lVar8 = ((long)(uVar15 * 0x18) >> 3) * -0x5555555555555555 >> 2;
          if (lVar8 != 0) goto LAB_00bf5580;
LAB_00bf5600:
          lVar8 = ((long)puVar16 - (long)puVar14 >> 3) * -0x5555555555555555;
          if (lVar8 == 2) {
LAB_00bf565c:
            if (uVar13 != *puVar14) {
              puVar14 = puVar14 + 3;
LAB_00bf566c:
              if (uVar13 != *puVar14) goto LAB_00bf5624;
            }
          }
          else {
            if (lVar8 != 3) {
              if (lVar8 != 1) goto LAB_00bf5624;
              goto LAB_00bf566c;
            }
            if (uVar13 != *puVar14) {
              puVar14 = puVar14 + 3;
              goto LAB_00bf565c;
            }
          }
LAB_00bf5678:
          if (puVar16 != puVar14) goto LAB_00bf5500;
        }
        else {
          uVar15 = (ulong)*(uint *)(uVar18 + 0x14) & 0xfffffff;
          puVar14 = *(ulong **)(uVar18 - 8);
          puVar16 = puVar14 + uVar15 * 3;
          lVar8 = ((long)(uVar15 * 0x18) >> 3) * -0x5555555555555555 >> 2;
          if (lVar8 == 0) goto LAB_00bf5600;
LAB_00bf5580:
          if (uVar13 == *puVar14) {
joined_r0x00bf5914:
            if (puVar16 != puVar14) goto LAB_00bf5500;
          }
          else {
            if (uVar13 == puVar14[3]) {
              puVar14 = puVar14 + 3;
              goto joined_r0x00bf5914;
            }
            if (uVar13 != puVar14[6]) {
              if (uVar13 != puVar14[9]) {
                puVar22 = puVar14 + lVar8 * 0xc;
                puVar21 = puVar14;
                while (puVar14 = puVar21 + 0xc, puVar22 != puVar14) {
                  if (uVar13 == puVar21[0xc]) goto LAB_00bf5678;
                  if (uVar13 == puVar21[0xf]) {
                    puVar21 = puVar21 + 0xf;
                    goto joined_r0x00bf5904;
                  }
                  if (uVar13 == puVar21[0x12]) {
                    puVar14 = puVar21 + 0x12;
                    goto joined_r0x00bf5914;
                  }
                  if (uVar13 == puVar21[0x15]) {
                    puVar21 = puVar21 + 0x15;
                    goto joined_r0x00bf5904;
                  }
                  puVar21 = puVar14;
                }
                goto LAB_00bf5600;
              }
              puVar14 = puVar14 + 9;
              goto joined_r0x00bf5914;
            }
            puVar21 = puVar14 + 6;
joined_r0x00bf5904:
            if (puVar16 != puVar21) goto LAB_00bf5500;
          }
        }
LAB_00bf5624:
        puVar14 = puVar10 + 1;
        do {
          puVar10 = puVar14;
          if (puVar11 == puVar10) break;
          puVar14 = puVar10 + 1;
        } while ((*puVar10 == 0xfffffffffffffff8) || (*puVar10 == 0xfffffffffffffff0));
        goto LAB_00bf5548;
      }
LAB_00bf5230:
      lVar7 = *(long *)(lVar7 + 8);
    } while (lVar17 != lVar7);
  }
  operator_delete(puVar9);
  local_b8 = 1;
  if (local_1b0 == local_1a8) {
LAB_00bf5260:
    FUN_00bf0460(&local_1b8,&local_d0);
  }
  else {
LAB_00bf4f10:
    plVar25 = local_1b0;
    if (local_1b0 != (long *)0x0) {
      *local_1b0 = local_d0;
      local_1b0[1] = (long)local_c8;
      local_1b0[2] = local_c0;
      *(undefined1 *)(local_1b0 + 3) = local_b8;
      local_1b0[4] = (long)local_b0;
      local_1b0[5] = local_a8;
      *(uint *)(local_1b0 + 7) = local_98;
      if (local_98 < 0x41) {
        local_1b0[6] = (long)local_a0;
      }
      else {
        FUN_00fd8bd8(local_1b0 + 6,&local_a0);
      }
      plVar25[8] = local_90;
      plVar25[9] = local_88;
      *(uint *)(plVar25 + 0xb) = local_78;
      if (local_78 < 0x41) {
        plVar25[10] = (long)local_80;
      }
      else {
        FUN_00fd8bd8(plVar25 + 10,&local_80);
      }
      *(undefined4 *)(plVar25 + 0xc) = local_70;
    }
    local_1b0 = local_1b0 + 0xd;
  }
joined_r0x00bf5274:
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  lVar17 = *param_2;
  local_210 = local_210 + 1;
  local_220 = local_220 + 8;
  if ((ulong)(param_2[1] - lVar17 >> 3) <= local_210) goto code_r0x00bf4fe8;
  goto LAB_00bf4a44;
code_r0x00bf4fe8:
  plVar25 = local_1b0;
  if (local_1b0 == local_1b8) goto LAB_00bf4b88;
  pvVar26 = (void *)param_1[1];
  pvVar29 = (void *)param_1[2];
  param_1[4] = *local_1b8;
  param_1[1] = (long)local_1b8;
  local_1b8 = (long *)0x0;
  param_1[2] = (long)local_1b0;
  local_1b0 = (long *)0x0;
  param_1[3] = (long)local_1a8;
  local_1a8 = (long *)0x0;
  for (pvVar27 = pvVar26; pvVar27 != pvVar29; pvVar27 = (void *)((long)pvVar27 + 0x68)) {
    while( true ) {
      if ((0x40 < *(uint *)((long)pvVar27 + 0x58)) &&
         (*(void **)((long)pvVar27 + 0x50) != (void *)0x0)) {
        operator_delete__(*(void **)((long)pvVar27 + 0x50));
      }
      if ((*(uint *)((long)pvVar27 + 0x38) < 0x41) ||
         (*(void **)((long)pvVar27 + 0x30) == (void *)0x0)) break;
      operator_delete__(*(void **)((long)pvVar27 + 0x30));
      pvVar27 = (void *)((long)pvVar27 + 0x68);
      if (pvVar29 == pvVar27) goto LAB_00bf5074;
    }
  }
LAB_00bf5074:
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  lVar17 = param_1[1];
  lVar7 = param_1[2];
  if (lVar17 != lVar7) {
    FUN_00bf2c64(lVar17,lVar7,(0x3f - LZCOUNT((lVar7 - lVar17 >> 3) * 0x4ec4ec4ec4ec4ec5)) * 2,0);
    if (lVar7 - lVar17 < 0x6e8) {
      FUN_00bf0a84(lVar17,lVar7);
    }
    else {
      lVar8 = lVar17 + 0x680;
      FUN_00bf0a84(lVar17,lVar8);
      for (; lVar7 != lVar8; lVar8 = lVar8 + 0x68) {
        FUN_00bf070c(lVar8);
      }
    }
  }
  plVar25 = local_1b0;
  plVar24 = local_1b8;
  if (local_1b8 == local_1b0) goto LAB_00bf4b88;
  do {
    if ((0x40 < *(uint *)(plVar24 + 0xb)) && ((void *)plVar24[10] != (void *)0x0)) {
      operator_delete__((void *)plVar24[10]);
    }
    if ((0x40 < *(uint *)(plVar24 + 7)) && ((void *)plVar24[6] != (void *)0x0)) {
      operator_delete__((void *)plVar24[6]);
    }
    plVar24 = plVar24 + 0xd;
  } while (plVar25 != plVar24);
  goto LAB_00bf4b84;
LAB_00bf4b54:
  do {
    if ((0x40 < *(uint *)(plVar24 + 0xb)) && ((void *)plVar24[10] != (void *)0x0)) {
      operator_delete__((void *)plVar24[10]);
    }
    if ((0x40 < *(uint *)(plVar24 + 7)) && ((void *)plVar24[6] != (void *)0x0)) {
      operator_delete__((void *)plVar24[6]);
    }
    plVar24 = plVar24 + 0xd;
  } while (plVar24 != plVar25);
LAB_00bf4b84:
  plVar25 = local_1b8;
LAB_00bf4b88:
  if (plVar25 != (long *)0x0) {
    operator_delete(plVar25);
  }
  return;
}

