// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007a5e78
// address: 0x7a5e78
// body: available
// range: 0x7a5e78-0x7a69ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_007a5e78(long param_1,long param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  int iVar24;
  int local_2d4;
  int *local_2d0;
  uint local_2c8;
  uint local_2c4;
  int local_2c0 [16];
  undefined1 *local_280;
  uint local_278;
  uint local_274;
  undefined1 local_270 [64];
  long *local_230;
  uint local_228;
  uint local_224;
  long local_220 [16];
  long *local_1a0;
  long *local_198;
  uint local_190;
  uint local_18c;
  undefined4 local_188;
  long local_180 [16];
  int local_100 [64];
  
  local_2c8 = 0;
  local_2c4 = 0x10;
  local_280 = local_270;
  local_278 = 0;
  local_274 = 0x10;
  local_2d4 = 0;
  local_2d0 = local_2c0;
  if (param_3 < 1) {
    lVar20 = 0;
  }
  else {
    uVar19 = (ulong)(param_3 - 1U);
    lVar20 = 0;
    do {
      iVar24 = (int)lVar20;
      local_100[lVar20] = -1;
      local_230 = (long *)CONCAT44(local_230._4_4_,param_3 - 1U);
      plVar9 = (long *)(param_2 + uVar19 * 8);
      uVar22 = uVar19;
      do {
        iVar21 = (int)uVar22;
        if (iVar21 != iVar24) {
          lVar13 = *(long *)(param_2 + lVar20 * 8);
          lVar8 = *plVar9;
          cVar5 = *(char *)(lVar13 + 0x10);
          if ((cVar5 == '7') || (cVar5 == '8')) {
            plVar15 = *(long **)(lVar13 + -0x18);
            bVar4 = plVar15 == (long *)0x0;
          }
          else {
            bVar4 = true;
            plVar15 = (long *)0x0;
          }
          cVar2 = *(char *)(lVar8 + 0x10);
          if ((cVar2 == '7') || (cVar2 == '8')) {
            plVar16 = *(long **)(lVar8 + -0x18);
            bVar4 = (bool)(bVar4 | plVar16 == (long *)0x0);
            if (cVar5 != '7') goto LAB_007a5f38;
LAB_007a6008:
            lVar13 = **(long **)(lVar13 + -0x18);
            if (*(char *)(lVar13 + 8) == '\x10') {
              lVar13 = **(long **)(lVar13 + 0x10);
            }
            uVar23 = *(uint *)(lVar13 + 8) >> 8;
            if (cVar2 == '7') goto LAB_007a6038;
LAB_007a5f4c:
            uVar12 = 0xffffffff;
            if (cVar2 == '8') goto LAB_007a6038;
          }
          else {
            bVar4 = true;
            plVar16 = (long *)0x0;
            if (cVar5 == '7') goto LAB_007a6008;
LAB_007a5f38:
            uVar23 = 0xffffffff;
            if (cVar5 == '8') goto LAB_007a6008;
            if (cVar2 != '7') goto LAB_007a5f4c;
LAB_007a6038:
            lVar8 = **(long **)(lVar8 + -0x18);
            if (*(char *)(lVar8 + 8) == '\x10') {
              lVar8 = **(long **)(lVar8 + 0x10);
            }
            uVar12 = *(uint *)(lVar8 + 8) >> 8;
          }
          if ((uVar23 == uVar12) && (!bVar4)) {
            lVar8 = **(long **)(*plVar15 + 0x10);
            lVar13 = **(long **)(*plVar16 + 0x10);
            if ((plVar15 != plVar16) &&
               ((*(char *)(lVar8 + 8) == '\x10') == (*(char *)(lVar13 + 8) == '\x10'))) {
              lVar10 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x28),lVar8);
              lVar11 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x28),lVar13);
              if (lVar11 + 7U >> 3 == lVar10 + 7U >> 3) {
                lVar10 = lVar8;
                if (*(char *)(lVar8 + 8) == '\x10') {
                  lVar10 = **(long **)(lVar8 + 0x10);
                }
                lVar10 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x28),lVar10);
                if (*(char *)(lVar13 + 8) == '\x10') {
                  lVar13 = **(long **)(lVar13 + 0x10);
                }
                lVar13 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x28),lVar13);
                if (lVar10 + 7U >> 3 == lVar13 + 7U >> 3) {
                  iVar7 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x28),uVar23);
                  uVar23 = iVar7 * 8;
                  lVar8 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x28),lVar8);
                  uVar22 = lVar8 + 7U >> 3;
                  local_198 = (long *)CONCAT44(local_198._4_4_,uVar23);
                  if (uVar23 < 0x41) {
                    local_1a0 = (long *)(0xffffffffffffffffU >>
                                         ((ulong)(0x3f - (uVar23 - 1 & 0x3f)) & 0x3f) & uVar22);
                  }
                  else {
                    FUN_00fd8a88(&local_1a0,uVar22,0);
                  }
                  cVar5 = FUN_007a2348(param_1,plVar15,plVar16,&local_1a0,0);
                  if ((0x40 < (uint)local_198) && (local_1a0 != (long *)0x0)) {
                    operator_delete__(local_1a0);
                  }
                  if ((cVar5 != '\0') &&
                     ((iVar7 = local_100[lVar20], iVar7 == -1 ||
                      ((uVar12 = iVar7 - iVar21 >> 0x1f, uVar23 = iVar7 - iVar24 >> 0x1f,
                       (int)((iVar7 - iVar21 ^ uVar12) - uVar12) <=
                       (int)((iVar7 - iVar24 ^ uVar23) - uVar23) && (iVar24 <= iVar21)))))) {
                    if (local_274 <= local_278) {
                      FUN_00ffe354(&local_280,local_270,0,4);
                    }
                    *(undefined4 *)(local_280 + (ulong)local_278 * 4) = local_230._0_4_;
                    local_278 = local_278 + 1;
                    if (local_2c4 <= local_2c8) {
                      FUN_00ffe354(&local_2d0,local_2c0,0,4);
                    }
                    local_100[lVar20] = iVar21;
                    local_2d0[local_2c8] = local_2d4;
                    local_2c8 = local_2c8 + 1;
                  }
                }
              }
            }
          }
        }
        uVar22 = (ulong)(iVar21 - 1U);
        local_230 = (long *)CONCAT44(local_230._4_4_,iVar21 - 1U);
        plVar9 = plVar9 + -1;
      } while (iVar21 != 0);
      local_2d4 = iVar24 + 1;
      lVar20 = lVar20 + 1;
    } while (lVar20 != uVar19 + 1);
    lVar20 = (ulong)local_2c8 << 2;
  }
  piVar1 = (int *)((long)local_2d0 + lVar20);
  local_1a0 = local_180;
  local_198 = local_180;
  local_190 = 0x10;
  local_18c = 0;
  local_188 = 0;
  if (piVar1 == local_2d0) {
    bVar3 = 0;
  }
  else {
    bVar3 = 0;
    piVar18 = local_2d0;
    do {
      iVar24 = *piVar18;
      lVar20 = *(long *)(param_2 + (long)iVar24 * 8);
      if (local_198 == local_1a0) {
        plVar14 = local_198 + local_18c;
        plVar16 = local_198;
        plVar15 = local_198;
        if (local_198 == plVar14) {
          plVar14 = local_198;
        }
        else {
          lVar8 = *local_198;
          while (lVar20 != lVar8) {
            plVar16 = plVar16 + 1;
            if (plVar14 == plVar16) {
              plVar16 = plVar14;
              goto LAB_007a618c;
            }
            lVar8 = *plVar16;
          }
        }
LAB_007a618c:
        if (plVar16 == plVar14) goto LAB_007a6118;
        plVar17 = plVar15;
        plVar9 = plVar16;
        if (*plVar16 + 2U < 2) goto LAB_007a6580;
LAB_007a61a4:
        plVar9 = plVar16;
        if (plVar15 == plVar17) goto LAB_007a65a8;
LAB_007a61b0:
        if (plVar17 + local_190 == plVar9) goto LAB_007a61bc;
      }
      else {
        plVar9 = (long *)FUN_00ffdd34(&local_1a0,lVar20);
        plVar15 = local_1a0;
        if (lVar20 == *plVar9) {
          if (local_1a0 == local_198) {
            plVar14 = local_1a0 + local_18c;
            plVar16 = plVar9;
            goto LAB_007a618c;
          }
          plVar16 = local_198 + local_190;
          plVar14 = plVar16;
          if (plVar9 == plVar16) goto LAB_007a6118;
          plVar17 = local_198;
          if (1 < lVar20 + 2U) goto LAB_007a61b0;
LAB_007a6580:
          do {
            plVar16 = plVar9 + 1;
            if (plVar16 == plVar14) goto LAB_007a61a4;
            plVar9 = plVar16;
          } while (*plVar16 + 2U < 2);
          if (plVar15 != plVar17) goto LAB_007a61b0;
LAB_007a65a8:
          plVar14 = plVar15 + local_18c;
        }
        else {
          if (local_1a0 == local_198) {
            plVar14 = local_1a0 + local_18c;
            plVar16 = plVar14;
            goto LAB_007a618c;
          }
          plVar16 = local_198 + local_190;
          plVar14 = plVar16;
        }
LAB_007a6118:
        if (plVar14 == plVar16) {
LAB_007a61bc:
          uVar23 = 0;
          uVar12 = local_278;
          if (local_278 != 0) {
            do {
              while (*(int *)(local_280 + (ulong)uVar23 * 4) == iVar24) {
                lVar20 = *(long *)(param_2 + (long)local_2d0[uVar23] * 8);
                if (local_1a0 == local_198) {
                  plVar15 = local_1a0 + local_18c;
                  plVar9 = local_1a0;
                  if (local_1a0 == plVar15) {
                    plVar15 = local_1a0;
                  }
                  else {
                    lVar8 = *local_1a0;
                    while (lVar20 != lVar8) {
                      plVar9 = plVar9 + 1;
                      if (plVar15 == plVar9) {
                        plVar9 = plVar15;
                        goto LAB_007a652c;
                      }
                      lVar8 = *plVar9;
                    }
                  }
LAB_007a652c:
                  if (plVar9 != plVar15) {
                    plVar14 = local_1a0;
                    plVar16 = plVar9;
                    if (*plVar9 + 2U < 2) {
LAB_007a65f0:
                      do {
                        plVar9 = plVar16 + 1;
                        if (plVar9 == plVar15) goto LAB_007a6544;
                        plVar16 = plVar9;
                      } while (*plVar9 + 2U < 2);
                      if (local_1a0 == plVar14) goto LAB_007a6618;
                    }
                    else {
LAB_007a6544:
                      plVar16 = plVar9;
                      if (local_1a0 == plVar14) {
LAB_007a6618:
                        plVar15 = local_1a0 + local_18c;
                        goto LAB_007a623c;
                      }
                    }
LAB_007a6550:
                    plVar9 = plVar16;
                    plVar15 = plVar14 + local_190;
                  }
                }
                else {
                  plVar16 = (long *)FUN_00ffdd34(&local_1a0,lVar20);
                  if (lVar20 == *plVar16) {
                    if (local_1a0 == local_198) {
                      plVar9 = plVar16;
                      plVar15 = local_1a0 + local_18c;
                      goto LAB_007a652c;
                    }
                    plVar9 = local_198 + local_190;
                    plVar15 = plVar9;
                    if (plVar16 == plVar9) goto LAB_007a623c;
                    plVar14 = local_198;
                    if (lVar20 + 2U < 2) goto LAB_007a65f0;
                    goto LAB_007a6550;
                  }
                  if (local_1a0 == local_198) {
                    plVar9 = local_1a0 + local_18c;
                    plVar15 = local_1a0 + local_18c;
                    goto LAB_007a652c;
                  }
                  plVar9 = local_198 + local_190;
                  plVar15 = local_198 + local_190;
                }
LAB_007a623c:
                if (plVar15 == plVar9) goto LAB_007a6128;
                uVar23 = uVar23 + 1;
                uVar12 = local_278;
                if (local_278 <= uVar23) goto LAB_007a6254;
              }
              uVar23 = uVar23 + 1;
            } while (uVar23 < uVar12);
          }
LAB_007a6254:
          uVar23 = 0;
          local_228 = 0;
          local_224 = 0x10;
          local_2d4 = iVar24;
          local_230 = local_220;
          if (iVar24 == -1) {
            uVar23 = 0;
          }
          else {
            cVar5 = FUN_007a4000(&local_280,&local_2d4);
            if (cVar5 == '\0') goto LAB_007a63f8;
            do {
              do {
                lVar20 = *(long *)(param_2 + (long)iVar24 * 8);
                if (local_1a0 == local_198) {
                  plVar9 = local_1a0 + local_18c;
                  plVar15 = local_1a0;
                  if (local_1a0 == plVar9) {
                    plVar9 = local_1a0;
                  }
                  else {
                    lVar8 = *local_1a0;
                    while (lVar20 != lVar8) {
                      plVar15 = plVar15 + 1;
                      if (plVar9 == plVar15) {
                        plVar15 = plVar9;
                        goto LAB_007a6374;
                      }
                      lVar8 = *plVar15;
                    }
                  }
LAB_007a6374:
                  if (plVar15 == plVar9) goto LAB_007a62dc;
                  plVar16 = local_1a0;
                  if (*plVar15 + 2U < 2) {
LAB_007a6448:
                    do {
                      plVar15 = plVar15 + 1;
                      if (plVar9 == plVar15) goto LAB_007a638c;
                    } while (*plVar15 + 2U < 2);
                    if (local_1a0 == plVar16) goto LAB_007a6470;
                  }
                  else {
LAB_007a638c:
                    if (local_1a0 == plVar16) {
LAB_007a6470:
                      plVar9 = local_1a0 + local_18c;
                      goto LAB_007a62dc;
                    }
                  }
LAB_007a6398:
                  if (plVar15 != plVar16 + local_190) goto LAB_007a62e4;
                }
                else {
                  plVar15 = (long *)FUN_00ffdd34(&local_1a0,lVar20);
                  uVar23 = local_228;
                  if (lVar20 == *plVar15) {
                    if (local_1a0 == local_198) {
                      plVar9 = local_1a0 + local_18c;
                      goto LAB_007a6374;
                    }
                    plVar9 = local_198 + local_190;
                    if (plVar15 == plVar9) goto LAB_007a62d4;
                    plVar16 = local_198;
                    if (lVar20 + 2U < 2) goto LAB_007a6448;
                    goto LAB_007a6398;
                  }
                  if (local_1a0 == local_198) {
                    plVar15 = local_1a0 + local_18c;
                    plVar9 = local_1a0 + local_18c;
                    goto LAB_007a6374;
                  }
                  plVar15 = local_198 + local_190;
LAB_007a62d4:
                  plVar9 = plVar15;
LAB_007a62dc:
                  if (plVar15 != plVar9) goto LAB_007a62e4;
                }
                if (local_224 <= uVar23) {
                  FUN_00ffe354(&local_230,local_220,0,8);
                  uVar23 = local_228;
                }
                local_230[uVar23] = *(long *)(param_2 + (long)iVar24 * 8);
                iVar24 = local_100[iVar24];
                uVar23 = local_228 + 1;
                local_2d4 = iVar24;
                if (iVar24 == -1) {
                  cVar5 = *(char *)(*local_230 + 0x10);
                  uVar12 = local_228 + 1;
                  local_228 = uVar23;
                  goto joined_r0x007a64d4;
                }
                local_228 = uVar23;
                cVar5 = FUN_007a4000(&local_280,&local_2d4);
              } while (cVar5 != '\0');
LAB_007a63f8:
              cVar5 = FUN_007a4000(&local_2d0,&local_2d4);
            } while (cVar5 != '\0');
LAB_007a62e4:
          }
          cVar5 = *(char *)(*local_230 + 0x10);
          uVar12 = uVar23;
joined_r0x007a64d4:
          if (cVar5 == '7') {
            bVar6 = FUN_007a44c0(param_1,local_230,uVar12,&local_1a0);
          }
          else {
            bVar6 = FUN_007a5178();
          }
          bVar3 = bVar6 | bVar3;
          if (local_230 != local_220) {
            free(local_230);
          }
        }
      }
LAB_007a6128:
      piVar18 = piVar18 + 1;
    } while (piVar1 != piVar18);
    if (local_1a0 != local_198) {
      free(local_198);
    }
  }
  if (local_280 != local_270) {
    free(local_280);
  }
  if (local_2d0 != local_2c0) {
    free(local_2d0);
  }
  return bVar3;
}

