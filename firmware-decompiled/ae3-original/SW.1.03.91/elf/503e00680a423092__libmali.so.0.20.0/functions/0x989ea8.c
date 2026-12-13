// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00989ea8
// address: 0x989ea8
// body: available
// range: 0x989ea8-0x98b9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00989ea8(long param_1,long param_2)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  long *plVar18;
  undefined8 uVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  uint *puVar23;
  long *plVar24;
  long lVar25;
  ulong *puVar26;
  int iVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  long *plVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  ulong uVar39;
  int iVar40;
  int iVar41;
  ulong uVar42;
  ulong *local_448;
  ulong local_440;
  long *local_428;
  void *local_410;
  int local_404;
  uint **local_3a8;
  uint *local_380;
  uint local_378;
  undefined4 local_374;
  uint local_370 [4];
  ulong local_360;
  ulong local_358;
  undefined8 local_350;
  long *local_348;
  long local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined4 uStack_324;
  uint local_320;
  undefined4 uStack_31c;
  ulong local_318;
  ulong local_310;
  long *local_308;
  long *local_300;
  long local_2f8;
  ulong local_2f0;
  ulong local_2e8;
  int local_2e0;
  undefined4 uStack_2dc;
  uint local_2d8;
  undefined4 uStack_2d4;
  ulong local_2d0;
  ulong uStack_2c8;
  long *local_2c0;
  long *plStack_2b8;
  long local_2b0;
  ulong uStack_2a8;
  ulong local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  ulong local_288;
  ulong uStack_280;
  long *local_278;
  long *local_270;
  long local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulong local_240;
  long *local_230;
  long *local_228;
  long local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  ulong local_1f8;
  ulong uStack_1f0;
  long *local_1e8;
  long *plStack_1e0;
  long local_1d8;
  ulong uStack_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  uint local_1a8;
  uint local_1a4;
  undefined8 local_1a0 [8];
  ulong local_160;
  ulong uStack_158;
  long *local_150;
  long *plStack_148;
  long local_140;
  ulong uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0 [24];
  
  uVar42 = *(ulong *)(param_2 + 0x58);
  local_d0 = local_c0;
  lVar7 = *(long *)(param_1 + 8);
  local_c4 = 8;
  uVar36 = *(uint *)(uVar42 + 0x238);
  plVar18 = *(long **)(lVar7 + 0x88);
  uVar19 = *(undefined8 *)(lVar7 + 0x100);
  uVar8 = *(undefined8 *)(lVar7 + 0x108);
  local_c8 = 0;
  if ((int)uVar36 < 1) {
    uVar33 = *(ulong *)(param_2 + 0x148);
    uVar39 = 0;
    local_448 = (ulong *)0x0;
    uVar32 = (uint)(uVar33 >> 9) & 0x7fffff;
    uVar31 = (uint)(uVar33 >> 4) & 0xfffffff;
LAB_0098b260:
    uVar37 = (int)uVar39 * 2 - 1;
    uVar37 = uVar37 | uVar37 >> 1;
    uVar37 = uVar37 | uVar37 >> 2;
    uVar37 = uVar37 | uVar37 >> 4;
    uVar37 = uVar37 | uVar37 >> 8;
    uVar37 = (uVar37 | uVar37 >> 0x10) + 1;
    if (uVar37 < 0x40) {
      uVar37 = 0x40;
    }
    local_440 = (ulong)uVar37;
    puVar13 = operator_new((ulong)uVar37 * 0x10);
    puVar26 = puVar13;
    if (local_448 == (ulong *)0x0) {
      for (; puVar26 != puVar13 + (ulong)uVar37 * 2; puVar26 = puVar26 + 2) {
        if (puVar26 != (ulong *)0x0) {
          *puVar26 = 0xfffffffffffffff8;
        }
      }
      local_404 = 1;
    }
    else {
      for (; puVar26 != puVar13 + (ulong)uVar37 * 2; puVar26 = puVar26 + 2) {
        if (puVar26 != (ulong *)0x0) {
          *puVar26 = 0xfffffffffffffff8;
        }
      }
      if (local_448 == local_448 + uVar39 * 2) {
        local_404 = 1;
      }
      else {
        local_404 = 0;
        puVar26 = local_448;
        do {
          uVar38 = *puVar26;
          if ((uVar38 != 0xfffffffffffffff8) && (uVar38 != 0xfffffffffffffff0)) {
            uVar20 = (ulong)(((uint)(uVar38 >> 4) & 0xfffffff ^ (uint)uVar38 >> 9) & uVar37 - 1);
            puVar9 = puVar13 + uVar20 * 2;
            uVar22 = puVar13[uVar20 * 2];
            if ((uVar38 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_0098b330:
              puVar29 = puVar9;
            }
            else {
              iVar27 = 1;
              puVar29 = (ulong *)0x0;
              do {
                uVar20 = (ulong)((int)uVar20 + iVar27 & uVar37 - 1);
                if ((puVar29 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                  puVar29 = puVar9;
                }
                iVar27 = iVar27 + 1;
                puVar9 = puVar13 + uVar20 * 2;
                uVar22 = puVar13[uVar20 * 2];
                if (uVar38 == uVar22) goto LAB_0098b330;
              } while (uVar22 != 0xfffffffffffffff8);
              if (puVar29 == (ulong *)0x0) goto LAB_0098b330;
            }
            *puVar29 = uVar38;
            local_404 = local_404 + 1;
            *(int *)(puVar29 + 1) = (int)puVar26[1];
          }
          puVar26 = puVar26 + 2;
        } while (local_448 + uVar39 * 2 != puVar26);
        local_404 = local_404 + 1;
      }
      operator_delete(local_448);
    }
    uVar38 = (ulong)(uVar37 - 1 & (uVar32 ^ uVar31));
    puVar26 = puVar13 + uVar38 * 2;
    uVar39 = puVar13[uVar38 * 2];
    if (uVar33 == uVar39) {
LAB_0098b504:
      puVar9 = puVar26;
      iVar27 = 0;
      local_448 = puVar13;
LAB_0098b39c:
      if (uVar39 != 0xfffffffffffffff8) {
        iVar27 = iVar27 + -1;
      }
      puVar26 = puVar9;
    }
    else {
      if (uVar39 != 0xfffffffffffffff8) {
        iVar27 = 1;
        puVar9 = (ulong *)0x0;
        do {
          uVar38 = (ulong)((int)uVar38 + iVar27 & uVar37 - 1);
          if ((puVar9 == (ulong *)0x0) && (uVar39 == 0xfffffffffffffff0)) {
            puVar9 = puVar26;
          }
          iVar27 = iVar27 + 1;
          puVar26 = puVar13 + uVar38 * 2;
          uVar39 = puVar13[uVar38 * 2];
          if (uVar33 == uVar39) goto LAB_0098b504;
        } while (uVar39 != 0xfffffffffffffff8);
        if (puVar9 != (ulong *)0x0) {
          uVar39 = *puVar9;
          iVar27 = 0;
          local_448 = puVar13;
          goto LAB_0098b39c;
        }
      }
LAB_0098b568:
      iVar27 = 0;
      local_448 = puVar13;
    }
    *puVar26 = uVar33;
    *(undefined4 *)(puVar26 + 1) = 0;
  }
  else {
    uVar39 = 0;
    lVar7 = 0;
    iVar27 = 0;
    local_404 = 0;
    local_448 = (ulong *)0x0;
    uVar31 = 0;
    do {
      uVar33 = *(ulong *)(*(long *)(uVar42 + 0x230) + lVar7) & 0xfffffffffffffff8;
      uVar32 = (uint)uVar33;
      uVar37 = (uint)uVar39;
      if (uVar37 == 0) {
        uVar32 = uVar32 >> 4 ^ uVar32 >> 9;
LAB_00989f90:
        uVar37 = uVar37 * 2 - 1;
        uVar37 = uVar37 | uVar37 >> 1;
        uVar37 = uVar37 | uVar37 >> 2;
        uVar37 = uVar37 | uVar37 >> 4;
        uVar37 = uVar37 | uVar37 >> 8;
        uVar37 = (uVar37 | uVar37 >> 0x10) + 1;
        if (uVar37 < 0x40) {
          uVar37 = 0x40;
        }
        uVar38 = (ulong)uVar37;
        puVar9 = operator_new(uVar38 * 0x10);
        puVar26 = puVar9;
        if (local_448 == (ulong *)0x0) {
          for (; puVar26 != puVar9 + uVar38 * 2; puVar26 = puVar26 + 2) {
            if (puVar26 != (ulong *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
          }
          local_404 = 1;
          uVar39 = (ulong)(uVar37 - 1 & uVar32);
          puVar13 = puVar9 + uVar39 * 2;
          uVar20 = puVar9[uVar39 * 2];
          if (uVar33 != uVar20) goto LAB_0098afa4;
LAB_0098a090:
          iVar27 = 0;
          puVar26 = puVar13;
          local_448 = puVar9;
          uVar39 = uVar38;
LAB_0098aa04:
          puVar9 = local_448;
          uVar38 = uVar39;
          if (uVar20 != 0xfffffffffffffff8) {
            iVar27 = iVar27 + -1;
          }
        }
        else {
          for (; puVar26 != puVar9 + uVar38 * 2; puVar26 = puVar26 + 2) {
            if (puVar26 != (ulong *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
          }
          if (local_448 + uVar39 * 2 == local_448) {
            local_404 = 1;
          }
          else {
            local_404 = 0;
            puVar26 = local_448;
            do {
              uVar20 = *puVar26;
              if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                uVar22 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar37 - 1)
                ;
                puVar13 = puVar9 + uVar22 * 2;
                uVar30 = puVar9[uVar22 * 2];
                puVar29 = puVar13;
                if ((uVar20 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                  iVar27 = 1;
                  puVar28 = (ulong *)0x0;
                  do {
                    uVar22 = (ulong)((int)uVar22 + iVar27 & uVar37 - 1);
                    if ((puVar28 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                      puVar28 = puVar13;
                    }
                    iVar27 = iVar27 + 1;
                    puVar13 = puVar9 + uVar22 * 2;
                    uVar30 = puVar9[uVar22 * 2];
                    puVar29 = puVar13;
                    if (uVar20 == uVar30) goto LAB_0098a048;
                  } while (uVar30 != 0xfffffffffffffff8);
                  puVar29 = puVar28;
                  if (puVar28 == (ulong *)0x0) {
                    puVar29 = puVar13;
                  }
                }
LAB_0098a048:
                *puVar29 = uVar20;
                local_404 = local_404 + 1;
                *(int *)(puVar29 + 1) = (int)puVar26[1];
              }
              puVar26 = puVar26 + 2;
            } while (local_448 + uVar39 * 2 != puVar26);
            local_404 = local_404 + 1;
          }
          uVar39 = (ulong)(uVar37 - 1 & uVar32);
          operator_delete(local_448);
          puVar13 = puVar9 + uVar39 * 2;
          uVar20 = puVar9[uVar39 * 2];
          if (uVar33 == uVar20) goto LAB_0098a090;
LAB_0098afa4:
          if (uVar20 != 0xfffffffffffffff8) {
            iVar27 = 1;
            puVar26 = (ulong *)0x0;
            do {
              uVar39 = (ulong)((int)uVar39 + iVar27 & uVar37 - 1);
              if ((puVar26 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar26 = puVar13;
              }
              iVar27 = iVar27 + 1;
              puVar13 = puVar9 + uVar39 * 2;
              uVar20 = puVar9[uVar39 * 2];
              if (uVar33 == uVar20) goto LAB_0098a090;
            } while (uVar20 != 0xfffffffffffffff8);
LAB_0098b744:
            if (puVar26 != (ulong *)0x0) {
              uVar20 = *puVar26;
              iVar27 = 0;
              local_448 = puVar9;
              uVar39 = uVar38;
              goto LAB_0098aa04;
            }
          }
LAB_0098abdc:
          iVar27 = 0;
          puVar26 = puVar13;
        }
        *puVar26 = uVar33;
        *(undefined4 *)(puVar26 + 1) = 0;
        local_448 = puVar9;
        uVar39 = uVar38;
      }
      else {
        uVar3 = uVar37 - 1;
        uVar32 = uVar32 >> 4 ^ uVar32 >> 9;
        uVar20 = (ulong)(uVar3 & uVar32);
        puVar26 = local_448 + uVar20 * 2;
        uVar38 = local_448[uVar20 * 2];
        if (uVar33 != uVar38) {
          if (uVar38 != 0xfffffffffffffff8) {
            iVar40 = 1;
            puVar9 = (ulong *)0x0;
            do {
              uVar20 = (ulong)((int)uVar20 + iVar40 & uVar3);
              if ((puVar9 == (ulong *)0x0) && (uVar38 == 0xfffffffffffffff0)) {
                puVar9 = puVar26;
              }
              iVar40 = iVar40 + 1;
              puVar26 = local_448 + uVar20 * 2;
              uVar38 = local_448[uVar20 * 2];
              if (uVar33 == uVar38) goto LAB_00989f64;
            } while (uVar38 != 0xfffffffffffffff8);
            if (puVar9 != (ulong *)0x0) {
              puVar26 = puVar9;
            }
          }
          local_404 = local_404 + 1;
          if (uVar37 * 3 <= (uint)(local_404 * 4)) goto LAB_00989f90;
          if ((uVar37 - iVar27) - local_404 <= uVar37 >> 3) {
            uVar3 = uVar3 | uVar3 >> 1;
            uVar3 = uVar3 | uVar3 >> 2;
            uVar3 = uVar3 | uVar3 >> 4;
            uVar3 = uVar3 | uVar3 >> 8;
            uVar37 = (uVar3 | uVar3 >> 0x10) + 1;
            if (uVar37 < 0x40) {
              uVar37 = 0x40;
            }
            uVar38 = (ulong)uVar37;
            puVar9 = operator_new(uVar38 * 0x10);
            puVar26 = puVar9;
            if (local_448 == (ulong *)0x0) {
              for (; puVar26 != puVar9 + uVar38 * 2; puVar26 = puVar26 + 2) {
                if (puVar26 != (ulong *)0x0) {
                  *puVar26 = 0xfffffffffffffff8;
                }
              }
              local_404 = 1;
            }
            else {
              for (; puVar26 != puVar9 + uVar38 * 2; puVar26 = puVar26 + 2) {
                if (puVar26 != (ulong *)0x0) {
                  *puVar26 = 0xfffffffffffffff8;
                }
              }
              if (local_448 + uVar39 * 2 == local_448) {
                local_404 = 1;
              }
              else {
                local_404 = 0;
                puVar26 = local_448;
                do {
                  uVar20 = *puVar26;
                  if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                    uVar22 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) &
                                    uVar37 - 1);
                    puVar13 = puVar9 + uVar22 * 2;
                    uVar30 = puVar9[uVar22 * 2];
                    puVar29 = puVar13;
                    if ((uVar20 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                      iVar27 = 1;
                      puVar28 = (ulong *)0x0;
                      do {
                        uVar22 = (ulong)((int)uVar22 + iVar27 & uVar37 - 1);
                        if ((puVar28 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                          puVar28 = puVar13;
                        }
                        iVar27 = iVar27 + 1;
                        puVar13 = puVar9 + uVar22 * 2;
                        uVar30 = puVar9[uVar22 * 2];
                        puVar29 = puVar13;
                        if (uVar20 == uVar30) goto LAB_0098ab8c;
                      } while (uVar30 != 0xfffffffffffffff8);
                      puVar29 = puVar28;
                      if (puVar28 == (ulong *)0x0) {
                        puVar29 = puVar13;
                      }
                    }
LAB_0098ab8c:
                    *puVar29 = uVar20;
                    local_404 = local_404 + 1;
                    *(int *)(puVar29 + 1) = (int)puVar26[1];
                  }
                  puVar26 = puVar26 + 2;
                } while (local_448 + uVar39 * 2 != puVar26);
                local_404 = local_404 + 1;
              }
              operator_delete(local_448);
            }
            uVar39 = (ulong)(uVar37 - 1 & uVar32);
            puVar13 = puVar9 + uVar39 * 2;
            uVar20 = puVar9[uVar39 * 2];
            if (uVar33 == uVar20) goto LAB_0098a090;
            if (uVar20 != 0xfffffffffffffff8) {
              iVar27 = 1;
              puVar26 = (ulong *)0x0;
              do {
                uVar39 = (ulong)((int)uVar39 + iVar27 & uVar37 - 1);
                if ((puVar26 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar26 = puVar13;
                }
                iVar27 = iVar27 + 1;
                puVar13 = puVar9 + uVar39 * 2;
                uVar20 = puVar9[uVar39 * 2];
                if (uVar33 == uVar20) goto LAB_0098a090;
              } while (uVar20 != 0xfffffffffffffff8);
              goto LAB_0098b744;
            }
            goto LAB_0098abdc;
          }
          uVar20 = *puVar26;
          goto LAB_0098aa04;
        }
      }
LAB_00989f64:
      *(uint *)(puVar26 + 1) = uVar31;
      uVar31 = uVar31 + 1;
      lVar7 = lVar7 + 0x18;
    } while (uVar31 != uVar36);
    uVar37 = (uint)uVar39;
    uVar33 = *(ulong *)(param_2 + 0x148);
    uVar32 = (uint)(uVar33 >> 9) & 0x7fffff;
    uVar31 = (uint)(uVar33 >> 4) & 0xfffffff;
    if (uVar37 == 0) goto LAB_0098b260;
    uVar3 = uVar37 - 1;
    uVar38 = (ulong)(uVar3 & (uVar32 ^ uVar31));
    puVar26 = local_448 + uVar38 * 2;
    uVar20 = local_448[uVar38 * 2];
    local_440 = uVar39;
    if (uVar33 != uVar20) {
      if (uVar20 == 0xfffffffffffffff8) {
LAB_0098b360:
        puVar9 = puVar26;
      }
      else {
        iVar40 = 1;
        puVar9 = (ulong *)0x0;
        do {
          uVar38 = (ulong)((int)uVar38 + iVar40 & uVar3);
          if ((puVar9 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
            puVar9 = puVar26;
          }
          iVar40 = iVar40 + 1;
          puVar26 = local_448 + uVar38 * 2;
          uVar20 = local_448[uVar38 * 2];
          if (uVar33 == uVar20) goto LAB_0098a0f8;
        } while (uVar20 != 0xfffffffffffffff8);
        if (puVar9 == (ulong *)0x0) goto LAB_0098b360;
      }
      local_404 = local_404 + 1;
      if (uVar37 * 3 <= (uint)(local_404 * 4)) goto LAB_0098b260;
      if (uVar37 >> 3 < (uVar37 - iVar27) - local_404) {
        uVar39 = *puVar9;
        goto LAB_0098b39c;
      }
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar37 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar37 < 0x40) {
        uVar37 = 0x40;
      }
      puVar13 = operator_new((ulong)uVar37 * 0x10);
      puVar26 = puVar13;
      if (local_448 == (ulong *)0x0) {
        for (; puVar26 != puVar13 + (ulong)uVar37 * 2; puVar26 = puVar26 + 2) {
          if (puVar26 != (ulong *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
        }
        local_404 = 1;
      }
      else {
        for (; puVar26 != puVar13 + (ulong)uVar37 * 2; puVar26 = puVar26 + 2) {
          if (puVar26 != (ulong *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
        }
        if (local_448 == local_448 + uVar39 * 2) {
          local_404 = 1;
        }
        else {
          local_404 = 0;
          puVar26 = local_448;
          do {
            uVar38 = *puVar26;
            if ((uVar38 != 0xfffffffffffffff8) && (uVar38 != 0xfffffffffffffff0)) {
              uVar20 = (ulong)(((uint)(uVar38 >> 4) & 0xfffffff ^ (uint)uVar38 >> 9) & uVar37 - 1);
              puVar9 = puVar13 + uVar20 * 2;
              uVar22 = puVar13[uVar20 * 2];
              if ((uVar38 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_0098b484:
                puVar29 = puVar9;
              }
              else {
                iVar27 = 1;
                puVar29 = (ulong *)0x0;
                do {
                  uVar20 = (ulong)((int)uVar20 + iVar27 & uVar37 - 1);
                  if ((puVar29 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                    puVar29 = puVar9;
                  }
                  iVar27 = iVar27 + 1;
                  puVar9 = puVar13 + uVar20 * 2;
                  uVar22 = puVar13[uVar20 * 2];
                  if (uVar38 == uVar22) goto LAB_0098b484;
                } while (uVar22 != 0xfffffffffffffff8);
                if (puVar29 == (ulong *)0x0) goto LAB_0098b484;
              }
              *puVar29 = uVar38;
              local_404 = local_404 + 1;
              *(int *)(puVar29 + 1) = (int)puVar26[1];
            }
            puVar26 = puVar26 + 2;
          } while (local_448 + uVar39 * 2 != puVar26);
          local_404 = local_404 + 1;
        }
        operator_delete(local_448);
      }
      uVar38 = (ulong)(uVar37 - 1 & (uVar32 ^ uVar31));
      puVar26 = puVar13 + uVar38 * 2;
      uVar39 = puVar13[uVar38 * 2];
      if (uVar33 != uVar39) {
        if (uVar39 != 0xfffffffffffffff8) {
          iVar27 = 1;
          puVar9 = (ulong *)0x0;
          do {
            uVar38 = (ulong)((int)uVar38 + iVar27 & uVar37 - 1);
            if ((puVar9 == (ulong *)0x0) && (uVar39 == 0xfffffffffffffff0)) {
              puVar9 = puVar26;
            }
            iVar27 = iVar27 + 1;
            puVar26 = puVar13 + uVar38 * 2;
            uVar39 = puVar13[uVar38 * 2];
            if (uVar33 == uVar39) goto LAB_0098b500;
          } while (uVar39 != 0xfffffffffffffff8);
          if (puVar9 != (ulong *)0x0) {
            uVar39 = *puVar9;
            local_440 = (ulong)uVar37;
            iVar27 = 0;
            local_448 = puVar13;
            goto LAB_0098b39c;
          }
        }
        local_440 = (ulong)uVar37;
        goto LAB_0098b568;
      }
LAB_0098b500:
      local_440 = (ulong)uVar37;
      goto LAB_0098b504;
    }
  }
LAB_0098a0f8:
  *(undefined4 *)(puVar26 + 1) = 0xffffffff;
  uVar39 = (ulong)(int)uVar36;
  (**(code **)(*plVar18 + 0x1a8))(plVar18,0xffffffff);
  (**(code **)(*plVar18 + 0x1a8))(plVar18,uVar39,4);
  local_1a8 = 0;
  local_1b0 = local_1a0;
  local_1a4 = 4;
  if (uVar39 < 0xfe0000000000001) {
    local_410 = operator_new__(uVar39 << 3);
    local_380 = local_370;
    local_374 = 4;
    if (4 < uVar39) goto LAB_0098aa48;
  }
  else {
    local_410 = operator_new__(0xffffffffffffffff);
LAB_0098aa48:
    local_374 = 4;
    local_378 = 0;
    local_380 = local_370;
    local_3a8 = &local_380;
    FUN_00ffe354(local_3a8,local_370,uVar39,4);
  }
  puVar1 = local_380 + uVar36;
  if (puVar1 == local_380) goto LAB_0098a2b0;
  puVar23 = local_380 + 1;
  uVar38 = (ulong)((long)puVar1 - (long)puVar23) >> 2;
  uVar33 = -((ulong)local_380 >> 2 & 3) & 3;
  uVar39 = uVar38 + 1;
  if (uVar39 < uVar33) {
    uVar33 = uVar39;
  }
  if (uVar39 < 7) {
    uVar33 = uVar39;
LAB_0098a1e8:
    *local_380 = uVar36;
    if (uVar33 != 1) {
      local_380[1] = uVar36;
      puVar23 = local_380 + 2;
      if (uVar33 != 2) {
        local_380[2] = uVar36;
        puVar23 = local_380 + 3;
        if (uVar33 != 3) {
          local_380[3] = uVar36;
          puVar23 = local_380 + 4;
          if (uVar33 != 4) {
            local_380[4] = uVar36;
            puVar23 = local_380 + 5;
            if (uVar33 == 6) {
              local_380[5] = uVar36;
              puVar23 = local_380 + 6;
            }
          }
        }
      }
    }
    if (uVar33 == uVar39) goto LAB_0098a2b0;
  }
  else {
    if (uVar33 != 0) goto LAB_0098a1e8;
    puVar23 = local_380;
  }
  uVar20 = ((uVar39 - uVar33) - 4 >> 2) + 1;
  if (2 < uVar38 - uVar33) {
    uVar38 = 0;
    puVar10 = local_380 + uVar33;
    do {
      *(ulong *)(puVar10 + 2) = CONCAT44(uVar36,uVar36);
      *(ulong *)puVar10 = CONCAT44(uVar36,uVar36);
      uVar38 = uVar38 + 1;
      puVar10 = puVar10 + 4;
    } while (uVar38 < uVar20);
    puVar23 = puVar23 + uVar20 * 4;
    if (uVar20 * 4 == uVar39 - uVar33) goto LAB_0098a2b0;
  }
  *puVar23 = uVar36;
  if ((puVar1 != puVar23 + 1) && (puVar23[1] = uVar36, puVar1 != puVar23 + 2)) {
    puVar23[2] = uVar36;
  }
LAB_0098a2b0:
  plVar34 = *(long **)(param_2 + 0x148);
  plVar2 = (long *)(param_2 + 0x140);
  local_378 = uVar36;
  if (plVar34 == plVar2) {
LAB_0098abf4:
    (**(code **)(*plVar18 + 0x1a8))(plVar18,local_c8,4);
    puVar14 = local_d0 + (ulong)local_c8 * 3;
    for (puVar5 = local_d0; puVar5 != puVar14; puVar5 = puVar5 + 3) {
      uVar8 = FUN_00f827e8(*puVar5,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar15 = FUN_00f827e8(uVar19,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar8 = FUN_00f8256c(0x11,uVar8,uVar15,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar15 = FUN_00f82444(1,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
      uVar8 = FUN_00f8256c(0,uVar8,uVar15,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar15 = FUN_00f827e8(puVar5[1],0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar11 = FUN_00f827e8(uVar19,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar15 = FUN_00f8256c(0x11,uVar15,uVar11,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar11 = FUN_00f82444(1,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
      uVar15 = FUN_00f8256c(0,uVar15,uVar11,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      lVar7 = *(long *)(uVar42 + 0x230) + (long)*(int *)(puVar5 + 2) * 0x18;
      uVar11 = FUN_00988230(*(ulong *)(*(long *)(uVar42 + 0x230) + (long)*(int *)(puVar5 + 2) * 0x18
                                      ) & 0xfffffffffffffff8);
      uVar11 = FUN_00f827e8(uVar11,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar12 = FUN_00f827e8(uVar19,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar11 = FUN_00f8256c(0x11,uVar11,uVar12,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar12 = FUN_00f827e8(*(undefined8 *)((long)local_410 + (long)*(int *)(puVar5 + 2) * 8),0,
                            *(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar16 = FUN_00f827e8(uVar19,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar12 = FUN_00f8256c(0x11,uVar12,uVar16,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      uVar36 = 0;
      uVar31 = *(int *)(lVar7 + 0x14) - 1;
      if (uVar31 < 3) {
        uVar36 = *(uint *)(&DAT_01291010 + (ulong)uVar31 * 4);
      }
      uVar31 = uVar36 | 8;
      if (*(uint *)((long)puVar5 + 0x14) == local_380[*(int *)(puVar5 + 2)]) {
        uVar31 = uVar36;
      }
      (**(code **)(*plVar18 + 0x1a8))(plVar18,uVar31,4);
      FUN_00f95854(plVar18,uVar8,4,0);
      FUN_00f95854(plVar18,uVar15,4,0);
      FUN_00f95854(plVar18,uVar11,4,0);
      FUN_00f95854(plVar18,uVar12,4,0);
      (**(code **)(*plVar18 + 0x1a8))(plVar18,*(undefined4 *)(lVar7 + 8),4);
    }
    if (local_380 != local_370) {
      free(local_380);
    }
    operator_delete__(local_410);
    if (local_1b0 != local_1a0) {
      free(local_1b0);
    }
    operator_delete(local_448);
    if (local_d0 != local_c0) {
      free(local_d0);
    }
    return;
  }
  uVar39 = (ulong)plVar34 >> 4 & 0xfffffff;
  uVar36 = (uint)uVar39;
  if ((uint)local_440 == 0) goto LAB_0098a7a0;
LAB_0098a314:
  uVar31 = (uint)local_440 - 1;
  uVar36 = (uint)uVar39 ^ (uint)plVar34 >> 9;
  uVar39 = (ulong)(uVar36 & uVar31);
  puVar26 = local_448 + uVar39 * 2;
  plVar24 = (long *)local_448[uVar39 * 2];
  if (plVar34 != plVar24) {
    if (plVar24 == (long *)&DAT_fffffffffffffff8) {
LAB_0098aa74:
      puVar9 = puVar26;
LAB_0098aa78:
      local_404 = local_404 + 1;
      if ((uint)local_440 * 3 <= (uint)(local_404 * 4)) goto LAB_0098a7a4;
      if ((uint)local_440 >> 3 < ((uint)local_440 - iVar27) - local_404) {
        plVar24 = (long *)*puVar9;
        goto LAB_0098aab0;
      }
      uVar31 = uVar31 | uVar31 >> 1;
      uVar31 = uVar31 | uVar31 >> 2;
      uVar31 = uVar31 | uVar31 >> 4;
      uVar31 = uVar31 | uVar31 >> 8;
      uVar31 = (uVar31 | uVar31 >> 0x10) + 1;
      if (uVar31 < 0x40) {
        uVar31 = 0x40;
      }
      puVar13 = operator_new((ulong)uVar31 * 0x10);
      puVar26 = puVar13;
      if (local_448 == (ulong *)0x0) {
        for (; puVar26 != puVar13 + (ulong)uVar31 * 2; puVar26 = puVar26 + 2) {
          if (puVar26 != (ulong *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
        }
        local_404 = 1;
      }
      else {
        for (; puVar26 != puVar13 + (ulong)uVar31 * 2; puVar26 = puVar26 + 2) {
          if (puVar26 != (ulong *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
        }
        if (local_448 + local_440 * 2 == local_448) {
          local_404 = 1;
        }
        else {
          local_404 = 0;
          puVar26 = local_448;
          do {
            uVar39 = *puVar26;
            if ((uVar39 != 0xfffffffffffffff8) && (uVar39 != 0xfffffffffffffff0)) {
              uVar33 = (ulong)(((uint)(uVar39 >> 4) & 0xfffffff ^ (uint)uVar39 >> 9) & uVar31 - 1);
              puVar9 = puVar13 + uVar33 * 2;
              uVar38 = puVar13[uVar33 * 2];
              if ((uVar39 != uVar38) && (uVar38 != 0xfffffffffffffff8)) {
                iVar27 = 1;
                puVar29 = (ulong *)0x0;
                do {
                  uVar33 = (ulong)((int)uVar33 + iVar27 & uVar31 - 1);
                  if ((puVar29 == (ulong *)0x0) && (uVar38 == 0xfffffffffffffff0)) {
                    puVar29 = puVar9;
                  }
                  iVar27 = iVar27 + 1;
                  puVar9 = puVar13 + uVar33 * 2;
                  uVar38 = puVar13[uVar33 * 2];
                  if (uVar39 == uVar38) goto LAB_0098b128;
                } while (uVar38 != 0xfffffffffffffff8);
                if (puVar29 != (ulong *)0x0) {
                  puVar9 = puVar29;
                }
              }
LAB_0098b128:
              *puVar9 = uVar39;
              local_404 = local_404 + 1;
              *(int *)(puVar9 + 1) = (int)puVar26[1];
            }
            puVar26 = puVar26 + 2;
          } while (local_448 + local_440 * 2 != puVar26);
          local_404 = local_404 + 1;
        }
        operator_delete(local_448);
      }
      uVar39 = (ulong)(uVar31 - 1 & uVar36);
      puVar26 = puVar13 + uVar39 * 2;
      plVar24 = (long *)puVar13[uVar39 * 2];
      if (plVar34 == plVar24) goto LAB_0098b030;
      if (plVar24 == (long *)&DAT_fffffffffffffff8) goto LAB_0098b178;
      iVar27 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar39 = (ulong)((int)uVar39 + iVar27 & uVar31 - 1);
        if ((puVar9 == (ulong *)0x0) && (plVar24 == (long *)&DAT_fffffffffffffff0)) {
          puVar9 = puVar26;
        }
        iVar27 = iVar27 + 1;
        puVar26 = puVar13 + uVar39 * 2;
        plVar24 = (long *)puVar13[uVar39 * 2];
        if (plVar34 == plVar24) goto LAB_0098b030;
        if (plVar24 == (long *)&DAT_fffffffffffffff8) goto LAB_0098b5e0;
      } while( true );
    }
    iVar40 = 1;
    puVar9 = (ulong *)0x0;
    while( true ) {
      uVar39 = (ulong)((int)uVar39 + iVar40 & uVar31);
      if ((puVar9 == (ulong *)0x0) && (plVar24 == (long *)&DAT_fffffffffffffff0)) {
        puVar9 = puVar26;
      }
      iVar40 = iVar40 + 1;
      puVar26 = local_448 + uVar39 * 2;
      plVar24 = (long *)local_448[uVar39 * 2];
      if (plVar34 == plVar24) break;
      if (plVar24 == (long *)&DAT_fffffffffffffff8) {
        if (puVar9 == (ulong *)0x0) goto LAB_0098aa74;
        goto LAB_0098aa78;
      }
    }
  }
  uVar36 = (uint)puVar26[1];
  plVar24 = plVar34;
  do {
    plVar34 = plVar24;
    do {
      plVar34 = (long *)plVar34[1];
      if (plVar2 == plVar34) {
        uVar15 = uVar8;
        local_428 = plVar2;
        goto LAB_0098a368;
      }
    } while (*(char *)((long)plVar34 + 0xb7) == '\0');
    uVar15 = FUN_00988230(plVar34);
    local_428 = plVar34;
LAB_0098a368:
    uVar11 = FUN_00f827e8(uVar15,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
    uVar12 = FUN_00f827e8(uVar19,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
    uVar11 = FUN_00f8256c(0x11,uVar11,uVar12,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
    FUN_00f95854(plVar18,uVar11,4,0);
    if (uVar36 != 0xffffffff) {
      *(undefined8 *)((long)local_410 + (long)(int)uVar36 * 8) = uVar15;
    }
    local_2f8 = plVar24[4];
    iVar40 = -1;
    lVar7 = *local_428;
    local_300 = local_428;
    local_310 = 0;
    local_2d8 = local_2d8 & 0xffffff00;
    uStack_2d4 = 0xffffffff;
    local_2f0 = 0;
    local_2e8 = 0;
    local_2e0 = -1;
    local_318 = uVar42;
    local_308 = plVar24;
    FUN_0098857c(&local_318);
    local_350 = local_428;
    local_348 = local_428;
    local_358 = 0;
    local_320 = local_320 & 0xffffff00;
    uStack_31c = 0xffffffff;
    local_338 = 0;
    local_330 = 0;
    local_328 = 0xffffffff;
    local_360 = uVar42;
    local_340 = lVar7 + 0x18;
    FUN_0098857c(&local_360);
    lVar7 = local_340;
    plVar24 = local_350;
    uVar33 = local_358;
    local_268 = local_340;
    local_220 = local_340;
    local_290 = CONCAT44(uStack_2d4,local_2d8);
    local_278 = local_350;
    local_270 = local_348;
    local_228 = local_348;
    local_248 = CONCAT44(uStack_31c,local_320);
    local_260 = local_338;
    local_2b0 = local_2f8;
    uStack_2a8 = local_2f0;
    local_1d8 = local_2f8;
    uStack_1d0 = local_2f0;
    uStack_298 = CONCAT44(uStack_2dc,local_2e0);
    local_230 = local_350;
    local_2d0 = local_318;
    uStack_2c8 = local_310;
    local_1f8 = local_318;
    uStack_1f0 = local_310;
    local_2c0 = local_308;
    plStack_2b8 = local_300;
    local_1e8 = local_308;
    plStack_1e0 = local_300;
    local_1b8 = local_290;
    local_2a0 = local_2e8;
    local_288 = local_360;
    uStack_280 = local_358;
    local_240 = local_360;
    local_258 = local_330;
    uStack_250 = CONCAT44(uStack_324,local_328);
    uVar39 = 0;
    local_1c8 = local_2e8;
    uStack_1c0 = uStack_298;
    local_140 = local_2f8;
    uStack_138 = local_2f0;
    local_218 = local_338;
    local_210 = local_330;
    uStack_208 = CONCAT44(uStack_324,local_328);
    local_200 = CONCAT44(uStack_31c,local_320);
    local_160 = local_318;
    uStack_158 = local_310;
    local_150 = local_308;
    plStack_148 = local_300;
    local_130 = local_2e8;
    uStack_128 = uStack_298;
    local_120 = local_290;
    if (local_308 == local_350) goto LAB_0098a754;
    do {
      do {
        iVar41 = local_2e0;
        iVar35 = local_2e0;
        if (iVar40 == -1) {
          if (local_2e0 != -1) {
            lVar25 = *(long *)(uVar42 + 0x230);
            iVar21 = 0;
            goto LAB_0098a584;
          }
        }
        else {
          lVar25 = *(long *)(uVar42 + 0x230);
          iVar21 = 0;
          iVar17 = iVar40;
          do {
            iVar21 = iVar21 + 1;
            iVar17 = *(int *)(lVar25 + (long)iVar17 * 0x18 + 0x10);
          } while (iVar17 != -1);
          if (local_2e0 == -1) {
            iVar17 = 0;
          }
          else {
LAB_0098a584:
            iVar17 = 0;
            do {
              iVar17 = iVar17 + 1;
              local_2e0 = *(int *)(lVar25 + (long)local_2e0 * 0x18 + 0x10);
            } while (local_2e0 != -1);
            if (iVar21 < iVar17) {
              do {
                iVar17 = iVar17 + -1;
                iVar35 = *(int *)(lVar25 + (long)iVar35 * 0x18 + 0x10);
              } while (iVar17 != iVar21);
              iVar17 = iVar21;
            }
          }
          iVar6 = iVar40;
          if (iVar17 < iVar21) {
            do {
              iVar21 = iVar21 + -1;
              iVar6 = *(int *)(lVar25 + (long)iVar6 * 0x18 + 0x10);
            } while (iVar21 != iVar17);
          }
          if (iVar6 != iVar35) {
            do {
              iVar6 = *(int *)(lVar25 + (long)iVar6 * 0x18 + 0x10);
              iVar35 = *(int *)(lVar25 + (long)iVar35 * 0x18 + 0x10);
            } while (iVar6 != iVar35);
          }
        }
        while (local_2e0 = iVar41, iVar40 != iVar35) {
          while( true ) {
            local_358 = local_2f0;
            local_350 = (long *)CONCAT44(uVar36,iVar40);
            local_360 = uVar39;
            if (local_c4 <= local_c8) {
              FUN_00ffe354(&local_d0,local_c0,0,0x18);
            }
            puVar26 = local_d0 + (ulong)local_c8 * 3;
            *puVar26 = local_360;
            puVar26[1] = local_358;
            puVar26[2] = (ulong)local_350;
            local_c8 = local_c8 + 1;
            iVar40 = *(int *)(*(long *)(uVar42 + 0x230) + (long)iVar40 * 0x18 + 0x10);
            iVar41 = local_2e0;
            if (iVar40 == *(int *)(local_1b0 + (ulong)local_1a8 * 2 + -1)) break;
            if (iVar40 == iVar35) {
              if (local_2e0 != iVar35) goto LAB_0098a6d4;
              goto LAB_0098a73c;
            }
          }
          uVar39 = local_1b0[(ulong)local_1a8 * 2 + -2];
          local_1a8 = local_1a8 - 1;
        }
        if (iVar35 != iVar41) {
LAB_0098a6d4:
          do {
            uVar31 = local_1a8;
            if ((int)uVar36 < (int)local_380[iVar41]) {
              local_380[iVar41] = uVar36;
            }
            iVar41 = *(int *)(*(long *)(uVar42 + 0x230) + (long)iVar41 * 0x18 + 0x10);
          } while (iVar41 != iVar35);
          if (local_1a8 < local_1a4) {
            lVar25 = (ulong)local_1a8 << 4;
          }
          else {
            uVar38 = (ulong)local_1a4 + 2;
            uVar20 = uVar38 | uVar38 >> 1;
            uVar20 = uVar20 | uVar20 >> 2;
            uVar20 = uVar20 | uVar20 >> 4;
            uVar20 = uVar20 | uVar20 >> 8;
            local_360 = (uVar20 | uVar20 >> 0x10 | uVar38 >> 0x20) + 1;
            if (local_360 < 0x100000000) {
              uVar32 = (uint)local_360;
              puVar14 = malloc(local_360 * 0x10);
            }
            else {
              uVar32 = 0xffffffff;
              local_360 = 0xffffffff;
              puVar14 = malloc(0xffffffff0);
            }
            if (puVar14 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar31 = local_1a8;
            }
            lVar25 = (ulong)uVar31 * 0x10;
            puVar4 = puVar14;
            for (puVar5 = local_1b0; puVar5 != local_1b0 + (ulong)uVar31 * 2; puVar5 = puVar5 + 2) {
              if (puVar4 != (undefined8 *)0x0) {
                uVar15 = puVar5[1];
                *puVar4 = *puVar5;
                puVar4[1] = uVar15;
              }
              puVar4 = puVar4 + 2;
            }
            if (local_1b0 != local_1a0) {
              free(local_1b0);
              lVar25 = (ulong)local_1a8 << 4;
              uVar31 = local_1a8;
            }
            local_1b0 = puVar14;
            local_1a4 = uVar32;
          }
          if ((long)local_1b0 + lVar25 != 0) {
            *(ulong *)((long)local_1b0 + lVar25) = uVar39;
            *(int *)((long)local_1b0 + lVar25 + 8) = iVar35;
            uVar31 = local_1a8;
          }
          local_1a8 = uVar31 + 1;
          uVar39 = local_2e8;
        }
LAB_0098a73c:
        iVar40 = local_2e0;
        FUN_0098857c(&local_318);
      } while (local_308 != plVar24);
LAB_0098a754:
    } while ((local_2f8 != lVar7) || (local_310 != uVar33));
    if (plVar2 == local_428) goto LAB_0098abf4;
    uVar39 = (ulong)plVar34 >> 4 & 0xfffffff;
    uVar36 = (uint)uVar39;
    if ((uint)local_440 != 0) goto LAB_0098a314;
LAB_0098a7a0:
    uVar36 = uVar36 ^ (uint)plVar34 >> 9;
LAB_0098a7a4:
    uVar31 = (uint)local_440 * 2 - 1;
    uVar31 = uVar31 | uVar31 >> 1;
    uVar31 = uVar31 | uVar31 >> 2;
    uVar31 = uVar31 | uVar31 >> 4;
    uVar31 = uVar31 | uVar31 >> 8;
    uVar31 = (uVar31 | uVar31 >> 0x10) + 1;
    if (uVar31 < 0x40) {
      uVar31 = 0x40;
    }
    puVar13 = operator_new((ulong)uVar31 * 0x10);
    puVar26 = puVar13;
    if (local_448 == (ulong *)0x0) {
      for (; puVar26 != puVar13 + (ulong)uVar31 * 2; puVar26 = puVar26 + 2) {
        if (puVar26 != (ulong *)0x0) {
          *puVar26 = 0xfffffffffffffff8;
        }
      }
      local_404 = 1;
    }
    else {
      for (; puVar26 != puVar13 + (ulong)uVar31 * 2; puVar26 = puVar26 + 2) {
        if (puVar26 != (ulong *)0x0) {
          *puVar26 = 0xfffffffffffffff8;
        }
      }
      if (local_448 + local_440 * 2 == local_448) {
        local_404 = 1;
      }
      else {
        local_404 = 0;
        puVar26 = local_448;
        do {
          uVar39 = *puVar26;
          if ((uVar39 != 0xfffffffffffffff8) && (uVar39 != 0xfffffffffffffff0)) {
            uVar33 = (ulong)(((uint)(uVar39 >> 4) & 0xfffffff ^ (uint)uVar39 >> 9) & uVar31 - 1);
            puVar9 = puVar13 + uVar33 * 2;
            uVar38 = puVar13[uVar33 * 2];
            puVar29 = puVar9;
            if ((uVar39 != uVar38) && (uVar38 != 0xfffffffffffffff8)) {
              iVar27 = 1;
              puVar28 = (ulong *)0x0;
              do {
                uVar33 = (ulong)((int)uVar33 + iVar27 & uVar31 - 1);
                if ((puVar28 == (ulong *)0x0) && (uVar38 == 0xfffffffffffffff0)) {
                  puVar28 = puVar9;
                }
                iVar27 = iVar27 + 1;
                puVar9 = puVar13 + uVar33 * 2;
                uVar38 = puVar13[uVar33 * 2];
                puVar29 = puVar9;
                if (uVar39 == uVar38) goto LAB_0098a870;
              } while (uVar38 != 0xfffffffffffffff8);
              puVar29 = puVar28;
              if (puVar28 == (ulong *)0x0) {
                puVar29 = puVar9;
              }
            }
LAB_0098a870:
            *puVar29 = uVar39;
            local_404 = local_404 + 1;
            *(int *)(puVar29 + 1) = (int)puVar26[1];
          }
          puVar26 = puVar26 + 2;
        } while (local_448 + local_440 * 2 != puVar26);
        local_404 = local_404 + 1;
      }
      operator_delete(local_448);
    }
    uVar39 = (ulong)(uVar31 - 1 & uVar36);
    puVar26 = puVar13 + uVar39 * 2;
    plVar24 = (long *)puVar13[uVar39 * 2];
    if (plVar34 == plVar24) {
LAB_0098b030:
      local_440 = (ulong)uVar31;
      iVar27 = 0;
      puVar9 = puVar26;
      local_448 = puVar13;
LAB_0098aab0:
      if (plVar24 != (long *)&DAT_fffffffffffffff8) {
        iVar27 = iVar27 + -1;
      }
      puVar26 = puVar9;
    }
    else {
      if (plVar24 != (long *)&DAT_fffffffffffffff8) {
        iVar27 = 1;
        puVar9 = (ulong *)0x0;
        do {
          uVar39 = (ulong)((int)uVar39 + iVar27 & uVar31 - 1);
          if ((puVar9 == (ulong *)0x0) && (plVar24 == (long *)&DAT_fffffffffffffff0)) {
            puVar9 = puVar26;
          }
          iVar27 = iVar27 + 1;
          puVar26 = puVar13 + uVar39 * 2;
          plVar24 = (long *)puVar13[uVar39 * 2];
          if (plVar34 == plVar24) goto LAB_0098b030;
        } while (plVar24 != (long *)&DAT_fffffffffffffff8);
LAB_0098b5e0:
        if (puVar9 != (ulong *)0x0) {
          plVar24 = (long *)*puVar9;
          local_440 = (ulong)uVar31;
          iVar27 = 0;
          local_448 = puVar13;
          goto LAB_0098aab0;
        }
      }
LAB_0098b178:
      local_440 = (ulong)uVar31;
      iVar27 = 0;
      local_448 = puVar13;
    }
    *puVar26 = (ulong)plVar34;
    uVar36 = 0;
    *(undefined4 *)(puVar26 + 1) = 0;
    plVar24 = plVar34;
  } while( true );
}

