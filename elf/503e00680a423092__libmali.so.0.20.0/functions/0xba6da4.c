// 功能：功能未能确认；可见将 0 写入 lVar38 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00ba6da4
// address: 0xba6da4
// body: available
// range: 0xba6da4-0xba96eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ba6e24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00ba6da4(long param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  ulong *******pppppppuVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  ulong *****pppppuVar14;
  ulong ******ppppppuVar15;
  long lVar16;
  ulong ******ppppppuVar17;
  undefined8 *puVar18;
  ulong *******pppppppuVar19;
  ulong *******pppppppuVar20;
  int iVar21;
  long lVar22;
  ulong *****pppppuVar23;
  ulong uVar24;
  ulong *******pppppppuVar25;
  ulong ******ppppppuVar26;
  ulong *******pppppppuVar27;
  ulong *******pppppppuVar28;
  long lVar29;
  undefined8 *puVar30;
  ulong ****ppppuVar31;
  uint uVar32;
  undefined8 uVar33;
  long *plVar34;
  long lVar35;
  undefined8 uVar36;
  uint uVar37;
  long lVar38;
  ulong uVar39;
  undefined1 auVar40 [16];
  long local_360;
  long local_358;
  long local_350;
  uint *local_348;
  long local_318;
  ulong ******local_308;
  ulong *******local_300;
  ulong *******local_2f8;
  ulong ******local_2f0;
  ulong *******local_2e8 [2];
  undefined1 local_2d8;
  undefined1 local_2d7;
  undefined1 local_2d0 [16];
  undefined1 local_2c0;
  undefined1 local_2bf;
  ulong *******local_2b8;
  ulong ******local_2b0;
  ulong *****local_2a8;
  undefined8 local_2a0;
  long local_298;
  undefined4 local_290;
  long local_288;
  long local_280;
  undefined8 *local_238;
  uint local_230;
  uint local_22c;
  undefined8 auStack_228 [16];
  undefined1 *local_1a8;
  uint local_1a0;
  uint local_19c;
  undefined1 local_198 [128];
  uint local_118;
  int local_114;
  ulong *******local_110;
  uint local_108;
  undefined4 uStack_104;
  ulong ******local_100;
  ulong ******local_f8;
  ulong ******local_f0;
  ulong ******local_e8;
  ulong ******local_e0;
  ulong ******local_d8;
  ulong ******local_d0;
  ulong ******local_c8;
  ulong ******local_c0;
  ulong ******local_b8;
  ulong ******local_b0;
  ulong ******local_a8;
  ulong ******local_a0;
  ulong ******local_98;
  ulong ******local_90;
  uint local_88;
  uint local_84;
  ulong *****apppppuStack_80 [16];
  
  local_118 = (uint)((byte)local_118 | 1);
  local_238 = auStack_228;
  local_1a8 = local_198;
  local_118 = local_118 & 1;
  local_230 = 0;
  local_22c = 0x10;
  local_1a0 = 0;
  local_19c = 0x10;
  local_114 = 0;
  local_348 = &local_118;
  for (pppppppuVar7 = (ulong *******)&local_110; &local_90 != pppppppuVar7;
      pppppppuVar7 = pppppppuVar7 + 1) {
    if (pppppppuVar7 != (ulong *******)0x0) {
      *pppppppuVar7 = (ulong ******)0xfffffffffffffff8;
    }
  }
  lVar16 = param_2 + 0x48;
  lVar29 = *(long *)(param_2 + 0x50);
  local_88 = 0;
  local_84 = 0x10;
  local_90 = apppppuStack_80;
  if (lVar29 != lVar16) {
    do {
      if (lVar29 == 0) {
        lVar38 = 0;
      }
      else {
        lVar38 = lVar29 + -0x18;
      }
      pppppppuVar7 = (ulong *******)FUN_00e7d0bc(lVar38);
      if (*(char *)(pppppppuVar7 + 2) == '\x1d') {
        ppppppuVar15 = pppppppuVar7[-3];
        local_2e8[0] = pppppppuVar7;
        if (((ppppppuVar15 == (ulong ******)0x0) || (*(char *)(ppppppuVar15 + 2) != '\0')) ||
           (*(int *)((long)ppppppuVar15 + 0x24) != 0x27)) {
          if (local_19c <= local_1a0) {
            FUN_00ffe354(&local_1a8,local_198,0,8);
          }
          *(ulong ********)(local_1a8 + (ulong)local_1a0 * 8) = local_2e8[0];
          local_1a0 = local_1a0 + 1;
          ppppppuVar15 = (ulong ******)FUN_00e7df68(pppppppuVar7[-6]);
          pppppppuVar7 = local_110;
          local_2d0._0_8_ = ppppppuVar15;
          if ((local_118 & 1) == 0) {
            uVar24 = 0;
            if (local_108 != 0) {
              uVar6 = local_108 - 1;
              pppppppuVar25 = local_110;
              goto LAB_00ba82b4;
            }
LAB_00ba8210:
            local_118 = (uint)((byte)local_118 | 1);
            uVar39 = uVar24;
LAB_00ba8228:
            local_114 = 0;
            local_118 = local_118 & 1;
            if (local_118 == 0) {
              lVar38 = uVar24 << 3;
              pppppppuVar25 = local_110;
            }
            else {
              lVar38 = 0x80;
              pppppppuVar25 = (ulong *******)&local_110;
            }
            pppppppuVar20 = (ulong *******)((long)pppppppuVar25 + lVar38);
            for (; pppppppuVar19 = pppppppuVar7, pppppppuVar20 != pppppppuVar25;
                pppppppuVar25 = pppppppuVar25 + 1) {
              if (pppppppuVar25 != (ulong *******)0x0) {
                *pppppppuVar25 = (ulong ******)0xfffffffffffffff8;
              }
            }
            for (; pppppppuVar19 != pppppppuVar7 + uVar39; pppppppuVar19 = pppppppuVar19 + 1) {
              ppppppuVar17 = *pppppppuVar19;
              if ((ppppppuVar17 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar17 != (ulong ******)0xfffffffffffffff0)) {
                if ((local_118 & 1) == 0) {
                  if (local_108 == 0) {
                    local_114 = 0;
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xba82a8);
                    ppppppuRam0000000000000000 = ppppppuVar17;
                    (*pcVar4)();
                  }
                  uVar6 = local_108 - 1;
                  pppppppuVar25 = local_110;
                }
                else {
                  uVar6 = 0xf;
                  pppppppuVar25 = (ulong *******)&local_110;
                }
                uVar24 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar17 >> 4) & 0xfffffff ^
                                         (uint)ppppppuVar17 >> 9));
                pppppppuVar20 = pppppppuVar25 + uVar24;
                ppppppuVar26 = pppppppuVar25[uVar24];
                if ((ppppppuVar17 != ppppppuVar26) &&
                   (ppppppuVar26 != (ulong ******)0xfffffffffffffff8)) {
                  iVar21 = 1;
                  pppppppuVar28 = (ulong *******)0x0;
                  do {
                    if ((pppppppuVar28 == (ulong *******)0x0) &&
                       (ppppppuVar26 == (ulong ******)0xfffffffffffffff0)) {
                      pppppppuVar28 = pppppppuVar20;
                    }
                    uVar32 = (int)uVar24 + iVar21;
                    iVar21 = iVar21 + 1;
                    uVar24 = (ulong)(uVar32 & uVar6);
                    pppppppuVar20 = pppppppuVar25 + uVar24;
                    ppppppuVar26 = pppppppuVar25[uVar24];
                    if (ppppppuVar17 == ppppppuVar26) goto LAB_00ba8570;
                  } while (ppppppuVar26 != (ulong ******)0xfffffffffffffff8);
                  if (pppppppuVar28 != (ulong *******)0x0) {
                    pppppppuVar20 = pppppppuVar28;
                  }
                }
LAB_00ba8570:
                *pppppppuVar20 = ppppppuVar17;
                local_118 = local_118 & 1 | ((local_118 >> 1) + 1) * 2;
              }
            }
            operator_delete(pppppppuVar7);
            uVar6 = local_118 & 1;
LAB_00ba85a4:
            if (uVar6 == 0) {
              if (local_108 == 0) {
LAB_00ba8504:
                local_118 = local_118 & 1 | ((local_118 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xba8524);
                (*pcVar4)();
              }
              uVar6 = local_108 - 1;
              pppppppuVar7 = local_110;
            }
            else {
              uVar6 = 0xf;
              pppppppuVar7 = (ulong *******)&local_110;
            }
            uVar24 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^
                                     (uint)ppppppuVar15 >> 9));
            pppppppuVar20 = pppppppuVar7 + uVar24;
            ppppppuVar17 = pppppppuVar7[uVar24];
            if ((ppppppuVar15 == ppppppuVar17) || (ppppppuVar17 == (ulong ******)0xfffffffffffffff8)
               ) {
LAB_00ba84e8:
              iVar21 = (local_118 >> 1) + 1;
            }
            else {
              iVar21 = 1;
              pppppppuVar25 = (ulong *******)0x0;
              do {
                if ((pppppppuVar25 == (ulong *******)0x0) &&
                   (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                  pppppppuVar25 = pppppppuVar20;
                }
                uVar32 = (int)uVar24 + iVar21;
                iVar21 = iVar21 + 1;
                uVar24 = (ulong)(uVar32 & uVar6);
                pppppppuVar20 = pppppppuVar7 + uVar24;
                ppppppuVar17 = pppppppuVar7[uVar24];
                if (ppppppuVar15 == ppppppuVar17) goto LAB_00ba84e8;
              } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
LAB_00ba8ec8:
              if (pppppppuVar25 == (ulong *******)0x0) goto LAB_00ba84e8;
              iVar21 = (local_118 >> 1) + 1;
              pppppppuVar20 = pppppppuVar25;
            }
LAB_00ba831c:
            local_118 = local_118 & 1 | iVar21 << 1;
            if (*pppppppuVar20 != (ulong ******)0xfffffffffffffff8) {
              local_114 = local_114 + -1;
            }
            *pppppppuVar20 = ppppppuVar15;
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,apppppuStack_80,0,8);
            }
            local_90[local_88] = (ulong *****)local_2d0._0_8_;
            local_88 = local_88 + 1;
          }
          else {
            uVar6 = 0xf;
            pppppppuVar25 = (ulong *******)&local_110;
LAB_00ba82b4:
            local_360._0_4_ = (uint)((ulong)ppppppuVar15 >> 9);
            uVar32 = (uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff;
            uVar24 = (ulong)(uVar6 & ((uint)local_360 & 0x7fffff ^ uVar32));
            pppppppuVar20 = pppppppuVar25 + uVar24;
            ppppppuVar17 = pppppppuVar25[uVar24];
            if (ppppppuVar15 != ppppppuVar17) {
              if (ppppppuVar17 != (ulong ******)0xfffffffffffffff8) {
                iVar21 = 1;
                pppppppuVar19 = (ulong *******)0x0;
                do {
                  if ((pppppppuVar19 == (ulong *******)0x0) &&
                     (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                    pppppppuVar19 = pppppppuVar20;
                  }
                  uVar37 = (int)uVar24 + iVar21;
                  iVar21 = iVar21 + 1;
                  uVar24 = (ulong)(uVar37 & uVar6);
                  pppppppuVar20 = pppppppuVar25 + uVar24;
                  ppppppuVar17 = pppppppuVar25[uVar24];
                  if (ppppppuVar15 == ppppppuVar17) goto LAB_00ba6ecc;
                } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                if (pppppppuVar19 != (ulong *******)0x0) {
                  pppppppuVar20 = pppppppuVar19;
                }
              }
              iVar21 = (local_118 >> 1) + 1;
              if ((local_118 & 1) == 0) {
                uVar39 = (ulong)local_108;
                uVar6 = local_108 >> 3;
                uVar37 = local_108;
                if (local_108 * 3 <= (uint)(iVar21 * 4)) {
                  uVar24 = uVar39;
                  if (local_108 * 2 < 0x10) goto LAB_00ba8210;
                  uVar6 = local_108 * 2 - 1;
                  uVar6 = uVar6 | uVar6 >> 1;
                  uVar6 = uVar6 | uVar6 >> 2;
                  uVar6 = uVar6 | uVar6 >> 4;
                  uVar6 = uVar6 | uVar6 >> 8;
                  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                  if (uVar6 < 0x40) {
                    uVar6 = 0x40;
                  }
                  local_110 = operator_new((ulong)uVar6 << 3);
                  uVar24 = (ulong)uVar6;
                  local_108 = uVar6;
                  goto LAB_00ba8228;
                }
              }
              else {
                if (0x2f < (uint)(iVar21 * 4)) {
                  pppppppuVar7 = (ulong *******)&local_2b8;
                  if ((local_110 == (ulong *******)&DAT_fffffffffffffff8) ||
                     (local_110 == (ulong *******)&DAT_fffffffffffffff0)) {
                    pppppppuVar25 = pppppppuVar7;
                  }
                  else {
                    local_2b8 = local_110;
                    pppppppuVar25 = &local_2b0;
                  }
                  ppppppuVar17 = (ulong ******)CONCAT44(uStack_104,local_108);
                  if ((ppppppuVar17 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar17 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = ppppppuVar17;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_100 != (ulong ******)0xfffffffffffffff8) &&
                     (local_100 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_100;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_f8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_f8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_f8;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_f0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_f0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_f0;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_e8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_e8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_e8;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_e0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_e0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_e0;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_d8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_d8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_d8;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_d0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_d0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_d0;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_c8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_c8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_c8;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_c0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_c0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_c0;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_b8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_b8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_b8;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_b0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_b0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_b0;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_a8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_a8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_a8;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_a0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_a0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_a0;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  if ((local_98 != (ulong ******)0xfffffffffffffff8) &&
                     (local_98 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar25 != (ulong *******)0x0) {
                      *pppppppuVar25 = local_98;
                    }
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  local_360 = 0x200;
                  local_118 = local_118 & 0xfffffffe;
                  pppppppuVar19 = operator_new(0x200);
                  local_114 = 0;
                  uVar6 = local_118 & 1;
                  local_110 = pppppppuVar19;
                  local_108 = 0x40;
                  local_118 = uVar6;
                  pppppppuVar20 = pppppppuVar19;
                  if (uVar6 != 0) {
                    local_360 = 0x80;
                    pppppppuVar20 = (ulong *******)&local_110;
                  }
                  pppppppuVar28 = (ulong *******)((long)pppppppuVar20 + local_360);
                  for (; pppppppuVar28 != pppppppuVar20; pppppppuVar20 = pppppppuVar20 + 1) {
                    if (pppppppuVar20 != (ulong *******)0x0) {
                      *pppppppuVar20 = (ulong ******)0xfffffffffffffff8;
                    }
                  }
                  if (pppppppuVar25 != pppppppuVar7) {
                    do {
                      ppppppuVar17 = *pppppppuVar7;
                      if ((ppppppuVar17 != (ulong ******)0xfffffffffffffff8) &&
                         (ppppppuVar17 != (ulong ******)0xfffffffffffffff0)) {
                        if (uVar6 == 0) {
                          uVar6 = 0x3f;
                          pppppppuVar20 = pppppppuVar19;
                        }
                        else {
                          uVar6 = 0xf;
                          pppppppuVar20 = (ulong *******)&local_110;
                        }
                        uVar24 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar17 >> 4) & 0xfffffff ^
                                                 (uint)ppppppuVar17 >> 9));
                        pppppppuVar28 = pppppppuVar20 + uVar24;
                        ppppppuVar26 = pppppppuVar20[uVar24];
                        if ((ppppppuVar17 != ppppppuVar26) &&
                           (ppppppuVar26 != (ulong ******)0xfffffffffffffff8)) {
                          iVar21 = 1;
                          pppppppuVar27 = (ulong *******)0x0;
                          do {
                            if ((pppppppuVar27 == (ulong *******)0x0) &&
                               (ppppppuVar26 == (ulong ******)0xfffffffffffffff0)) {
                              pppppppuVar27 = pppppppuVar28;
                            }
                            uVar32 = (int)uVar24 + iVar21;
                            iVar21 = iVar21 + 1;
                            uVar24 = (ulong)(uVar32 & uVar6);
                            pppppppuVar28 = pppppppuVar20 + uVar24;
                            ppppppuVar26 = pppppppuVar20[uVar24];
                            if (ppppppuVar17 == ppppppuVar26) goto LAB_00ba91f0;
                          } while (ppppppuVar26 != (ulong ******)0xfffffffffffffff8);
                          if (pppppppuVar27 != (ulong *******)0x0) {
                            pppppppuVar28 = pppppppuVar27;
                          }
                        }
LAB_00ba91f0:
                        *pppppppuVar28 = ppppppuVar17;
                        uVar6 = local_118 & 1;
                        local_118 = uVar6 | ((local_118 >> 1) + 1) * 2;
                      }
                      pppppppuVar7 = pppppppuVar7 + 1;
                    } while (pppppppuVar25 != pppppppuVar7);
                  }
                  goto LAB_00ba85a4;
                }
                uVar6 = 2;
                uVar37 = 0x10;
              }
              if (uVar6 < (uVar37 - local_114) - iVar21) goto LAB_00ba831c;
              local_360._0_4_ = (uint)local_360 & 0x7fffff;
              FUN_00ba6a20(local_348,uVar37);
              if ((local_118 & 1) == 0) {
                if (local_108 == 0) goto LAB_00ba8504;
                uVar6 = local_108 - 1;
                pppppppuVar7 = local_110;
              }
              else {
                uVar6 = 0xf;
                pppppppuVar7 = (ulong *******)&local_110;
              }
              uVar24 = (ulong)(uVar6 & ((uint)local_360 ^ uVar32));
              pppppppuVar20 = pppppppuVar7 + uVar24;
              ppppppuVar17 = pppppppuVar7[uVar24];
              if ((ppppppuVar15 != ppppppuVar17) &&
                 (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                iVar21 = 1;
                pppppppuVar25 = (ulong *******)0x0;
                do {
                  if ((pppppppuVar25 == (ulong *******)0x0) &&
                     (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                    pppppppuVar25 = pppppppuVar20;
                  }
                  uVar32 = (int)uVar24 + iVar21;
                  iVar21 = iVar21 + 1;
                  uVar24 = (ulong)(uVar32 & uVar6);
                  pppppppuVar20 = pppppppuVar7 + uVar24;
                  ppppppuVar17 = pppppppuVar7[uVar24];
                  if (ppppppuVar15 == ppppppuVar17) goto LAB_00ba84e8;
                } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                goto LAB_00ba8ec8;
              }
              goto LAB_00ba84e8;
            }
          }
        }
        else {
          ppppppuVar15 = pppppppuVar7[-9];
          uVar33 = FUN_00f0bbf8(0x38,1);
          FUN_00ed25c8(uVar33,ppppppuVar15,pppppppuVar7);
          FUN_00ecdbac(pppppppuVar7);
        }
      }
      else {
        local_2e8[0] = (ulong *******)0x0;
        pppppppuVar7 = (ulong *******)FUN_00e7d0bc(lVar38);
        if (*(char *)(pppppppuVar7 + 2) == '\x19') {
          local_2b8 = pppppppuVar7;
          if (local_22c <= local_230) {
            FUN_00ffe354(&local_238,auStack_228,0,8);
          }
          local_238[local_230] = local_2b8;
          local_230 = local_230 + 1;
        }
      }
LAB_00ba6ecc:
      lVar29 = *(long *)(lVar29 + 8);
    } while (lVar16 != lVar29);
  }
  if (local_1a0 == 0) {
    uVar33 = 0;
    goto LAB_00ba83c8;
  }
  do {
    cVar5 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bbaf8,0x10);
    if (bVar2) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_013bbaf8 = DAT_013bbaf8 + local_1a0;
    }
  } while (cVar5 != '\0');
  if (DAT_013bbafc == '\0') {
    FUN_01002ae4();
  }
  if (*(long *)(param_2 + 0x50) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xba85cc);
    (*pcVar4)();
  }
  lVar29 = *(long *)(*(long *)(param_2 + 0x50) + 0x18);
  while( true ) {
    if (lVar29 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xba8544);
      (*pcVar4)();
    }
    if ((*(char *)(lVar29 + -8) != '6') || (cVar5 = FUN_00ed2948(lVar29 + -0x18), cVar5 == '\0'))
    break;
    lVar29 = *(long *)(lVar29 + 8);
  }
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    puVar30 = *(undefined8 **)(param_2 + 0x58);
    puVar18 = puVar30;
  }
  else {
    FUN_00ec527c(param_2);
    puVar30 = *(undefined8 **)(param_2 + 0x58);
    puVar18 = puVar30;
    if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
      FUN_00ec527c(param_2);
      puVar18 = *(undefined8 **)(param_2 + 0x58);
    }
  }
  lVar38 = *(long *)(param_2 + 0x60);
  if (puVar30 != puVar18 + lVar38 * 5) {
    lVar35 = lVar29 + -0x18;
    if (lVar29 == 0) {
      lVar35 = 0;
    }
    plVar11 = puVar30 + 1;
    do {
      cVar5 = FUN_00f0e9bc(puVar30);
      if (cVar5 == '\0') {
        uVar33 = *puVar30;
        FUN_00ec4f80(param_2);
        lVar29 = FUN_00e956f8();
        lVar8 = FUN_00e939c8(uVar33);
        auVar40 = FUN_00f0c9c8(puVar30);
        local_2a8 = (ulong *****)CONCAT62(local_2a8._2_6_,0x305);
        local_2b0 = (ulong ******)&LAB_012a3b70;
        local_2b8 = (ulong *******)local_2d0;
        local_2d0 = auVar40;
        lVar9 = FUN_00f0bbf8(0x38,3);
        FUN_00ecda34(lVar9,*puVar30,0x38,lVar9 + -0x48,3,lVar35);
        if (*(long *)(lVar9 + -0x48) != 0) {
          puVar10 = (undefined8 *)(*(ulong *)(lVar9 + -0x38) & 0xfffffffffffffffc);
          *puVar10 = *(undefined8 *)(lVar9 + -0x40);
          lVar22 = *(long *)(lVar9 + -0x40);
          if (lVar22 != 0) {
            *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)puVar10;
          }
        }
        *(long *)(lVar9 + -0x48) = lVar29;
        if (lVar29 != 0) {
          lVar22 = *(long *)(lVar29 + 8);
          *(long *)(lVar9 + -0x40) = lVar22;
          if (lVar22 != 0) {
            *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | lVar9 - 0x40U;
          }
          *(ulong *)(lVar9 + -0x38) = lVar29 + 8U | *(ulong *)(lVar9 + -0x38) & 3;
          *(long *)(lVar29 + 8) = lVar9 + -0x48;
        }
        if (*(long *)(lVar9 + -0x30) != 0) {
          puVar10 = (undefined8 *)(*(ulong *)(lVar9 + -0x20) & 0xfffffffffffffffc);
          *puVar10 = *(undefined8 *)(lVar9 + -0x28);
          lVar29 = *(long *)(lVar9 + -0x28);
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | (ulong)puVar10;
          }
        }
        *(undefined8 **)(lVar9 + -0x30) = puVar30;
        lVar29 = *plVar11;
        *(long *)(lVar9 + -0x28) = lVar29;
        if (lVar29 != 0) {
          *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | lVar9 - 0x28U;
        }
        *(ulong *)(lVar9 + -0x20) = *(ulong *)(lVar9 + -0x20) & 3 | (ulong)plVar11;
        *plVar11 = lVar9 + -0x30;
        if (*(long *)(lVar9 + -0x18) != 0) {
          puVar10 = (undefined8 *)(*(ulong *)(lVar9 + -8) & 0xfffffffffffffffc);
          *puVar10 = *(undefined8 *)(lVar9 + -0x10);
          lVar29 = *(long *)(lVar9 + -0x10);
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | (ulong)puVar10;
          }
        }
        *(long *)(lVar9 + -0x18) = lVar8;
        if (lVar8 != 0) {
          lVar29 = *(long *)(lVar8 + 8);
          *(long *)(lVar9 + -0x10) = lVar29;
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | lVar9 - 0x10U;
          }
          *(ulong *)(lVar9 + -8) = lVar8 + 8U | *(ulong *)(lVar9 + -8) & 3;
          *(long *)(lVar8 + 8) = lVar9 + -0x18;
        }
        FUN_00f115ec(lVar9,&local_2b8,1);
        FUN_00f11284(puVar30,lVar9);
        if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
          lVar9 = lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar9 = *(long *)(lVar9 + -8);
        }
        if (*(long *)(lVar9 + 0x18) != 0) {
          puVar10 = (undefined8 *)(*(ulong *)(lVar9 + 0x28) & 0xfffffffffffffffc);
          *puVar10 = *(undefined8 *)(lVar9 + 0x20);
          lVar29 = *(long *)(lVar9 + 0x20);
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | (ulong)puVar10;
          }
        }
        *(undefined8 *)(lVar9 + 0x18) = puVar30;
        lVar29 = *plVar11;
        *(long *)(lVar9 + 0x20) = lVar29;
        if (lVar29 != 0) {
          *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | lVar9 + 0x20U;
        }
        *(ulong *)(lVar9 + 0x28) = *(ulong *)(lVar9 + 0x28) & 3 | (ulong)plVar11;
        *plVar11 = lVar9 + 0x18;
      }
      plVar11 = plVar11 + 5;
      puVar30 = puVar30 + 5;
    } while (puVar18 + lVar38 * 5 != puVar30);
  }
  FUN_00ba6230(param_2,local_1a8,local_1a0);
  local_308 = (ulong ******)FUN_00ba3b50(param_1,param_2,local_90,local_88);
  if (*(long *)(param_2 + 0x50) == 0) {
    local_318 = 0;
  }
  else {
    local_318 = *(long *)(param_2 + 0x50) + -0x18;
  }
  lVar29 = FUN_00e7d0bc(local_318);
  local_2a0 = FUN_00f0e9b0();
  local_2b8 = (ulong *******)0x0;
  local_2a8 = (ulong *****)(lVar29 + 0x18);
  local_298 = 0;
  local_290 = 0;
  local_288 = 0;
  local_280 = 0;
  local_2b0 = *(ulong *******)(lVar29 + 0x28);
  local_2d0._0_8_ = *(undefined8 *)(lVar29 + 0x30);
  if ((ulong *******)local_2d0._0_8_ == (ulong *******)0x0) {
    local_2b8 = (ulong *******)0x0;
  }
  else {
    FUN_00ef4498(local_2d0,local_2d0._0_8_,2);
    if (local_2b8 != (ulong *******)0x0) {
      FUN_00ef1b74(&local_2b8);
    }
    local_2b8 = (ulong *******)local_2d0._0_8_;
    if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
      FUN_00ef4ba0(local_2d0,local_2d0._0_8_,&local_2b8);
    }
  }
  ppppppuVar15 = local_308;
  local_2e8[0] = (ulong *******)0x12a3b78;
  local_2d8 = 3;
  ppppuVar31 = *(ulong *****)(param_1 + 0x38);
  local_2d7 = 1;
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f8 = (ulong *******)FUN_00e9566c(uVar33,0,0);
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f0 = (ulong ******)FUN_00e9566c(uVar33,5,0);
  if (*(byte *)(ppppppuVar15 + 2) < 0x11) {
    local_2d0[4] = 0;
    plVar11 = (long *)FUN_00e9b3a8(ppppuVar31,ppppppuVar15,&local_2f8,2,0,local_2d0,0);
  }
  else {
    local_2c0 = 1;
    local_2bf = 1;
    if (ppppuVar31 == (ulong ****)0x0) {
      pppppuVar14 = *ppppppuVar15;
      if (*(char *)(pppppuVar14 + 1) == '\x10') {
        ppppuVar31 = (ulong ****)(*pppppuVar14[2])[3];
      }
      else {
        ppppuVar31 = pppppuVar14[3];
      }
    }
    plVar11 = (long *)FUN_00f0bbf8(0x48,3);
    uVar33 = FUN_00ed321c(ppppuVar31,&local_2f8,2);
    pppppuVar14 = *ppppppuVar15;
    if (*(char *)(pppppuVar14 + 1) == '\x10') {
      pppppuVar14 = (ulong *****)*pppppuVar14[2];
    }
    uVar33 = FUN_00f09308(uVar33,*(uint *)(pppppuVar14 + 1) >> 8);
    if (*(char *)(*ppppppuVar15 + 1) == '\x10') {
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(*ppppppuVar15 + 4));
    }
    else {
      pppppuVar14 = (ulong *****)*local_2f8;
      if (*(char *)(pppppuVar14 + 1) != '\x10') {
        pppppppuVar7 = &local_2f0;
        do {
          if ((ulong ********)pppppppuVar7 == local_2e8) goto LAB_00ba8b60;
          pppppuVar14 = **pppppppuVar7;
          pppppppuVar7 = pppppppuVar7 + 1;
        } while (*(char *)(pppppuVar14 + 1) != '\x10');
      }
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(pppppuVar14 + 4));
    }
LAB_00ba8b60:
    FUN_00ecda34(plVar11,uVar33,0x21,plVar11 + -9,3,0);
    plVar11[7] = (long)ppppuVar31;
    lVar29 = FUN_00ed321c(ppppuVar31,&local_2f8,2);
    plVar11[8] = lVar29;
    FUN_00ed2fec(plVar11,ppppppuVar15,&local_2f8,2,local_2d0);
    pppppuVar14 = local_2a8;
    if (local_2b0 != (ulong ******)0x0) {
      FUN_00e7cee0(local_2b0 + 5,plVar11);
      ppppuVar31 = *pppppuVar14;
      plVar11[3] = (long)ppppuVar31;
      plVar11[4] = (long)pppppuVar14;
      ppppuVar31[1] = (ulong ***)(plVar11 + 3);
      *pppppuVar14 = (ulong ****)(plVar11 + 3);
    }
    FUN_00f115ec(plVar11,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) {
      local_300 = local_2b8;
      pppppppuVar7 = (ulong *******)(plVar11 + 6);
      FUN_00ef4498(&local_300,local_2b8,2);
      if ((ulong ********)pppppppuVar7 == &local_300) {
        if (local_300 != (ulong *******)0x0) {
          FUN_00ef1b74(pppppppuVar7);
        }
      }
      else {
        if (plVar11[6] != 0) {
          FUN_00ef1b74(pppppppuVar7);
        }
        plVar11[6] = (long)local_300;
        if (local_300 != (ulong *******)0x0) {
          FUN_00ef4ba0(&local_300,local_300,pppppppuVar7);
        }
      }
    }
  }
  local_2e8[0] = (ulong *******)0x12a3b88;
  lVar29 = *(long *)(param_1 + 0x30);
  local_2d8 = 3;
  local_2d7 = 1;
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f8 = (ulong *******)FUN_00e9566c(uVar33,0,0);
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f0 = (ulong ******)FUN_00e9566c(uVar33,0,0);
  if (*(byte *)(plVar11 + 2) < 0x11) {
    local_2d0[4] = 0;
    local_360 = FUN_00e9b3a8(lVar29,plVar11,&local_2f8,2,0,local_2d0,0);
  }
  else {
    local_2c0 = 1;
    local_2bf = 1;
    if (lVar29 == 0) {
      lVar29 = *plVar11;
      if (*(char *)(lVar29 + 8) == '\x10') {
        lVar29 = *(long *)(**(long **)(lVar29 + 0x10) + 0x18);
      }
      else {
        lVar29 = *(long *)(lVar29 + 0x18);
      }
    }
    local_360 = FUN_00f0bbf8(0x48,3);
    uVar33 = FUN_00ed321c(lVar29,&local_2f8,2);
    lVar38 = *plVar11;
    if (*(char *)(lVar38 + 8) == '\x10') {
      lVar38 = **(long **)(lVar38 + 0x10);
    }
    uVar33 = FUN_00f09308(uVar33,*(uint *)(lVar38 + 8) >> 8);
    if (*(char *)(*plVar11 + 8) == '\x10') {
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(*plVar11 + 0x20));
    }
    else {
      pppppuVar14 = (ulong *****)*local_2f8;
      if (*(char *)(pppppuVar14 + 1) != '\x10') {
        pppppppuVar7 = &local_2f0;
        do {
          if ((ulong ********)pppppppuVar7 == local_2e8) goto LAB_00ba89c4;
          pppppuVar14 = **pppppppuVar7;
          pppppppuVar7 = pppppppuVar7 + 1;
        } while (*(char *)(pppppuVar14 + 1) != '\x10');
      }
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(pppppuVar14 + 4));
    }
LAB_00ba89c4:
    FUN_00ecda34(local_360,uVar33,0x21,local_360 + -0x48,3,0);
    *(long *)(local_360 + 0x38) = lVar29;
    uVar33 = FUN_00ed321c(lVar29,&local_2f8,2);
    *(undefined8 *)(local_360 + 0x40) = uVar33;
    FUN_00ed2fec(local_360,plVar11,&local_2f8,2,local_2d0);
    pppppuVar14 = local_2a8;
    if (local_2b0 != (ulong ******)0x0) {
      FUN_00e7cee0(local_2b0 + 5,local_360);
      ppppuVar31 = *pppppuVar14;
      *(ulong *****)(local_360 + 0x18) = ppppuVar31;
      *(ulong ******)(local_360 + 0x20) = pppppuVar14;
      ppppuVar31[1] = (ulong ***)(local_360 + 0x18);
      *pppppuVar14 = (ulong ****)(local_360 + 0x18);
    }
    FUN_00f115ec(local_360,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) {
      local_300 = local_2b8;
      pppppppuVar7 = (ulong *******)(local_360 + 0x30);
      FUN_00ef4498(&local_300,local_2b8,2);
      if ((ulong ********)pppppppuVar7 == &local_300) {
        if (local_300 != (ulong *******)0x0) {
          FUN_00ef1b74(pppppppuVar7);
        }
      }
      else {
        if (*(long *)(local_360 + 0x30) != 0) {
          FUN_00ef1b74(pppppppuVar7);
        }
        *(ulong ********)(local_360 + 0x30) = local_300;
        if (local_300 != (ulong *******)0x0) {
          FUN_00ef4ba0(&local_300,local_300,pppppppuVar7);
        }
      }
    }
  }
  plVar34 = *(long **)(param_1 + 0x58);
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f8 = (ulong *******)FUN_00e9566c(uVar33,0,0);
  lVar35 = local_280;
  lVar38 = local_288;
  local_2d7 = 1;
  local_2e8[0] = (ulong *******)0x128cfa8;
  local_2d8 = 3;
  lVar29 = local_288 + local_280 * 0x20;
  lVar8 = **(long **)(*plVar34 + 0x10);
  local_2c0 = 1;
  local_2bf = 1;
  if (lVar29 == local_288) {
    plVar12 = (long *)FUN_00f0bc48(0x48,2,(int)local_280 << 4);
    plVar13 = plVar12 + -6;
    iVar21 = 2;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
    local_358 = lVar29;
  }
  else {
    iVar21 = 0;
    lVar9 = local_288;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    local_358 = local_288;
    plVar12 = (long *)FUN_00f0bc48(0x48,iVar21 + 2,(int)local_280 << 4);
    uVar6 = 0;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      uVar6 = uVar6 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = 0;
    plVar13 = plVar12 + ((ulong)uVar6 + 1) * -3 + -3;
    do {
      lVar9 = lVar38 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar38 + 0x10) - *(long *)(lVar38 + 8) >> 3);
      lVar38 = lVar9;
    } while (lVar29 != lVar9);
    iVar21 = iVar21 + 2;
  }
  FUN_00ecda34(plVar12,uVar33,0x37,plVar13,iVar21,0);
  plVar12[7] = 0;
  FUN_00ed19b4(plVar12,lVar8,plVar34,&local_2f8,1,local_358,lVar35,local_2d0);
  uVar3 = local_290;
  bVar1 = *(byte *)(plVar12 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar6 = (uint)*(ushort *)((long)plVar12 + 0x12);
      goto LAB_00ba755c;
    }
LAB_00ba88fc:
    if (local_2b0 != (ulong ******)0x0) {
LAB_00ba7580:
      pppppuVar14 = local_2a8;
      FUN_00e7cee0(local_2b0 + 5,plVar12);
      ppppuVar31 = *pppppuVar14;
      plVar12[4] = (long)pppppuVar14;
      plVar12[3] = (long)ppppuVar31;
      ppppuVar31[1] = (ulong ***)(plVar12 + 3);
      *pppppuVar14 = (ulong ****)(plVar12 + 3);
      goto LAB_00ba75a4;
    }
    FUN_00f115ec(plVar12,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) goto LAB_00ba75bc;
LAB_00ba7600:
    lVar29 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar29,plVar12,local_360,1,0);
    pppppuVar14 = local_2a8;
  }
  else {
    uVar6 = bVar1 - 0x18;
LAB_00ba755c:
    if (uVar6 == 0x35) {
LAB_00ba8e34:
      if (local_298 != 0) {
        FUN_00efbf54(plVar12,3);
      }
      FUN_00ecdf6c(plVar12,uVar3);
      goto LAB_00ba88fc;
    }
    if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
      cVar5 = *(char *)(*plVar12 + 8);
      if (cVar5 == '\x10') {
        cVar5 = *(char *)(**(long **)(*plVar12 + 0x10) + 8);
      }
      if ((byte)(cVar5 - 1U) < 6) goto LAB_00ba8e34;
    }
    if (local_2b0 != (ulong ******)0x0) goto LAB_00ba7580;
LAB_00ba75a4:
    FUN_00f115ec(plVar12,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) {
LAB_00ba75bc:
      plVar34 = plVar12 + 6;
      local_2d0._0_8_ = local_2b8;
      FUN_00ef4498(local_2d0,local_2b8,2);
      if (plVar34 == (long *)local_2d0) {
        if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
          FUN_00ef1b74(local_2d0);
        }
      }
      else {
        if (plVar12[6] != 0) {
          FUN_00ef1b74(plVar34);
        }
        plVar12[6] = local_2d0._0_8_;
        if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
          FUN_00ef4ba0(local_2d0,local_2d0._0_8_,plVar34);
        }
      }
      goto LAB_00ba7600;
    }
    lVar29 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar29,plVar12,local_360,1,0);
    pppppuVar14 = local_2a8;
  }
  local_2bf = 1;
  local_2c0 = 1;
  local_2a8 = pppppuVar14;
  if (local_2b0 != (ulong ******)0x0) {
    local_2bf = 1;
    local_2c0 = 1;
    FUN_00e7cee0(local_2b0 + 5,lVar29);
    ppppuVar31 = *pppppuVar14;
    *(ulong ******)(lVar29 + 0x20) = pppppuVar14;
    *(ulong *****)(lVar29 + 0x18) = ppppuVar31;
    ppppuVar31[1] = (ulong ***)(lVar29 + 0x18);
    *pppppuVar14 = (ulong ****)(lVar29 + 0x18);
  }
  FUN_00f115ec(lVar29,local_2d0,1);
  if (local_2b8 != (ulong *******)0x0) {
    local_2e8[0] = local_2b8;
    pppppppuVar7 = (ulong *******)(lVar29 + 0x30);
    FUN_00ef4498(local_2e8,local_2b8,2);
    if ((ulong ********)pppppppuVar7 == local_2e8) {
      if (local_2e8[0] != (ulong *******)0x0) {
        FUN_00ef1b74(local_2e8);
      }
    }
    else {
      if (*(long *)(lVar29 + 0x30) != 0) {
        FUN_00ef1b74(pppppppuVar7);
      }
      *(ulong ********)(lVar29 + 0x30) = local_2e8[0];
      if (local_2e8[0] != (ulong *******)0x0) {
        FUN_00ef4ba0(local_2e8,local_2e8[0],pppppppuVar7);
      }
    }
  }
  local_2e8[0] = (ulong *******)0x12a3b98;
  lVar29 = *(long *)(param_1 + 0x30);
  local_2d8 = 3;
  local_2d7 = 1;
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f8 = (ulong *******)FUN_00e9566c(uVar33,0,0);
  uVar33 = FUN_00f04f3c(local_2a0);
  local_2f0 = (ulong ******)FUN_00e9566c(uVar33,2,0);
  if (*(byte *)(plVar11 + 2) < 0x11) {
    local_2d0[4] = 0;
    local_350 = FUN_00e9b3a8(lVar29,plVar11,&local_2f8,2,0,local_2d0,0);
  }
  else {
    local_2c0 = 1;
    local_2bf = 1;
    if (lVar29 == 0) {
      lVar29 = *plVar11;
      if (*(char *)(lVar29 + 8) == '\x10') {
        lVar29 = *(long *)(**(long **)(lVar29 + 0x10) + 0x18);
      }
      else {
        lVar29 = *(long *)(lVar29 + 0x18);
      }
    }
    local_350 = FUN_00f0bbf8(0x48,3);
    uVar33 = FUN_00ed321c(lVar29,&local_2f8,2);
    lVar38 = *plVar11;
    if (*(char *)(lVar38 + 8) == '\x10') {
      lVar38 = **(long **)(lVar38 + 0x10);
    }
    uVar33 = FUN_00f09308(uVar33,*(uint *)(lVar38 + 8) >> 8);
    if (*(char *)(*plVar11 + 8) == '\x10') {
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(*plVar11 + 0x20));
    }
    else {
      pppppuVar14 = (ulong *****)*local_2f8;
      if (*(char *)(pppppuVar14 + 1) != '\x10') {
        pppppppuVar7 = &local_2f0;
        do {
          if ((ulong ********)pppppppuVar7 == local_2e8) goto LAB_00ba87cc;
          pppppuVar14 = **pppppppuVar7;
          pppppppuVar7 = pppppppuVar7 + 1;
        } while (*(char *)(pppppuVar14 + 1) != '\x10');
      }
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(pppppuVar14 + 4));
    }
LAB_00ba87cc:
    FUN_00ecda34(local_350,uVar33,0x21,local_350 + -0x48,3,0);
    *(long *)(local_350 + 0x38) = lVar29;
    uVar33 = FUN_00ed321c(lVar29,&local_2f8,2);
    *(undefined8 *)(local_350 + 0x40) = uVar33;
    FUN_00ed2fec(local_350,plVar11,&local_2f8,2,local_2d0);
    pppppuVar14 = local_2a8;
    if (local_2b0 != (ulong ******)0x0) {
      FUN_00e7cee0(local_2b0 + 5,local_350);
      ppppuVar31 = *pppppuVar14;
      *(ulong *****)(local_350 + 0x18) = ppppuVar31;
      *(ulong ******)(local_350 + 0x20) = pppppuVar14;
      ppppuVar31[1] = (ulong ***)(local_350 + 0x18);
      *pppppuVar14 = (ulong ****)(local_350 + 0x18);
    }
    FUN_00f115ec(local_350,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) {
      local_300 = local_2b8;
      pppppppuVar7 = (ulong *******)(local_350 + 0x30);
      FUN_00ef4498(&local_300,local_2b8,2);
      if ((ulong ********)pppppppuVar7 == &local_300) {
        if (local_300 != (ulong *******)0x0) {
          FUN_00ef1b74(pppppppuVar7);
        }
      }
      else {
        if (*(long *)(local_350 + 0x30) != 0) {
          FUN_00ef1b74(pppppppuVar7);
        }
        *(ulong ********)(local_350 + 0x30) = local_300;
        if (local_300 != (ulong *******)0x0) {
          FUN_00ef4ba0(&local_300,local_300,pppppppuVar7);
        }
      }
    }
  }
  lVar35 = local_280;
  lVar38 = local_288;
  plVar11 = *(long **)(param_1 + 0x60);
  local_2e8[0] = (ulong *******)0x11d2928;
  local_2d8 = 3;
  local_2d7 = 1;
  lVar29 = local_288 + local_280 * 0x20;
  lVar8 = **(long **)(*plVar11 + 0x10);
  local_2c0 = 1;
  local_2bf = 1;
  if (lVar29 == local_288) {
    plVar13 = (long *)FUN_00f0bc48(0x48,1,(int)local_280 << 4);
    plVar34 = plVar13 + -3;
    iVar21 = 1;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
  }
  else {
    iVar21 = 0;
    lVar9 = local_288;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    plVar13 = (long *)FUN_00f0bc48(0x48,iVar21 + 1,(int)local_280 << 4);
    uVar6 = 0;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      uVar6 = uVar6 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = 0;
    plVar34 = plVar13 + (ulong)uVar6 * -3 + -3;
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = iVar21 + 1;
    lVar29 = lVar38;
  }
  FUN_00ecda34(plVar13,uVar33,0x37,plVar34,iVar21,0);
  plVar13[7] = 0;
  FUN_00ed19b4(plVar13,lVar8,plVar11,0,0,lVar29,lVar35,local_2d0);
  uVar3 = local_290;
  bVar1 = *(byte *)(plVar13 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar6 = (uint)*(ushort *)((long)plVar13 + 0x12);
      goto LAB_00ba78a4;
    }
LAB_00ba88bc:
    if (local_2b0 != (ulong ******)0x0) {
LAB_00ba78c8:
      pppppuVar14 = local_2a8;
      FUN_00e7cee0(local_2b0 + 5,plVar13);
      ppppuVar31 = *pppppuVar14;
      plVar13[4] = (long)pppppuVar14;
      plVar13[3] = (long)ppppuVar31;
      ppppuVar31[1] = (ulong ***)(plVar13 + 3);
      *pppppuVar14 = (ulong ****)(plVar13 + 3);
      goto LAB_00ba78ec;
    }
    FUN_00f115ec(plVar13,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) goto LAB_00ba7904;
LAB_00ba7948:
    lVar29 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar29,plVar13,local_350,1,0);
    pppppuVar14 = local_2a8;
  }
  else {
    uVar6 = bVar1 - 0x18;
LAB_00ba78a4:
    if (uVar6 == 0x35) {
LAB_00ba8dc4:
      if (local_298 != 0) {
        FUN_00efbf54(plVar13,3);
      }
      FUN_00ecdf6c(plVar13,uVar3);
      goto LAB_00ba88bc;
    }
    if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
      cVar5 = *(char *)(*plVar13 + 8);
      if (cVar5 == '\x10') {
        cVar5 = *(char *)(**(long **)(*plVar13 + 0x10) + 8);
      }
      if ((byte)(cVar5 - 1U) < 6) goto LAB_00ba8dc4;
    }
    if (local_2b0 != (ulong ******)0x0) goto LAB_00ba78c8;
LAB_00ba78ec:
    FUN_00f115ec(plVar13,local_2e8,1);
    if (local_2b8 != (ulong *******)0x0) {
LAB_00ba7904:
      plVar11 = plVar13 + 6;
      local_2d0._0_8_ = local_2b8;
      FUN_00ef4498(local_2d0,local_2b8,2);
      if (plVar11 == (long *)local_2d0) {
        if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
          FUN_00ef1b74(local_2d0);
        }
      }
      else {
        if (plVar13[6] != 0) {
          FUN_00ef1b74(plVar11);
        }
        plVar13[6] = local_2d0._0_8_;
        if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
          FUN_00ef4ba0(local_2d0,local_2d0._0_8_,plVar11);
        }
      }
      goto LAB_00ba7948;
    }
    lVar29 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar29,plVar13,local_350,1,0);
    pppppuVar14 = local_2a8;
  }
  local_2bf = 1;
  local_2c0 = 1;
  local_2a8 = pppppuVar14;
  if (local_2b0 != (ulong ******)0x0) {
    local_2bf = 1;
    local_2c0 = 1;
    FUN_00e7cee0(local_2b0 + 5,lVar29);
    ppppuVar31 = *pppppuVar14;
    *(ulong ******)(lVar29 + 0x20) = pppppuVar14;
    *(ulong *****)(lVar29 + 0x18) = ppppuVar31;
    ppppuVar31[1] = (ulong ***)(lVar29 + 0x18);
    *pppppuVar14 = (ulong ****)(lVar29 + 0x18);
  }
  FUN_00f115ec(lVar29,local_2d0,1);
  if (local_2b8 != (ulong *******)0x0) {
    local_2e8[0] = local_2b8;
    pppppppuVar7 = (ulong *******)(lVar29 + 0x30);
    FUN_00ef4498(local_2e8,local_2b8,2);
    if ((ulong ********)pppppppuVar7 == local_2e8) {
      if (local_2e8[0] != (ulong *******)0x0) {
        FUN_00ef1b74(local_2e8);
      }
    }
    else {
      if (*(long *)(lVar29 + 0x30) != 0) {
        FUN_00ef1b74(pppppppuVar7);
      }
      *(ulong ********)(lVar29 + 0x30) = local_2e8[0];
      if (local_2e8[0] != (ulong *******)0x0) {
        FUN_00ef4ba0(local_2e8,local_2e8[0],pppppppuVar7);
      }
    }
  }
  lVar35 = local_280;
  lVar38 = local_288;
  plVar11 = *(long **)(param_1 + 0x50);
  local_2d8 = 1;
  local_2d7 = 1;
  lVar29 = local_288 + local_280 * 0x20;
  lVar8 = **(long **)(*plVar11 + 0x10);
  local_2c0 = 1;
  local_2bf = 1;
  if (lVar29 == local_288) {
    plVar13 = (long *)FUN_00f0bc48(0x48,1,(int)local_280 << 4);
    plVar34 = plVar13 + -3;
    iVar21 = 1;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
  }
  else {
    iVar21 = 0;
    lVar9 = local_288;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    plVar13 = (long *)FUN_00f0bc48(0x48,iVar21 + 1,(int)local_280 << 4);
    uVar6 = 0;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      uVar6 = uVar6 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = 0;
    plVar34 = plVar13 + (ulong)uVar6 * -3 + -3;
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = iVar21 + 1;
    lVar29 = lVar38;
  }
  FUN_00ecda34(plVar13,uVar33,0x37,plVar34,iVar21,0);
  plVar13[7] = 0;
  FUN_00ed19b4(plVar13,lVar8,plVar11,0,0,lVar29,lVar35,local_2d0);
  uVar3 = local_290;
  bVar1 = *(byte *)(plVar13 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar6 = (uint)*(ushort *)((long)plVar13 + 0x12);
      goto LAB_00ba7b50;
    }
  }
  else {
    uVar6 = bVar1 - 0x18;
LAB_00ba7b50:
    if (uVar6 == 0x35) {
LAB_00ba8d7c:
      if (local_298 != 0) {
        FUN_00efbf54(plVar13,3);
      }
      FUN_00ecdf6c(plVar13,uVar3);
    }
    else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
      cVar5 = *(char *)(*plVar13 + 8);
      if (cVar5 == '\x10') {
        cVar5 = *(char *)(**(long **)(*plVar13 + 0x10) + 8);
      }
      if ((byte)(cVar5 - 1U) < 6) goto LAB_00ba8d7c;
    }
  }
  pppppuVar14 = local_2a8;
  if (local_2b0 != (ulong ******)0x0) {
    FUN_00e7cee0(local_2b0 + 5,plVar13);
    ppppuVar31 = *pppppuVar14;
    plVar13[4] = (long)pppppuVar14;
    plVar13[3] = (long)ppppuVar31;
    ppppuVar31[1] = (ulong ***)(plVar13 + 3);
    *pppppuVar14 = (ulong ****)(plVar13 + 3);
  }
  FUN_00f115ec(plVar13,local_2e8,1);
  if (local_2b8 != (ulong *******)0x0) {
    local_2d0._0_8_ = local_2b8;
    plVar11 = plVar13 + 6;
    FUN_00ef4498(local_2d0,local_2b8,2);
    if (plVar11 == (long *)local_2d0) {
      if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
        FUN_00ef1b74(local_2d0);
      }
    }
    else {
      if (plVar13[6] != 0) {
        FUN_00ef1b74(plVar11);
      }
      plVar13[6] = local_2d0._0_8_;
      if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
        FUN_00ef4ba0(local_2d0,local_2d0._0_8_,plVar11);
      }
    }
  }
  ppppppuVar15 = local_308;
  pppppuVar14 = (ulong *****)FUN_00f09ad4(local_2a0,0);
  local_2d8 = 1;
  local_2d7 = 1;
  if (pppppuVar14 != *ppppppuVar15) {
    if (*(byte *)(ppppppuVar15 + 2) < 0x11) {
      ppppppuVar15 = (ulong ******)FUN_00e9acd4(0x30,ppppppuVar15,pppppuVar14,0);
    }
    else {
      local_2c0 = 1;
      local_2bf = 1;
      ppppppuVar15 = (ulong ******)FUN_00ed54bc(0x30,ppppppuVar15,pppppuVar14,local_2d0,0);
      pppppuVar14 = local_2a8;
      if (local_2b0 != (ulong ******)0x0) {
        FUN_00e7cee0(local_2b0 + 5,ppppppuVar15);
        if (ppppppuVar15 == (ulong ******)0x0) {
          _DAT_00000008 = pppppuVar14;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xba95cc);
          (*pcVar4)();
        }
        pppppuVar23 = (ulong *****)*pppppuVar14;
        ppppppuVar15[4] = pppppuVar14;
        ppppppuVar15[3] = pppppuVar23;
        pppppuVar23[1] = (ulong ****)(ppppppuVar15 + 3);
        *pppppuVar14 = (ulong ****)(ppppppuVar15 + 3);
      }
      FUN_00f115ec(ppppppuVar15,local_2e8,1);
      if (local_2b8 != (ulong *******)0x0) {
        local_2f8 = local_2b8;
        pppppppuVar7 = (ulong *******)(ppppppuVar15 + 6);
        FUN_00ef4498(&local_2f8,local_2b8,2);
        if ((ulong ********)pppppppuVar7 == &local_2f8) {
          if (local_2f8 != (ulong *******)0x0) {
            FUN_00ef1b74(&local_2f8);
          }
        }
        else {
          if (ppppppuVar15[6] != (ulong *****)0x0) {
            FUN_00ef1b74(pppppppuVar7);
          }
          ppppppuVar15[6] = (ulong *****)local_2f8;
          if (local_2f8 != (ulong *******)0x0) {
            FUN_00ef4ba0(&local_2f8,local_2f8,pppppppuVar7);
          }
        }
      }
    }
  }
  lVar35 = local_280;
  lVar38 = local_288;
  plVar11 = *(long **)(param_1 + 0x80);
  local_2d8 = 1;
  local_2d7 = 1;
  lVar29 = local_288 + local_280 * 0x20;
  lVar8 = **(long **)(*plVar11 + 0x10);
  local_2c0 = 1;
  local_2bf = 1;
  local_2f8 = (ulong *******)ppppppuVar15;
  if (local_288 == lVar29) {
    plVar13 = (long *)FUN_00f0bc48(0x48,2,(int)local_280 << 4);
    plVar34 = plVar13 + -6;
    iVar21 = 2;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
  }
  else {
    iVar21 = 0;
    lVar9 = local_288;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    plVar13 = (long *)FUN_00f0bc48(0x48,iVar21 + 2,(int)local_280 << 4);
    uVar6 = 0;
    uVar33 = **(undefined8 **)(lVar8 + 0x10);
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      uVar6 = uVar6 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = 0;
    plVar34 = plVar13 + ((ulong)uVar6 + 1) * -3 + -3;
    lVar9 = lVar38;
    do {
      lVar22 = lVar9 + 0x20;
      iVar21 = iVar21 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar22;
    } while (lVar29 != lVar22);
    iVar21 = iVar21 + 2;
  }
  FUN_00ecda34(plVar13,uVar33,0x37,plVar34,iVar21,0);
  plVar13[7] = 0;
  FUN_00ed19b4(plVar13,lVar8,plVar11,&local_2f8,1,lVar38,lVar35,local_2d0);
  uVar3 = local_290;
  bVar1 = *(byte *)(plVar13 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar6 = (uint)*(ushort *)((long)plVar13 + 0x12);
      goto LAB_00ba7d90;
    }
  }
  else {
    uVar6 = bVar1 - 0x18;
LAB_00ba7d90:
    if (uVar6 == 0x35) {
LAB_00ba8d34:
      if (local_298 != 0) {
        FUN_00efbf54(plVar13,3);
      }
      FUN_00ecdf6c(plVar13,uVar3);
    }
    else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
      cVar5 = *(char *)(*plVar13 + 8);
      if (cVar5 == '\x10') {
        cVar5 = *(char *)(**(long **)(*plVar13 + 0x10) + 8);
      }
      if ((byte)(cVar5 - 1U) < 6) goto LAB_00ba8d34;
    }
  }
  pppppuVar14 = local_2a8;
  if (local_2b0 != (ulong ******)0x0) {
    FUN_00e7cee0(local_2b0 + 5,plVar13);
    ppppuVar31 = *pppppuVar14;
    plVar13[4] = (long)pppppuVar14;
    plVar13[3] = (long)ppppuVar31;
    ppppuVar31[1] = (ulong ***)(plVar13 + 3);
    *pppppuVar14 = (ulong ****)(plVar13 + 3);
  }
  FUN_00f115ec(plVar13,local_2e8,1);
  if (local_2b8 != (ulong *******)0x0) {
    local_2d0._0_8_ = local_2b8;
    plVar11 = plVar13 + 6;
    FUN_00ef4498(local_2d0,local_2b8,2);
    if (plVar11 == (long *)local_2d0) {
      if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
        FUN_00ef1b74(local_2d0);
      }
    }
    else {
      if (plVar13[6] != 0) {
        FUN_00ef1b74(plVar11);
      }
      plVar13[6] = local_2d0._0_8_;
      if ((ulong *******)local_2d0._0_8_ != (ulong *******)0x0) {
        FUN_00ef4ba0(local_2d0,local_2d0._0_8_,plVar11);
      }
    }
  }
  uVar6 = local_1a0;
  if (local_1a0 != 0) {
    lVar29 = 0;
    uVar32 = 0;
    do {
      uVar32 = uVar32 + 1;
      FUN_00ba36f8(param_1 + 0x38,param_1 + 0x88,*(undefined8 *)(local_1a8 + lVar29),uVar32);
      FUN_00ec4f80(param_2);
      uVar33 = FUN_00f04f3c();
      local_2e8[0] = (ulong *******)FUN_00e9566c(uVar33,uVar32,0);
      local_2c0 = 1;
      plVar11 = *(long **)(param_1 + 0x78);
      local_2bf = 1;
      uVar33 = *(undefined8 *)(local_1a8 + lVar29);
      lVar29 = lVar29 + 8;
      lVar35 = *(long *)(*plVar11 + 0x18);
      lVar38 = FUN_00f0bbf8(0x48,2);
      FUN_00ecda34(lVar38,**(undefined8 **)(lVar35 + 0x10),0x37,lVar38 + -0x30,2,uVar33);
      *(undefined8 *)(lVar38 + 0x38) = 0;
      FUN_00ed19b4(lVar38,lVar35,plVar11,local_2e8,1,0,0,local_2d0);
    } while (uVar32 != uVar6);
  }
  lVar29 = *(long *)(param_2 + 0x50);
  if (lVar16 != lVar29) {
    lVar38 = lVar29;
    if (lVar29 == 0) goto LAB_00ba7f98;
LAB_00ba7f3c:
    lVar35 = lVar38 + -0x18;
    if (lVar29 == 0) {
      lVar29 = 0;
      goto LAB_00ba7f48;
    }
    do {
      lVar29 = lVar29 + -0x18;
LAB_00ba7f48:
      if (lVar35 != lVar29) {
        for (lVar29 = *(long *)(lVar35 + 0x30); lVar35 + 0x28 != lVar29;
            lVar29 = *(long *)(lVar29 + 8)) {
          if (lVar29 == 0) {
            lVar8 = 0;
          }
          else {
            lVar8 = lVar29 + -0x18;
          }
          cVar5 = FUN_00ecedf0(lVar8);
          if (cVar5 != '\0') {
            FUN_00ba36f8(param_1 + 0x38,param_1 + 0x88,lVar8,0xffffffff);
          }
        }
      }
      lVar38 = *(long *)(lVar38 + 8);
      while( true ) {
        if (lVar16 == lVar38) goto LAB_00ba7fac;
        lVar29 = *(long *)(param_2 + 0x50);
        if (lVar38 != 0) goto LAB_00ba7f3c;
LAB_00ba7f98:
        lVar35 = 0;
        if (lVar29 != 0) break;
        lVar38 = *(long *)(lVar38 + 8);
      }
    } while( true );
  }
LAB_00ba7fac:
  plVar11 = *(long **)(param_1 + 0x40);
  local_2c0 = 1;
  local_2bf = 1;
  uVar33 = FUN_00e7d0bc(local_318);
  lVar38 = *(long *)(*plVar11 + 0x18);
  lVar29 = FUN_00f0bbf8(0x48,2);
  FUN_00ecda34(lVar29,**(undefined8 **)(lVar38 + 0x10),0x37,lVar29 + -0x30,2,uVar33);
  *(undefined8 *)(lVar29 + 0x38) = 0;
  FUN_00ed19b4(lVar29,lVar38,plVar11,&local_308,1,0,0,local_2d0);
  local_2d0._0_8_ = *(undefined8 *)(lVar29 + 0x38);
  uVar33 = FUN_00f0e9b0(lVar29);
  local_2d0._0_8_ = FUN_00e7c540(local_2d0,uVar33,0xffffffff,0x1e);
  *(undefined8 *)(lVar29 + 0x38) = local_2d0._0_8_;
  lVar29 = *(long *)(param_2 + 0x50);
  if (lVar16 != lVar29) {
    lVar38 = lVar29;
    if (lVar29 == 0) goto LAB_00ba80e0;
LAB_00ba8084:
    lVar35 = lVar38 + -0x18;
    if (lVar29 == 0) {
      lVar29 = 0;
      goto LAB_00ba8090;
    }
    do {
      lVar29 = lVar29 + -0x18;
LAB_00ba8090:
      if (lVar35 != lVar29) {
        for (lVar29 = *(long *)(lVar35 + 0x30); lVar35 + 0x28 != lVar29;
            lVar29 = *(long *)(lVar29 + 8)) {
          if (lVar29 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xba8604);
            (*pcVar4)();
          }
          if (*(char *)(lVar29 + -8) == 'O') {
            lVar8 = *(long *)(lVar29 + -0x30);
            if ((lVar8 != 0) && (*(char *)(lVar8 + 0x10) != '\0')) {
              lVar8 = 0;
            }
            if (*(long *)(param_1 + 0x68) == lVar8) goto LAB_00ba8624;
          }
          else if (*(char *)(lVar29 + -8) == '6') {
LAB_00ba8624:
            local_2bf = 1;
            plVar11 = *(long **)(param_1 + 0x60);
            local_2d0._0_8_ = "sp";
            local_2c0 = 3;
            uVar36 = *(undefined8 *)(*plVar11 + 0x18);
            uVar33 = FUN_00f0bbf8(0x48,1);
            FUN_00ed1a64(uVar33,uVar36,plVar11,local_2d0,0);
            FUN_00ecdc50(uVar33,lVar29 + -0x18);
            uVar36 = FUN_00f0bbf8(0x40,2);
            FUN_00ed2c5c(uVar36,uVar33,local_350,1,0);
            FUN_00ecdc50(uVar36,uVar33);
          }
        }
      }
      lVar38 = *(long *)(lVar38 + 8);
      while( true ) {
        if (lVar16 == lVar38) goto LAB_00ba80f4;
        lVar29 = *(long *)(param_2 + 0x50);
        if (lVar38 != 0) goto LAB_00ba8084;
LAB_00ba80e0:
        lVar35 = 0;
        if (lVar29 != 0) break;
        lVar38 = *(long *)(lVar38 + 8);
      }
    } while( true );
  }
LAB_00ba80f4:
  puVar30 = local_238 + local_230;
  for (puVar18 = local_238; puVar18 != puVar30; puVar18 = puVar18 + 1) {
    plVar11 = *(long **)(param_1 + 0x48);
    uVar33 = *puVar18;
    local_2c0 = 1;
    local_2bf = 1;
    lVar29 = *(long *)(*plVar11 + 0x18);
    lVar16 = FUN_00f0bbf8(0x48,2);
    FUN_00ecda34(lVar16,**(undefined8 **)(lVar29 + 0x10),0x37,lVar16 + -0x30,2,uVar33);
    *(undefined8 *)(lVar16 + 0x38) = 0;
    FUN_00ed19b4(lVar16,lVar29,plVar11,&local_308,1,0,0,local_2d0);
  }
  if (local_2b8 != (ulong *******)0x0) {
    FUN_00ef1b74(&local_2b8);
  }
  uVar33 = 1;
LAB_00ba83c8:
  if (local_90 != apppppuStack_80) {
    free(local_90);
  }
  if ((local_118 & 1) == 0) {
    operator_delete(local_110);
  }
  if (local_1a8 != local_198) {
    free(local_1a8);
  }
  if (local_238 != auStack_228) {
    free(local_238);
  }
  return uVar33;
}

