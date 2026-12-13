// 功能：功能未能确认；检查 bVar3 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cd914c
// address: 0xcd914c
// body: available
// range: 0xcd914c-0xcda203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cd914c(undefined1 *param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int extraout_w1;
  int iVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong unaff_x20;
  ulong unaff_x21;
  undefined8 *puVar25;
  undefined1 *puVar26;
  long *plVar27;
  long lVar28;
  uint uVar29;
  undefined1 *local_2f0;
  uint *local_2e8;
  undefined1 *local_2e0;
  undefined1 *local_2d8;
  ulong *local_2d0;
  ulong local_2c8;
  ulong local_2c0;
  undefined1 *local_2b8;
  int local_2b0;
  int local_2ac;
  uint local_2a8;
  undefined1 *local_2a0;
  ulong local_298;
  undefined1 local_290 [128];
  uint *local_210;
  undefined8 local_208;
  uint local_200;
  uint local_1fc;
  undefined4 local_1f8;
  uint auStack_1f0 [124];
  
  lVar7 = FUN_00e7d0bc();
  puVar26 = *(undefined1 **)(lVar7 + -0x18);
  if (param_1 == puVar26) {
    return 0;
  }
  local_2f0 = puVar26;
  lVar7 = FUN_00e7d574(puVar26);
  if (lVar7 == 0) {
    local_210 = *(uint **)(param_1 + 8);
    FUN_009bb0e4(&local_210);
    local_1fc = 0;
    local_208 = auStack_1f0;
    local_200 = 0x10;
    local_1f8 = 0;
    local_2e8 = local_210;
    bVar2 = local_210 != (uint *)0x0;
    local_210 = local_208;
    if (bVar2) {
      do {
        lVar7 = FUN_00f0b6b8();
        puVar12 = (uint *)FUN_005deaf0(&local_210,*(undefined8 *)(lVar7 + 0x28));
        if (local_210 == local_208) {
          puVar20 = local_210 + (ulong)local_1fc * 2;
        }
        else {
          puVar20 = local_208 + (ulong)local_200 * 2;
        }
        if (puVar12 != puVar20) {
          lVar7 = *(long *)puVar12;
          while ((lVar7 + 2U < 2 && (puVar12 = puVar12 + 2, puVar12 != puVar20))) {
            lVar7 = *(long *)puVar12;
          }
        }
        local_2e8 = *(uint **)(local_2e8 + 2);
        FUN_009bb0e4(&local_2e8);
      } while (local_2e8 != (uint *)0x0);
    }
    lVar7 = *(long *)(puVar26 + 0x30);
    while( true ) {
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcda168);
        (*pcVar4)();
      }
      if (*(char *)(lVar7 + -8) != 'N') break;
      lVar9 = lVar7 + -0x18;
      bVar3 = *(byte *)(lVar7 + -1);
      uVar8 = (ulong)*(uint *)(lVar7 + -4) & 0xfffffff;
      uVar29 = (uint)uVar8;
      if (uVar29 == 0) {
        lVar17 = 0x17ffffffe8;
      }
      else {
        lVar17 = (ulong)*(uint *)(lVar7 + 0x20) * 0x18;
        if ((bVar3 & 0x40) == 0) {
          uVar18 = 0;
          lVar17 = lVar9 + lVar17 + uVar8 * -0x18;
          do {
            if (param_1 == *(undefined1 **)(lVar17 + 8)) {
              lVar17 = (ulong)uVar18 * 0x18;
              goto LAB_00cd92e8;
            }
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + 8;
          } while (uVar29 != uVar18);
        }
        else {
          uVar18 = 0;
          lVar17 = *(long *)(lVar7 + -0x20) + lVar17;
          do {
            if (param_1 == *(undefined1 **)(lVar17 + 8)) {
              lVar17 = (ulong)uVar18 * 0x18;
              goto LAB_00cd92e8;
            }
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + 8;
          } while (uVar29 != uVar18);
        }
        lVar17 = 0x17ffffffe8;
      }
LAB_00cd92e8:
      if ((bVar3 & 0x40) == 0) {
        lVar28 = lVar9 + uVar8 * -0x18;
      }
      else {
        lVar28 = *(long *)(lVar7 + -0x20);
      }
      lVar17 = *(long *)(lVar28 + lVar17);
      if ((*(char *)(lVar17 + 0x10) == 'N') && (param_1 == *(undefined1 **)(lVar17 + 0x28))) {
        if (uVar29 != 0) {
          lVar28 = 0;
          if ((bVar3 & 0x40) != 0) goto LAB_00cd9864;
LAB_00cd9774:
          lVar14 = lVar9 + ((ulong)*(uint *)(lVar7 + -4) & 0xfffffff) * -0x18;
          do {
            lVar14 = *(long *)(lVar14 + lVar28 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8);
            iVar5 = FUN_009b80e4(&local_210,lVar14);
            if (iVar5 != 0) {
              uVar8 = (ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff;
              uVar18 = (uint)uVar8;
              if (uVar18 == 0) {
                lVar14 = 0x17ffffffe8;
              }
              else {
                lVar15 = (ulong)*(uint *)(lVar17 + 0x38) * 0x18;
                if ((*(byte *)(lVar17 + 0x17) & 0x40) == 0) {
                  uVar19 = 0;
                  lVar15 = lVar17 + lVar15 + uVar8 * -0x18;
                  do {
                    if (lVar14 == *(long *)(lVar15 + 8)) {
                      lVar14 = (ulong)uVar19 * 0x18;
                      goto LAB_00cd9804;
                    }
                    uVar19 = uVar19 + 1;
                    lVar15 = lVar15 + 8;
                  } while (uVar18 != uVar19);
                }
                else {
                  uVar19 = 0;
                  lVar15 = *(long *)(lVar17 + -8) + lVar15;
                  do {
                    if (lVar14 == *(long *)(lVar15 + 8)) {
                      lVar14 = (ulong)uVar19 * 0x18;
                      goto LAB_00cd9804;
                    }
                    uVar19 = uVar19 + 1;
                    lVar15 = lVar15 + 8;
                  } while (uVar18 != uVar19);
                }
                lVar14 = 0x17ffffffe8;
              }
LAB_00cd9804:
              if ((*(byte *)(lVar17 + 0x17) & 0x40) == 0) {
                lVar15 = lVar17 + uVar8 * -0x18;
              }
              else {
                lVar15 = *(long *)(lVar17 + -8);
              }
              if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) {
                lVar13 = lVar9 + ((ulong)*(uint *)(lVar7 + -4) & 0xfffffff) * -0x18;
              }
              else {
                lVar13 = *(long *)(lVar7 + -0x20);
              }
              lVar13 = *(long *)(lVar13 + lVar28 * 3);
              if (((*(long *)(lVar15 + lVar14) != lVar13) &&
                  (*(char *)(*(long *)(lVar15 + lVar14) + 0x10) != '\t')) &&
                 (*(char *)(lVar13 + 0x10) != '\t')) goto LAB_00cd9390;
            }
            lVar28 = lVar28 + 8;
            if (lVar28 == ((ulong)(uVar29 - 1) + 1) * 8) break;
            if ((*(byte *)(lVar7 + -1) & 0x40) == 0) goto LAB_00cd9774;
LAB_00cd9864:
            lVar14 = *(long *)(lVar7 + -0x20);
          } while( true );
        }
      }
      else if (uVar29 != 0) {
        lVar28 = 0;
        if ((bVar3 & 0x40) != 0) goto LAB_00cd9888;
LAB_00cd9328:
        lVar14 = lVar9 + ((ulong)*(uint *)(lVar7 + -4) & 0xfffffff) * -0x18;
        do {
          iVar5 = FUN_009b80e4(&local_210,
                               *(undefined8 *)
                                (lVar14 + lVar28 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8));
          if (iVar5 != 0) {
            if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) {
              lVar14 = lVar9 + ((ulong)*(uint *)(lVar7 + -4) & 0xfffffff) * -0x18;
            }
            else {
              lVar14 = *(long *)(lVar7 + -0x20);
            }
            lVar14 = *(long *)(lVar14 + lVar28 * 3);
            if (lVar14 == 0) {
              lVar14 = 0;
            }
            else if (lVar17 == lVar14) goto LAB_00cd986c;
            if ((*(char *)(lVar17 + 0x10) != '\t') && (*(char *)(lVar14 + 0x10) != '\t')) {
LAB_00cd9390:
              if (local_210 == local_208) {
                return 0;
              }
              free(local_208);
              return 0;
            }
          }
LAB_00cd986c:
          lVar28 = lVar28 + 8;
          if (lVar28 == ((ulong)(uVar29 - 1) + 1) * 8) break;
          if ((*(byte *)(lVar7 + -1) & 0x40) == 0) goto LAB_00cd9328;
LAB_00cd9888:
          lVar14 = *(long *)(lVar7 + -0x20);
        } while( true );
      }
      lVar7 = *(long *)(lVar7 + 8);
    }
    if (local_210 != local_208) {
      free(local_208);
    }
  }
  lVar7 = FUN_00e7d574(local_2f0);
  if (lVar7 == 0) {
    lVar7 = *(long *)(param_1 + 0x30);
    while( true ) {
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcda18c);
        (*pcVar4)();
      }
      if (*(char *)(lVar7 + -8) != 'N') break;
      for (lVar9 = *(long *)(lVar7 + -0x10); lVar9 != 0; lVar9 = *(long *)(lVar9 + 8)) {
        lVar17 = FUN_00f0b6b8(lVar9);
        if (*(char *)(lVar17 + 0x10) != 'N') {
          return 0;
        }
        if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
          lVar28 = lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar28 = *(long *)(lVar17 + -8);
        }
        if (param_1 !=
            *(undefined1 **)
             (lVar28 + (ulong)*(uint *)(lVar17 + 0x38) * 0x18 + 8 +
                       ((lVar9 - lVar28 >> 3) * -0x5555555555555555 & 0xffffffffU) * 8)) {
          return 0;
        }
      }
      lVar7 = *(long *)(lVar7 + 8);
    }
  }
  local_208 = (uint *)0x2000000000;
  local_210 = &local_200;
  if (param_2 != 0) {
    local_298 = (ulong)local_2f0 | 4;
    local_2a0 = param_1;
    FUN_00cd2ed8(&local_210,&local_2a0);
    local_2a0 = *(undefined1 **)(param_1 + 8);
    FUN_009bb0e4(&local_2a0);
    local_2b8 = local_2a0;
    if (local_2a0 != (undefined1 *)0x0) {
      do {
        lVar7 = FUN_00f0b6b8();
        local_2a0 = *(undefined1 **)(lVar7 + 0x28);
        local_298 = (ulong)param_1 | 4;
        if (local_208._4_4_ <= (uint)local_208) {
          FUN_00ffe354(&local_210,&local_200,0,0x10);
        }
        *(undefined1 **)(local_210 + (ulong)(uint)local_208 * 4) = local_2a0;
        *(ulong *)(local_210 + (ulong)(uint)local_208 * 4 + 2) = local_298;
        local_208 = (uint *)CONCAT44(local_208._4_4_,(int)local_208 + 1);
        lVar7 = FUN_00f0b6b8(local_2b8);
        lVar7 = FUN_00e7d0bc(*(undefined8 *)(lVar7 + 0x28));
        if (lVar7 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = FUN_00ecef9c();
        }
        unaff_x21 = unaff_x21 & 0xffffffff00000000 | uVar8 & 0xffffffff;
        unaff_x20 = unaff_x20 & 0xffffffff00000000;
        FUN_00cb605c(lVar7,unaff_x20,lVar7,unaff_x21,&local_2f0,0);
        puVar26 = local_2b8;
        lVar7 = FUN_00f0b6b8(local_2b8);
        lVar7 = FUN_00e7d0bc(*(undefined8 *)(lVar7 + 0x28));
        if (lVar7 == 0) {
          if (extraout_w1 == 0) goto LAB_00cd95f4;
        }
        else {
          iVar5 = FUN_00ecef9c();
          puVar26 = local_2b8;
          if (iVar5 == extraout_w1) {
LAB_00cd95f4:
            lVar7 = FUN_00f0b6b8(puVar26);
            local_2a0 = *(undefined1 **)(lVar7 + 0x28);
            local_298 = (ulong)local_2f0 & 0xfffffffffffffffb;
            FUN_00cd2ed8(&local_210,&local_2a0);
            puVar26 = local_2b8;
          }
        }
        local_2b8 = *(undefined1 **)(puVar26 + 8);
        FUN_009bb0e4(&local_2b8);
      } while (local_2b8 != (undefined1 *)0x0);
    }
  }
  if (*(long *)(local_2f0 + 0x30) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xcd95d8);
    (*pcVar4)();
  }
  if (*(char *)(*(long *)(local_2f0 + 0x30) + -8) == 'N') {
    local_2a0 = *(undefined1 **)(param_1 + 8);
    FUN_009bb0e4(&local_2a0);
    puVar26 = local_2a0;
    local_298 = 0x1000000000;
    local_2e0 = local_2a0;
    if (local_2a0 == (undefined1 *)0x0) {
      local_2d8 = (undefined1 *)0x0;
      uVar8 = 0;
      local_298._0_4_ = 0;
      local_2a0 = local_290;
    }
    else {
      uVar8 = 0;
      local_2a0 = local_290;
      do {
        local_2e0 = *(undefined1 **)(local_2e0 + 8);
        uVar8 = uVar8 + 1;
        FUN_009bb0e4(&local_2e0);
      } while (local_2e0 != (undefined1 *)0x0);
      uVar21 = local_298 & 0xffffffff;
      if ((local_298 >> 0x20) - uVar21 < uVar8) {
        FUN_00ffe354(&local_2a0,local_290,uVar8 + uVar21,8);
        uVar21 = local_298 & 0xffffffff;
      }
      local_2d8 = puVar26;
      puVar25 = (undefined8 *)(local_2a0 + uVar21 * 8);
      do {
        puVar26 = local_2d8;
        lVar7 = FUN_00f0b6b8(local_2d8);
        if (puVar25 != (undefined8 *)0x0) {
          *puVar25 = *(undefined8 *)(lVar7 + 0x28);
        }
        local_2d8 = *(undefined1 **)(puVar26 + 8);
        puVar25 = puVar25 + 1;
        FUN_009bb0e4(&local_2d8);
      } while (local_2d8 != (undefined1 *)0x0);
    }
    local_298 = CONCAT44(local_298._4_4_,(int)local_298 + (int)uVar8);
    lVar7 = *(long *)(local_2f0 + 0x30);
    while( true ) {
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcd9f78);
        (*pcVar4)();
      }
      if (*(char *)(lVar7 + -8) != 'N') break;
      lVar9 = lVar7 + -0x18;
      uVar8 = (ulong)*(uint *)(lVar7 + -4) & 0xfffffff;
      iVar5 = (int)uVar8;
      if (iVar5 != 0) {
        lVar17 = (ulong)*(uint *)(lVar7 + 0x20) * 0x18;
        if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) {
          iVar16 = 0;
          lVar17 = lVar9 + lVar17 + uVar8 * -0x18;
          do {
            if (param_1 == *(undefined1 **)(lVar17 + 8)) goto LAB_00cd9b40;
            iVar16 = iVar16 + 1;
            lVar17 = lVar17 + 8;
          } while (iVar16 != iVar5);
        }
        else {
          iVar16 = 0;
          lVar17 = *(long *)(lVar7 + -0x20) + lVar17;
          do {
            if (param_1 == *(undefined1 **)(lVar17 + 8)) goto LAB_00cd9b40;
            iVar16 = iVar16 + 1;
            lVar17 = lVar17 + 8;
          } while (iVar5 != iVar16);
        }
      }
      iVar16 = -1;
LAB_00cd9b40:
      lVar17 = FUN_00ed0ec4(lVar9,iVar16,0);
      local_2a8 = 0;
      local_2b8 = (undefined1 *)0x0;
      local_2b0 = 0;
      local_2ac = 0;
      uVar29 = *(uint *)(lVar7 + -4) & 0xfffffff;
      if (uVar29 != 0) {
        lVar28 = 0;
        uVar18 = 0;
        do {
          if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) {
            lVar14 = lVar9 + ((ulong)*(uint *)(lVar7 + -4) & 0xfffffff) * -0x18;
            uVar8 = *(ulong *)(lVar14 + lVar28 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8);
          }
          else {
            lVar14 = *(long *)(lVar7 + -0x20);
            uVar8 = *(ulong *)(lVar14 + lVar28 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8);
          }
          uVar21 = *(ulong *)(lVar14 + lVar28 * 3);
          if (*(char *)(uVar21 + 0x10) != '\t') {
            local_2c8 = uVar8;
            local_2c0 = uVar21;
            if (local_2a8 == 0) {
LAB_00cd9f30:
              uVar19 = local_2a8 * 2;
LAB_00cd9f38:
              FUN_00b53c68(&local_2b8,uVar19);
              FUN_00b50f98(&local_2b8,&local_2c8,&local_2d0);
              iVar5 = local_2b0 + 1;
              puVar23 = local_2d0;
            }
            else {
              uVar21 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & local_2a8 - 1);
              puVar23 = (ulong *)(local_2b8 + uVar21 * 0x10);
              uVar22 = *(ulong *)(local_2b8 + uVar21 * 0x10);
              if (uVar8 == uVar22) goto LAB_00cd9bec;
              if (uVar22 != 0xfffffffffffffff8) {
                iVar5 = 1;
                puVar24 = (ulong *)0x0;
                do {
                  if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                    puVar24 = puVar23;
                  }
                  uVar19 = (int)uVar21 + iVar5;
                  iVar5 = iVar5 + 1;
                  uVar21 = (ulong)(uVar19 & local_2a8 - 1);
                  puVar23 = (ulong *)(local_2b8 + uVar21 * 0x10);
                  uVar22 = *(ulong *)(local_2b8 + uVar21 * 0x10);
                  if (uVar8 == uVar22) goto LAB_00cd9bec;
                } while (uVar22 != 0xfffffffffffffff8);
                if (puVar24 != (ulong *)0x0) {
                  puVar23 = puVar24;
                }
              }
              iVar5 = local_2b0 + 1;
              if (local_2a8 * 3 <= (uint)(iVar5 * 4)) goto LAB_00cd9f30;
              if ((local_2a8 - local_2ac) - iVar5 <= local_2a8 >> 3) {
                uVar19 = local_2a8;
                goto LAB_00cd9f38;
              }
            }
            if (*puVar23 != 0xfffffffffffffff8) {
              local_2ac = local_2ac + -1;
            }
            *puVar23 = local_2c8;
            puVar23[1] = local_2c0;
            local_2b0 = iVar5;
          }
LAB_00cd9bec:
          uVar18 = uVar18 + 1;
          lVar28 = lVar28 + 8;
        } while (uVar29 != uVar18);
      }
      if ((*(char *)(lVar17 + 0x10) == 'N') && (param_1 == *(undefined1 **)(lVar17 + 0x28))) {
        uVar18 = *(uint *)(lVar17 + 0x14);
        lVar28 = 0;
        uVar29 = 0;
        if ((uVar18 & 0xfffffff) != 0) {
          do {
            if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
              lVar14 = lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18;
              uVar10 = *(undefined8 *)(lVar14 + lVar28 + (ulong)*(uint *)(lVar17 + 0x38) * 0x18 + 8)
              ;
            }
            else {
              lVar14 = *(long *)(lVar17 + -8);
              uVar10 = *(undefined8 *)(lVar14 + lVar28 + (ulong)*(uint *)(lVar17 + 0x38) * 0x18 + 8)
              ;
            }
            uVar11 = FUN_00cd8f78(*(undefined8 *)(lVar14 + lVar28 * 3),uVar10,&local_2b8);
            uVar19 = *(uint *)(lVar7 + -4) & 0xfffffff;
            if (uVar19 == *(uint *)(lVar7 + 0x20)) {
              FUN_00ed10c4(lVar9);
              uVar19 = *(uint *)(lVar7 + -4) & 0xfffffff;
            }
            uVar19 = uVar19 + 1 & 0xfffffff;
            *(uint *)(lVar7 + -4) = *(uint *)(lVar7 + -4) & 0xf0000000 | uVar19;
            if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) {
              lVar14 = lVar9 + (ulong)uVar19 * -0x18;
            }
            else {
              lVar14 = *(long *)(lVar7 + -0x20);
            }
            FUN_00780f44(lVar14 + (ulong)(uVar19 - 1) * 0x18,uVar11);
            uVar8 = (ulong)*(uint *)(lVar7 + -4) & 0xfffffff;
            if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) {
              lVar14 = lVar9 + uVar8 * -0x18;
            }
            else {
              lVar14 = *(long *)(lVar7 + -0x20);
            }
            uVar29 = uVar29 + 1;
            lVar28 = lVar28 + 8;
            *(undefined8 *)
             (lVar14 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8 + (ulong)((int)uVar8 - 1) * 8) =
                 uVar10;
          } while ((uVar18 & 0xfffffff) != uVar29);
        }
      }
      else if ((int)local_298 != 0) {
        lVar28 = 0;
        lVar14 = ((ulong)((int)local_298 - 1) + 1) * 8;
        do {
          while( true ) {
            uVar11 = *(undefined8 *)(local_2a0 + lVar28);
            uVar10 = FUN_00cd8f78(lVar17,uVar11,&local_2b8);
            uVar29 = *(uint *)(lVar7 + -4) & 0xfffffff;
            if (uVar29 == *(uint *)(lVar7 + 0x20)) {
              FUN_00ed10c4(lVar9);
              uVar29 = *(uint *)(lVar7 + -4) & 0xfffffff;
            }
            uVar29 = uVar29 + 1 & 0xfffffff;
            *(uint *)(lVar7 + -4) = *(uint *)(lVar7 + -4) & 0xf0000000 | uVar29;
            if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) break;
            FUN_00780f44(*(long *)(lVar7 + -0x20) + (ulong)(uVar29 - 1) * 0x18,uVar10);
            uVar8 = (ulong)*(uint *)(lVar7 + -4) & 0xfffffff;
            uVar29 = (int)uVar8 - 1;
            if ((*(byte *)(lVar7 + -1) >> 6 & 1) == 0) goto LAB_00cd9c78;
LAB_00cd9d18:
            lVar28 = lVar28 + 8;
            *(undefined8 *)
             (*(long *)(lVar7 + -0x20) +
             (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8 + (ulong)uVar29 * 8) = uVar11;
            if (lVar28 == lVar14) goto LAB_00cd9d40;
          }
          FUN_00780f44(lVar9 + (ulong)uVar29 * -0x18 + (ulong)(uVar29 - 1) * 0x18,uVar10);
          uVar8 = (ulong)*(uint *)(lVar7 + -4) & 0xfffffff;
          uVar29 = (int)uVar8 - 1;
          if ((*(byte *)(lVar7 + -1) >> 6 & 1) != 0) goto LAB_00cd9d18;
LAB_00cd9c78:
          lVar28 = lVar28 + 8;
          *(undefined8 *)
           (lVar9 + uVar8 * -0x18 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8 + (ulong)uVar29 * 8) =
               uVar11;
        } while (lVar28 != lVar14);
      }
LAB_00cd9d40:
      uVar29 = *(uint *)(lVar7 + -4) & 0xfffffff;
      puVar26 = local_2b8;
      if (uVar29 != 0) {
        lVar28 = 0;
        lVar17 = 0;
        uVar18 = 0;
        do {
          while (bVar3 = *(byte *)(lVar7 + -1) & 0x40, bVar3 == 0) {
            uVar8 = (ulong)*(uint *)(lVar7 + -4) & 0xfffffff;
            if (*(char *)(*(long *)(lVar9 + lVar17 + uVar8 * -0x18) + 0x10) == '\t') {
              lVar14 = lVar9 + uVar8 * -0x18;
              goto LAB_00cd9dc0;
            }
LAB_00cd9d78:
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + 0x18;
            lVar28 = lVar28 + 8;
            if (uVar29 == uVar18) goto LAB_00cd9e50;
          }
          lVar14 = *(long *)(lVar7 + -0x20);
          if (*(char *)(*(long *)(lVar14 + lVar17) + 0x10) != '\t') goto LAB_00cd9d78;
LAB_00cd9dc0:
          uVar8 = *(ulong *)(lVar14 + lVar28 + (ulong)*(uint *)(lVar7 + 0x20) * 0x18 + 8);
          if (local_2a8 == 0) goto LAB_00cd9d78;
          uVar21 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & local_2a8 - 1);
          lVar14 = uVar21 * 0x10;
          if (uVar8 != *(ulong *)(puVar26 + lVar14)) {
            if (*(ulong *)(puVar26 + lVar14) != 0xfffffffffffffff8) {
              iVar5 = 1;
              do {
                uVar19 = (int)uVar21 + iVar5;
                iVar5 = iVar5 + 1;
                uVar21 = (ulong)(uVar19 & local_2a8 - 1);
                lVar14 = uVar21 * 0x10;
                if (uVar8 == *(ulong *)(puVar26 + lVar14)) goto LAB_00cd9e00;
              } while (*(ulong *)(puVar26 + lVar14) != 0xfffffffffffffff8);
            }
            goto LAB_00cd9d78;
          }
LAB_00cd9e00:
          if (puVar26 + lVar14 == puVar26 + (ulong)local_2a8 * 0x10) goto LAB_00cd9d78;
          if (bVar3 == 0) {
            lVar15 = lVar9 + ((ulong)*(uint *)(lVar7 + -4) & 0xfffffff) * -0x18;
          }
          else {
            lVar15 = *(long *)(lVar7 + -0x20);
          }
          lVar15 = lVar15 + lVar17;
          uVar18 = uVar18 + 1;
          lVar17 = lVar17 + 0x18;
          FUN_00780f44(lVar15,*(undefined8 *)(puVar26 + lVar14 + 8));
          lVar28 = lVar28 + 8;
          puVar26 = local_2b8;
        } while (uVar29 != uVar18);
      }
LAB_00cd9e50:
      operator_delete(puVar26);
      lVar7 = *(long *)(lVar7 + 8);
    }
    if (local_2a0 != local_290) {
      free(local_2a0);
    }
  }
  lVar7 = FUN_00e7d574(local_2f0);
  if (lVar7 == 0) {
    while( true ) {
      lVar7 = *(long *)(param_1 + 0x30);
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcd95d0);
        (*pcVar4)();
      }
      if (*(char *)(lVar7 + -8) != 'N') break;
      FUN_00ecdbac(lVar7 + -0x18);
    }
  }
  else {
    plVar1 = (long *)(param_1 + 0x28);
    FUN_00e7d0bc(param_1);
    FUN_00ecdbac();
    puVar26 = local_2f0;
    lVar7 = FUN_00e7d184(local_2f0);
    if ((plVar1 != *(long **)(param_1 + 0x28)) &&
       (plVar27 = *(long **)(param_1 + 0x30), (long *)(lVar7 + 0x18) != plVar1)) {
      if ((long *)(puVar26 + 0x28) != plVar1) {
        FUN_00e7cf9c(puVar26 + 0x28,plVar1,plVar27,plVar1);
      }
      if (plVar1 != plVar27) {
        lVar9 = *(long *)(param_1 + 0x28);
        *(long **)(*plVar27 + 8) = plVar1;
        *(long *)(param_1 + 0x28) = *plVar27;
        lVar17 = *(long *)(lVar7 + 0x18);
        *(long **)(lVar9 + 8) = (long *)(lVar7 + 0x18);
        *plVar27 = lVar17;
        *(long **)(lVar17 + 8) = plVar27;
        *(long *)(lVar7 + 0x18) = lVar9;
      }
    }
  }
  uVar10 = FUN_00e7ced4(param_1);
  uVar6 = FUN_00ed9da0(uVar10,"llvm.loop",9);
  lVar7 = FUN_00e7d0bc(param_1);
  if ((lVar7 != 0) && (lVar7 = FUN_00bbd0b8(lVar7,uVar6), lVar7 != 0)) {
    local_2a0 = *(undefined1 **)(param_1 + 8);
    FUN_009bb0e4(&local_2a0);
    while (local_2a0 != (undefined1 *)0x0) {
      lVar9 = FUN_00f0b6b8();
      uVar10 = FUN_00e7d0bc(*(undefined8 *)(lVar9 + 0x28));
      FUN_00efbf54(uVar10,uVar6,lVar7);
      local_2a0 = *(undefined1 **)(local_2a0 + 8);
      FUN_009bb0e4(&local_2a0);
    }
  }
  FUN_00f11284(param_1,local_2f0);
  if (((byte)local_2f0[0x17] >> 5 & 1) == 0) {
    FUN_00f11628(local_2f0,param_1);
  }
  lVar7 = FUN_00e7d0bc(param_1);
  if (lVar7 != 0) {
    FUN_00cd2fe0(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28));
  }
  uVar10 = FUN_00e7ced4(param_1);
  uVar11 = FUN_00f0bbf8(0x38,0);
  FUN_00ed258c(uVar11,uVar10,param_1);
  if (param_2 == 0) {
    FUN_00e7e2e0(param_1);
  }
  else {
    FUN_00eb478c(param_2,local_210,(ulong)local_208 & 0xffffffff,1);
    FUN_00eb5838(param_2,param_1);
  }
  if (local_210 != &local_200) {
    free(local_210);
  }
  return 1;
}

