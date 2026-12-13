// 功能：功能未能确认；可见将 1 写入 lVar17 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00cb4370
// address: 0xcb4370
// body: available
// range: 0xcb4370-0xcb605b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb43b8) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00cb4370(long param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  ulong ******ppppppuVar3;
  bool bVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong ******ppppppuVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  ulong *****pppppuVar18;
  long lVar19;
  ulong uVar20;
  ulong ******ppppppuVar21;
  ulong ******ppppppuVar22;
  ulong *******pppppppuVar23;
  uint uVar24;
  long lVar25;
  ulong *******pppppppuVar26;
  ulong *****pppppuVar27;
  int iVar28;
  long lVar29;
  ulong *******pppppppuVar30;
  ulong *******pppppppuVar31;
  ulong *******pppppppuVar32;
  ulong *******pppppppuVar33;
  ulong ******ppppppuVar34;
  ulong ****ppppuVar35;
  long *plVar36;
  long *plVar37;
  uint uVar38;
  ulong ******ppppppuVar39;
  long lVar40;
  ulong uVar41;
  ulong *****pppppuVar42;
  ulong ******ppppppuVar43;
  long lVar44;
  long lVar45;
  undefined4 local_2b0;
  undefined8 local_240;
  undefined **local_238;
  undefined8 local_230;
  undefined8 local_228;
  ulong *****local_220;
  undefined8 local_218;
  undefined **local_210;
  ulong local_208;
  undefined8 local_200;
  ulong *****local_1f8;
  ulong *****local_1f0;
  ulong ******local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  uint local_1d8;
  long *local_1d0;
  uint local_1c0;
  char local_1b8;
  undefined1 local_1af;
  ulong *******local_1a8;
  uint local_1a0;
  uint uStack_19c;
  ulong ******local_198 [16];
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
  ulong *****local_80 [16];
  
  local_118 = (uint)((byte)local_118 | 1);
  local_118 = local_118 & 1;
  local_114 = 0;
  for (pppppppuVar26 = (ulong *******)&local_110; &local_90 != pppppppuVar26;
      pppppppuVar26 = pppppppuVar26 + 1) {
    if (pppppppuVar26 != (ulong *******)0x0) {
      *pppppppuVar26 = (ulong ******)0xfffffffffffffff8;
    }
  }
  local_88 = 0;
  local_2b0 = 0;
  lVar45 = *(long *)(param_1 + 0x50);
  local_84 = 0x10;
  local_90 = local_80;
  if (lVar45 != param_1 + 0x48) {
    do {
      if (lVar45 == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = lVar45 + -0x18;
      }
      lVar13 = FUN_00e7d0bc(lVar13);
      if ((*(char *)(lVar13 + 0x10) == '\x1c') &&
         (uVar8 = *(uint *)(lVar13 + 0x14) & 0xfffffff, uVar8 != 1)) {
        uVar24 = 0;
        do {
          uVar12 = local_108;
          pppppppuVar26 = local_110;
          uVar24 = uVar24 + 1;
          if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
            local_1e8 = *(ulong *******)
                         (lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18 +
                         (ulong)uVar24 * 0x18);
            if ((local_118 & 1) == 0) goto LAB_00cb4dc8;
LAB_00cb4e98:
            uVar11 = 0xf;
            pppppppuVar23 = (ulong *******)&local_110;
LAB_00cb4ea0:
            ppppppuVar21 = local_1e8;
            uVar5 = (uint)((ulong)local_1e8 >> 9);
            uVar38 = (uint)((ulong)local_1e8 >> 4) & 0xfffffff;
            uVar20 = (ulong)(uVar11 & (uVar5 & 0x7fffff ^ uVar38));
            pppppppuVar30 = pppppppuVar23 + uVar20;
            ppppppuVar22 = pppppppuVar23[uVar20];
            if (local_1e8 != ppppppuVar22) {
              if (ppppppuVar22 != (ulong ******)&DAT_fffffffffffffff8) {
                iVar28 = 1;
                pppppppuVar32 = (ulong *******)0x0;
                pppppppuVar31 = pppppppuVar30;
                do {
                  if ((pppppppuVar32 == (ulong *******)0x0) &&
                     (ppppppuVar22 == (ulong ******)&DAT_fffffffffffffff0)) {
                    pppppppuVar32 = pppppppuVar31;
                  }
                  uVar2 = (int)uVar20 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar20 = (ulong)(uVar2 & uVar11);
                  pppppppuVar31 = pppppppuVar23 + uVar20;
                  ppppppuVar22 = pppppppuVar23[uVar20];
                  if (local_1e8 == ppppppuVar22) goto LAB_00cb4ec4;
                } while (ppppppuVar22 != (ulong ******)&DAT_fffffffffffffff8);
                pppppppuVar30 = pppppppuVar32;
                if (pppppppuVar32 == (ulong *******)0x0) {
                  pppppppuVar30 = pppppppuVar31;
                }
              }
              iVar28 = (local_118 >> 1) + 1;
              if ((local_118 & 1) == 0) {
                uVar41 = (ulong)local_108;
                if (local_108 * 3 <= (uint)(iVar28 * 4)) {
                  uVar20 = uVar41;
                  if (local_108 * 2 < 0x10) goto LAB_00cb4dd8;
                  uVar12 = local_108 * 2 - 1;
                  uVar12 = uVar12 | uVar12 >> 1;
                  uVar12 = uVar12 | uVar12 >> 2;
                  uVar12 = uVar12 | uVar12 >> 4;
                  uVar12 = uVar12 | uVar12 >> 8;
                  uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
                  if (uVar12 < 0x40) {
                    uVar12 = 0x40;
                  }
                  local_110 = operator_new((ulong)uVar12 << 3);
                  uVar20 = (ulong)uVar12;
                  local_108 = uVar12;
                  goto LAB_00cb4df0;
                }
                if (local_108 >> 3 < (local_108 - local_114) - iVar28) goto LAB_00cb4fa8;
                if (local_108 < 0x10) {
                  local_118 = (uint)((byte)local_118 | 1);
                  pppppppuVar23 = local_110 + local_108;
                  local_118 = local_118 & 1;
LAB_00cb5ff4:
                  lVar16 = 0x80;
                  pppppppuVar30 = (ulong *******)&local_110;
                }
                else {
                  uVar11 = local_108 - 1 | local_108 - 1 >> 1;
                  uVar11 = uVar11 | uVar11 >> 2;
                  uVar11 = uVar11 | uVar11 >> 4;
                  uVar11 = uVar11 | uVar11 >> 8;
                  uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
                  if (uVar11 < 0x40) {
                    uVar11 = 0x40;
                  }
                  local_110 = operator_new((ulong)uVar11 << 3);
                  local_118 = local_118 & 1;
                  local_108 = uVar11;
                  pppppppuVar23 = pppppppuVar26 + uVar12;
                  if (local_118 != 0) goto LAB_00cb5ff4;
                  lVar16 = (ulong)uVar11 << 3;
                  pppppppuVar30 = local_110;
                }
                local_114 = 0;
                pppppppuVar31 = (ulong *******)((long)pppppppuVar30 + lVar16);
                for (; pppppppuVar32 = pppppppuVar26, pppppppuVar31 != pppppppuVar30;
                    pppppppuVar30 = pppppppuVar30 + 1) {
                  if (pppppppuVar30 != (ulong *******)0x0) {
                    *pppppppuVar30 = (ulong ******)0xfffffffffffffff8;
                  }
                }
                for (; pppppppuVar32 != pppppppuVar23; pppppppuVar32 = pppppppuVar32 + 1) {
                  ppppppuVar22 = *pppppppuVar32;
                  if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar22 != (ulong ******)0xfffffffffffffff0)) {
                    uVar12 = (uint)ppppppuVar22;
                    if ((local_118 & 1) == 0) {
                      if (local_108 == 0) {
LAB_00cb4e64:
                        local_114 = 0;
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb4e70);
                        ppppppuRam0000000000000000 = ppppppuVar22;
                        (*pcVar6)();
                      }
                      uVar11 = local_108 - 1;
                      uVar20 = (ulong)(uVar11 & ((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^
                                                uVar12 >> 9));
                      pppppppuVar30 = local_110 + uVar20;
                      ppppppuVar34 = local_110[uVar20];
                      pppppppuVar31 = local_110;
                    }
                    else {
                      uVar11 = 0xf;
                      pppppppuVar31 = (ulong *******)&local_110;
                      uVar20 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & 0xf);
                      pppppppuVar30 = pppppppuVar31 + uVar20;
                      ppppppuVar34 = pppppppuVar31[uVar20];
                    }
                    if ((ppppppuVar22 != ppppppuVar34) &&
                       (ppppppuVar34 != (ulong ******)0xfffffffffffffff8)) {
                      iVar28 = 1;
                      pppppppuVar33 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar33 == (ulong *******)0x0) &&
                           (ppppppuVar34 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar33 = pppppppuVar30;
                        }
                        uVar12 = (int)uVar20 + iVar28;
                        iVar28 = iVar28 + 1;
                        uVar20 = (ulong)(uVar12 & uVar11);
                        pppppppuVar30 = pppppppuVar31 + uVar20;
                        ppppppuVar34 = pppppppuVar31[uVar20];
                        if (ppppppuVar22 == ppppppuVar34) goto LAB_00cb5eac;
                      } while (ppppppuVar34 != (ulong ******)0xfffffffffffffff8);
                      if (pppppppuVar33 != (ulong *******)0x0) {
                        pppppppuVar30 = pppppppuVar33;
                      }
                    }
LAB_00cb5eac:
                    *pppppppuVar30 = ppppppuVar22;
                    local_118 = local_118 & 1 | ((local_118 >> 1) + 1) * 2;
                  }
                }
                operator_delete(pppppppuVar26);
                uVar12 = local_118 & 1;
                iVar28 = (local_118 >> 1) + 1;
              }
              else {
                if (0x2f < (uint)(iVar28 * 4)) {
                  if ((local_110 == (ulong *******)&DAT_fffffffffffffff8) ||
                     (local_110 == (ulong *******)&DAT_fffffffffffffff0)) {
                    pppppppuVar26 = (ulong *******)&local_1a8;
                  }
                  else {
                    local_1a8 = local_110;
                    pppppppuVar26 = (ulong *******)&local_1a0;
                  }
                  ppppppuVar22 = (ulong ******)CONCAT44(uStack_104,local_108);
                  if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar22 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = ppppppuVar22;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_100 != (ulong ******)0xfffffffffffffff8) &&
                     (local_100 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_100;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_f8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_f8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_f8;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_f0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_f0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_f0;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_e8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_e8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_e8;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_e0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_e0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_e0;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_d8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_d8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_d8;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_d0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_d0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_d0;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_c8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_c8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_c8;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_c0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_c0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_c0;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_b8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_b8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_b8;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_b0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_b0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_b0;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_a8 != (ulong ******)0xfffffffffffffff8) &&
                     (local_a8 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_a8;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_a0 != (ulong ******)0xfffffffffffffff8) &&
                     (local_a0 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_a0;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  if ((local_98 != (ulong ******)0xfffffffffffffff8) &&
                     (local_98 != (ulong ******)0xfffffffffffffff0)) {
                    if (pppppppuVar26 != (ulong *******)0x0) {
                      *pppppppuVar26 = local_98;
                    }
                    pppppppuVar26 = pppppppuVar26 + 1;
                  }
                  lVar16 = 0x200;
                  local_118 = local_118 & 0xfffffffe;
                  pppppppuVar23 = operator_new(0x200);
                  local_114 = 0;
                  uVar12 = local_118 & 1;
                  local_110 = pppppppuVar23;
                  local_108 = 0x40;
                  if (uVar12 != 0) {
                    lVar16 = 0x80;
                    pppppppuVar23 = (ulong *******)&local_110;
                  }
                  pppppppuVar30 = (ulong *******)((long)pppppppuVar23 + lVar16);
                  for (; pppppppuVar30 != pppppppuVar23; pppppppuVar23 = pppppppuVar23 + 1) {
                    if (pppppppuVar23 != (ulong *******)0x0) {
                      *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
                    }
                  }
                  pppppppuVar23 = (ulong *******)&local_1a8;
                  local_118 = uVar12;
                  if ((ulong ********)pppppppuVar26 != &local_1a8) {
                    do {
                      ppppppuVar22 = *pppppppuVar23;
                      if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff8) &&
                         (ppppppuVar22 != (ulong ******)0xfffffffffffffff0)) {
                        uVar11 = (uint)ppppppuVar22;
                        if (uVar12 == 0) {
                          if (local_108 == 0) goto LAB_00cb52c4;
                          uVar12 = local_108 - 1;
                          uVar20 = (ulong)(uVar12 & (uVar11 >> 4 ^ uVar11 >> 9));
                          pppppppuVar30 = local_110 + uVar20;
                          ppppppuVar34 = local_110[uVar20];
                          pppppppuVar31 = local_110;
                        }
                        else {
                          uVar12 = 0xf;
                          uVar20 = (ulong)(((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^
                                           uVar11 >> 9) & 0xf);
                          pppppppuVar30 = (ulong *******)(&local_110 + uVar20);
                          ppppppuVar34 = (ulong ******)(&local_110)[uVar20];
                          pppppppuVar31 = (ulong *******)&local_110;
                        }
                        if ((ppppppuVar22 != ppppppuVar34) &&
                           (ppppppuVar34 != (ulong ******)0xfffffffffffffff8)) {
                          iVar28 = 1;
                          pppppppuVar32 = (ulong *******)0x0;
                          do {
                            if ((pppppppuVar32 == (ulong *******)0x0) &&
                               (ppppppuVar34 == (ulong ******)0xfffffffffffffff0)) {
                              pppppppuVar32 = pppppppuVar30;
                            }
                            uVar11 = (int)uVar20 + iVar28;
                            iVar28 = iVar28 + 1;
                            uVar20 = (ulong)(uVar11 & uVar12);
                            pppppppuVar30 = pppppppuVar31 + uVar20;
                            ppppppuVar34 = pppppppuVar31[uVar20];
                            if (ppppppuVar22 == ppppppuVar34) goto LAB_00cb5344;
                          } while (ppppppuVar34 != (ulong ******)0xfffffffffffffff8);
                          if (pppppppuVar32 != (ulong *******)0x0) {
                            pppppppuVar30 = pppppppuVar32;
                          }
                        }
LAB_00cb5344:
                        *pppppppuVar30 = ppppppuVar22;
                        uVar12 = local_118 & 1;
                        local_118 = uVar12 | ((local_118 >> 1) + 1) * 2;
                      }
                      pppppppuVar23 = pppppppuVar23 + 1;
                    } while (pppppppuVar26 != pppppppuVar23);
                  }
                  goto LAB_00cb4f2c;
                }
                if (2 < (uint)((0x10 - local_114) - iVar28)) {
                  goto LAB_00cb4fa8;
                }
                if ((local_110 == (ulong *******)&DAT_fffffffffffffff8) ||
                   (local_110 == (ulong *******)&DAT_fffffffffffffff0)) {
                  pppppppuVar26 = (ulong *******)&local_1a8;
                }
                else {
                  local_1a8 = local_110;
                  pppppppuVar26 = (ulong *******)&local_1a0;
                }
                ppppppuVar22 = (ulong ******)CONCAT44(uStack_104,local_108);
                if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar22 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = ppppppuVar22;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_100 != (ulong ******)0xfffffffffffffff8) &&
                   (local_100 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_100;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_f8 != (ulong ******)0xfffffffffffffff8) &&
                   (local_f8 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_f8;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_f0 != (ulong ******)0xfffffffffffffff8) &&
                   (local_f0 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_f0;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_e8 != (ulong ******)0xfffffffffffffff8) &&
                   (local_e8 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_e8;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_e0 != (ulong ******)0xfffffffffffffff8) &&
                   (local_e0 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_e0;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_d8 != (ulong ******)0xfffffffffffffff8) &&
                   (local_d8 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_d8;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_d0 != (ulong ******)0xfffffffffffffff8) &&
                   (local_d0 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_d0;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_c8 != (ulong ******)0xfffffffffffffff8) &&
                   (local_c8 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_c8;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_c0 != (ulong ******)0xfffffffffffffff8) &&
                   (local_c0 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_c0;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_b8 != (ulong ******)0xfffffffffffffff8) &&
                   (local_b8 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_b8;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_b0 != (ulong ******)0xfffffffffffffff8) &&
                   (local_b0 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_b0;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_a8 != (ulong ******)0xfffffffffffffff8) &&
                   (local_a8 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_a8;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_a0 != (ulong ******)0xfffffffffffffff8) &&
                   (local_a0 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_a0;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                if ((local_98 != (ulong ******)0xfffffffffffffff8) &&
                   (local_98 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar26 != (ulong *******)0x0) {
                    *pppppppuVar26 = local_98;
                  }
                  pppppppuVar26 = pppppppuVar26 + 1;
                }
                local_118 = local_118 & 0xfffffffe;
                pppppppuVar23 = operator_new(0x200);
                local_114 = 0;
                local_110 = pppppppuVar23;
                uVar12 = local_118 & 1;
                local_108 = 0x40;
                lVar16 = 0x200;
                if (uVar12 != 0) {
                  lVar16 = 0x80;
                  pppppppuVar23 = (ulong *******)&local_110;
                }
                pppppppuVar30 = (ulong *******)((long)pppppppuVar23 + lVar16);
                for (; pppppppuVar30 != pppppppuVar23; pppppppuVar23 = pppppppuVar23 + 1) {
                  if (pppppppuVar23 != (ulong *******)0x0) {
                    *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
                  }
                }
                pppppppuVar23 = (ulong *******)&local_1a8;
                local_118 = uVar12;
                if ((ulong ********)pppppppuVar26 == &local_1a8) {
                  iVar28 = 1;
                }
                else {
                  do {
                    ppppppuVar22 = *pppppppuVar23;
                    if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff8) &&
                       (ppppppuVar22 != (ulong ******)0xfffffffffffffff0)) {
                      uVar11 = (uint)ppppppuVar22;
                      if (uVar12 == 0) {
                        if (local_108 == 0) {
LAB_00cb52c4:
                          local_114 = 0;
                    /* WARNING: Does not return */
                          pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb52d0);
                          ppppppuRam0000000000000000 = ppppppuVar22;
                          (*pcVar6)();
                        }
                        uVar12 = local_108 - 1;
                        uVar20 = (ulong)(uVar12 & ((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^
                                                  uVar11 >> 9));
                        pppppppuVar30 = local_110 + uVar20;
                        ppppppuVar34 = local_110[uVar20];
                        pppppppuVar31 = local_110;
                      }
                      else {
                        uVar12 = 0xf;
                        pppppppuVar31 = (ulong *******)&local_110;
                        uVar20 = (ulong)((uVar11 >> 4 ^ uVar11 >> 9) & 0xf);
                        pppppppuVar30 = pppppppuVar31 + uVar20;
                        ppppppuVar34 = pppppppuVar31[uVar20];
                      }
                      if ((ppppppuVar22 != ppppppuVar34) &&
                         (ppppppuVar34 != (ulong ******)0xfffffffffffffff8)) {
                        iVar28 = 1;
                        pppppppuVar32 = (ulong *******)0x0;
                        do {
                          if ((pppppppuVar32 == (ulong *******)0x0) &&
                             (ppppppuVar34 == (ulong ******)0xfffffffffffffff0)) {
                            pppppppuVar32 = pppppppuVar30;
                          }
                          uVar11 = (int)uVar20 + iVar28;
                          iVar28 = iVar28 + 1;
                          uVar20 = (ulong)(uVar11 & uVar12);
                          pppppppuVar30 = pppppppuVar31 + uVar20;
                          ppppppuVar34 = pppppppuVar31[uVar20];
                          if (ppppppuVar22 == ppppppuVar34) goto LAB_00cb5634;
                        } while (ppppppuVar34 != (ulong ******)0xfffffffffffffff8);
                        if (pppppppuVar32 != (ulong *******)0x0) {
                          pppppppuVar30 = pppppppuVar32;
                        }
                      }
LAB_00cb5634:
                      *pppppppuVar30 = ppppppuVar22;
                      uVar12 = local_118 & 1;
                      local_118 = uVar12 | ((local_118 >> 1) + 1) * 2;
                    }
                    pppppppuVar23 = pppppppuVar23 + 1;
                  } while (pppppppuVar26 != pppppppuVar23);
                  iVar28 = (local_118 >> 1) + 1;
                }
              }
              if (uVar12 == 0) {
                if (local_108 == 0) {
LAB_00cb4f48:
                  local_118 = local_118 & 1 | iVar28 << 1;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb4f60);
                  (*pcVar6)();
                }
                uVar12 = local_108 - 1;
                pppppppuVar26 = local_110;
              }
              else {
                uVar12 = 0xf;
                pppppppuVar26 = (ulong *******)&local_110;
              }
              uVar20 = (ulong)(uVar12 & (uVar5 & 0x7fffff ^ uVar38));
              pppppppuVar23 = pppppppuVar26 + uVar20;
              ppppppuVar22 = pppppppuVar26[uVar20];
              pppppppuVar30 = pppppppuVar23;
              if ((ppppppuVar21 != ppppppuVar22) &&
                 (ppppppuVar22 != (ulong ******)&DAT_fffffffffffffff8)) {
                iVar9 = 1;
                pppppppuVar31 = (ulong *******)0x0;
                do {
                  if ((pppppppuVar31 == (ulong *******)0x0) &&
                     (ppppppuVar22 == (ulong ******)&DAT_fffffffffffffff0)) {
                    pppppppuVar31 = pppppppuVar23;
                  }
                  uVar11 = (int)uVar20 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar20 = (ulong)(uVar11 & uVar12);
                  pppppppuVar23 = pppppppuVar26 + uVar20;
                  ppppppuVar22 = pppppppuVar26[uVar20];
                  pppppppuVar30 = pppppppuVar23;
                  if (ppppppuVar21 == ppppppuVar22) goto LAB_00cb4fa8;
                } while (ppppppuVar22 != (ulong ******)&DAT_fffffffffffffff8);
                pppppppuVar30 = pppppppuVar31;
                if (pppppppuVar31 == (ulong *******)0x0) {
                  pppppppuVar30 = pppppppuVar23;
                }
              }
              goto LAB_00cb4fa8;
            }
          }
          else {
            local_1e8 = *(ulong *******)(*(long *)(lVar13 + -8) + (ulong)uVar24 * 0x18);
            if ((local_118 & 1) != 0) goto LAB_00cb4e98;
LAB_00cb4dc8:
            uVar20 = 0;
            if (local_108 != 0) {
              uVar11 = local_108 - 1;
              pppppppuVar23 = local_110;
              goto LAB_00cb4ea0;
            }
LAB_00cb4dd8:
            local_118 = (uint)((byte)local_118 | 1);
            ppppppuVar21 = local_1e8;
            uVar41 = uVar20;
LAB_00cb4df0:
            local_114 = 0;
            local_118 = local_118 & 1;
            if (local_118 == 0) {
              lVar16 = uVar20 << 3;
              pppppppuVar23 = local_110;
            }
            else {
              lVar16 = 0x80;
              pppppppuVar23 = (ulong *******)&local_110;
            }
            pppppppuVar30 = (ulong *******)((long)pppppppuVar23 + lVar16);
            for (; pppppppuVar30 != pppppppuVar23; pppppppuVar23 = pppppppuVar23 + 1) {
              if (pppppppuVar23 != (ulong *******)0x0) {
                *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
              }
            }
            for (pppppppuVar23 = pppppppuVar26; pppppppuVar23 != pppppppuVar26 + uVar41;
                pppppppuVar23 = pppppppuVar23 + 1) {
              ppppppuVar22 = *pppppppuVar23;
              if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar22 != (ulong ******)0xfffffffffffffff0)) {
                uVar12 = (uint)ppppppuVar22;
                if ((local_118 & 1) == 0) {
                  if (local_108 == 0) goto LAB_00cb4e64;
                  uVar11 = local_108 - 1;
                  uVar20 = (ulong)(uVar11 & (uVar12 >> 4 ^ uVar12 >> 9));
                  pppppppuVar30 = local_110 + uVar20;
                  ppppppuVar34 = local_110[uVar20];
                  pppppppuVar31 = local_110;
                }
                else {
                  uVar11 = 0xf;
                  uVar20 = (ulong)(((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^ uVar12 >> 9) &
                                  0xf);
                  pppppppuVar30 = (ulong *******)(&local_110 + uVar20);
                  ppppppuVar34 = (ulong ******)(&local_110)[uVar20];
                  pppppppuVar31 = (ulong *******)&local_110;
                }
                if ((ppppppuVar22 != ppppppuVar34) &&
                   (ppppppuVar34 != (ulong ******)0xfffffffffffffff8)) {
                  iVar28 = 1;
                  pppppppuVar32 = (ulong *******)0x0;
                  do {
                    if ((pppppppuVar32 == (ulong *******)0x0) &&
                       (ppppppuVar34 == (ulong ******)0xfffffffffffffff0)) {
                      pppppppuVar32 = pppppppuVar30;
                    }
                    uVar12 = (int)uVar20 + iVar28;
                    iVar28 = iVar28 + 1;
                    uVar20 = (ulong)(uVar12 & uVar11);
                    pppppppuVar30 = pppppppuVar31 + uVar20;
                    ppppppuVar34 = pppppppuVar31[uVar20];
                    if (ppppppuVar22 == ppppppuVar34) goto LAB_00cb4ef8;
                  } while (ppppppuVar34 != (ulong ******)0xfffffffffffffff8);
                  if (pppppppuVar32 != (ulong *******)0x0) {
                    pppppppuVar30 = pppppppuVar32;
                  }
                }
LAB_00cb4ef8:
                *pppppppuVar30 = ppppppuVar22;
                local_118 = local_118 & 1 | ((local_118 >> 1) + 1) * 2;
              }
            }
            operator_delete(pppppppuVar26);
            uVar12 = local_118 & 1;
LAB_00cb4f2c:
            uVar11 = (uint)ppppppuVar21;
            if (uVar12 == 0) {
              if (local_108 == 0) {
                iVar28 = (local_118 >> 1) + 1;
                goto LAB_00cb4f48;
              }
              uVar12 = local_108 - 1;
              uVar20 = (ulong)(uVar12 & (uVar11 >> 4 ^ uVar11 >> 9));
              pppppppuVar26 = local_110 + uVar20;
              ppppppuVar22 = local_110[uVar20];
              pppppppuVar23 = local_110;
            }
            else {
              uVar12 = 0xf;
              uVar20 = (ulong)(((uint)((ulong)ppppppuVar21 >> 4) & 0xfffffff ^ uVar11 >> 9) & 0xf);
              pppppppuVar26 = (ulong *******)(&local_110 + uVar20);
              ppppppuVar22 = (ulong ******)(&local_110)[uVar20];
              pppppppuVar23 = (ulong *******)&local_110;
            }
            if ((ppppppuVar21 != ppppppuVar22) &&
               (ppppppuVar22 != (ulong ******)&DAT_fffffffffffffff8)) {
              iVar28 = 1;
              pppppppuVar30 = (ulong *******)0x0;
              do {
                if ((pppppppuVar30 == (ulong *******)0x0) &&
                   (ppppppuVar22 == (ulong ******)&DAT_fffffffffffffff0)) {
                  pppppppuVar30 = pppppppuVar26;
                }
                uVar11 = (int)uVar20 + iVar28;
                iVar28 = iVar28 + 1;
                uVar20 = (ulong)(uVar11 & uVar12);
                pppppppuVar26 = pppppppuVar23 + uVar20;
                ppppppuVar22 = pppppppuVar23[uVar20];
                if (ppppppuVar21 == ppppppuVar22) goto LAB_00cb52f8;
              } while (ppppppuVar22 != (ulong ******)&DAT_fffffffffffffff8);
              if (pppppppuVar30 != (ulong *******)0x0) {
                iVar28 = (local_118 >> 1) + 1;
                goto LAB_00cb4fa8;
              }
            }
LAB_00cb52f8:
            iVar28 = (local_118 >> 1) + 1;
            pppppppuVar30 = pppppppuVar26;
LAB_00cb4fa8:
            local_118 = local_118 & 1 | iVar28 << 1;
            if (*pppppppuVar30 != (ulong ******)0xfffffffffffffff8) {
              local_114 = local_114 + -1;
            }
            *pppppppuVar30 = ppppppuVar21;
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,8);
            }
            local_90[local_88] = (ulong *****)local_1e8;
            local_88 = local_88 + 1;
          }
LAB_00cb4ec4:
        } while (uVar8 - 1 != uVar24);
      }
      lVar45 = *(long *)(lVar45 + 8);
    } while (param_1 + 0x48 != lVar45);
    if (local_88 == 0) {
      local_2b0 = 0;
      ppppppuVar21 = local_90;
    }
    else {
      ppppppuVar21 = local_90 + local_88;
      bVar4 = param_2 != 0 && param_3 != 0;
      if (ppppppuVar21 == local_90) {
        local_2b0 = 0;
      }
      else {
        local_2b0 = 0;
        ppppppuVar22 = local_90;
        do {
          while( true ) {
            ppppppuVar34 = (ulong ******)*ppppppuVar22;
            local_1a0 = 0;
            uStack_19c = 0x10;
            pppppuVar42 = ppppppuVar34[6];
            local_1a8 = local_198;
            if (pppppuVar42 == (ulong *****)0x0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb5310);
              (*pcVar6)();
            }
            if (((*(char *)(pppppuVar42 + -1) == 'N') && (pppppuVar42 + -3 != (ulong *****)0x0)) &&
               (uVar8 = *(uint *)((long)pppppuVar42 + -4) & 0xfffffff, uVar8 != 0)) break;
LAB_00cb4d30:
            if (local_1a8 != local_198) {
              free(local_1a8);
            }
            ppppppuVar22 = ppppppuVar22 + 1;
            if (ppppppuVar21 == ppppppuVar22) goto LAB_00cb4cd4;
          }
          lVar45 = 0;
          ppppppuVar43 = (ulong ******)0x0;
          do {
            if ((*(byte *)((long)pppppuVar42 + -1) >> 6 & 1) == 0) {
              pppppuVar27 = pppppuVar42 + -3 +
                            ((ulong)*(uint *)((long)pppppuVar42 + -4) & 0xfffffff) * -3;
            }
            else {
              pppppuVar27 = (ulong *****)pppppuVar42[-4];
            }
            ppppppuVar39 = *(ulong *******)
                            ((long)pppppuVar27 +
                            (ulong)*(uint *)(pppppuVar42 + 4) * 0x18 + 8 + lVar45);
            local_1e8 = ppppppuVar39;
            lVar13 = FUN_00e7d0bc(ppppppuVar39);
            uVar24 = *(byte *)(lVar13 + 0x10) - 0x18;
            if (uVar24 < 2) goto LAB_00cb4d30;
            if (uVar24 < 4) {
              if (uStack_19c <= local_1a0) {
                FUN_00ffe354(&local_1a8,local_198,0,8);
              }
              local_1a8[local_1a0] = local_1e8;
              local_1a0 = local_1a0 + 1;
            }
            else {
              if ((uVar24 != 4) || (ppppppuVar43 != (ulong ******)0x0)) goto LAB_00cb4d30;
              ppppppuVar43 = ppppppuVar39;
            }
            lVar45 = lVar45 + 8;
          } while (lVar45 != ((ulong)(uVar8 - 1) + 1) * 8);
          if ((ppppppuVar43 == (ulong ******)0x0) || (local_1a0 == 0)) goto LAB_00cb4d30;
          lVar45 = FUN_00e7d184(ppppppuVar34);
          uVar8 = *(byte *)(lVar45 + 0x10) - 0x18;
          if (0x33 < uVar8) {
            if (uVar8 != 0x41) goto LAB_00cb45e0;
            goto LAB_00cb4d30;
          }
          if ((0x31 < uVar8) || (uVar8 == 10)) goto LAB_00cb4d30;
LAB_00cb45e0:
          cVar7 = FUN_00e7df24(ppppppuVar34);
          if (cVar7 != '\0') goto LAB_00cb4d30;
          local_1d8 = CONCAT22(local_1d8._2_2_,0x100);
          local_1e8 = (ulong ******)0x12a4628;
          local_1d8 = CONCAT31(local_1d8._1_3_,3);
          ppppppuVar39 = (ulong ******)FUN_00e7e470(ppppppuVar34,lVar45 + 0x18,&local_1e8);
          if (bVar4) {
            FUN_00e7d0bc();
            iVar9 = FUN_00ecef9c();
            iVar28 = 0;
            if (iVar9 != 0) {
              do {
                uVar10 = FUN_00d5a29c(param_2,ppppppuVar34,iVar28);
                iVar1 = iVar28 + 1;
                FUN_00d5c434(param_2,ppppppuVar39,iVar28,uVar10);
                iVar28 = iVar1;
              } while (iVar1 != iVar9);
            }
            uVar15 = FUN_00d4bff8(param_3,ppppppuVar34);
            FUN_00d4e910(param_3,ppppppuVar39,uVar15);
          }
          if (ppppppuVar34 == ppppppuVar43) {
            ppppppuVar43 = ppppppuVar39;
          }
          local_1d8 = 0x80;
          ppppppuVar14 = operator_new(0x2000);
          ppppppuVar3 = ppppppuVar14 + (ulong)local_1d8 * 8;
          local_1e0 = 0;
          local_1dc = 0;
          local_208 = 2;
          local_200 = 0;
          local_1f8 = (ulong *****)0xfffffffffffffff8;
          local_210 = &PTR_LAB_0139fd10;
          local_1f0 = (ulong *****)0x0;
          local_1e8 = ppppppuVar14;
          if (ppppppuVar14 != ppppppuVar3) {
            do {
              if (ppppppuVar14 != (ulong ******)0x0) {
                ppppppuVar14[2] = (ulong *****)0x0;
                ppppppuVar14[1] = (ulong *****)(local_208 & 6);
                ppppppuVar14[3] = local_1f8;
                if ((local_1f8 != (ulong *****)0x0 && local_1f8 != (ulong *****)0xfffffffffffffff8)
                   && (local_1f8 != (ulong *****)0xfffffffffffffff0)) {
                  FUN_00f0e9ec(ppppppuVar14 + 1,local_208 & 0xfffffffffffffff8);
                }
                *ppppppuVar14 = (ulong *****)&PTR_LAB_0139fd10;
                ppppppuVar14[4] = local_1f0;
              }
              ppppppuVar14 = ppppppuVar14 + 8;
            } while (ppppppuVar3 != ppppppuVar14);
            local_210 = &PTR_LAB_01395280;
            if ((local_1f8 != (ulong *****)0x0 && local_1f8 != (ulong *****)0xfffffffffffffff8) &&
               (local_1f8 != (ulong *****)0xfffffffffffffff0)) {
              FUN_00f0f6e0(&local_208);
            }
          }
          local_210 = (undefined **)0x12a72b8;
          local_1b8 = '\0';
          local_1af = 1;
          local_200 = CONCAT62(local_200._2_6_,0x100);
          local_200 = CONCAT71(local_200._1_7_,3);
          lVar45 = FUN_00cc6950(ppppppuVar34,&local_1e8,&local_210,param_1,0,0);
          pppppppuVar26 = local_1a8 + local_1a0;
          local_240 = 0;
          if (local_1a8 == pppppppuVar26) {
            if (bVar4) goto LAB_00cb5d88;
          }
          else {
            pppppppuVar23 = local_1a8;
            if (bVar4) {
              do {
                pppppppuVar30 = pppppppuVar23 + 1;
                ppppppuVar14 = *pppppppuVar23;
                if (*pppppppuVar23 == ppppppuVar34) {
                  ppppppuVar14 = ppppppuVar39;
                }
                uVar15 = FUN_00e7d0bc(ppppppuVar14);
                FUN_00f0b8e8(uVar15,ppppppuVar34,lVar45);
                local_210 = (undefined **)FUN_00d4bff8(param_3,ppppppuVar14);
                uVar10 = FUN_00d5b2a0(param_2,ppppppuVar14,lVar45);
                uVar15 = FUN_00fe340c(&local_210,uVar10);
                FUN_00fe3480(&local_240,uVar15);
                pppppppuVar23 = pppppppuVar30;
              } while (pppppppuVar26 != pppppppuVar30);
LAB_00cb5d88:
              FUN_00d4e910(param_3,lVar45,local_240);
              local_210 = (undefined **)FUN_00d4bff8(param_3,ppppppuVar34);
              uVar15 = FUN_00fe34b8(&local_210,local_240);
              FUN_00d4e910(param_3,ppppppuVar34,uVar15);
              FUN_00d5b104(param_2,ppppppuVar34);
            }
            else {
              do {
                pppppppuVar30 = pppppppuVar23 + 1;
                ppppppuVar14 = *pppppppuVar23;
                if (*pppppppuVar23 == ppppppuVar34) {
                  ppppppuVar14 = ppppppuVar39;
                }
                uVar15 = FUN_00e7d0bc(ppppppuVar14);
                FUN_00f0b8e8(uVar15,ppppppuVar34,lVar45);
                pppppppuVar23 = pppppppuVar30;
              } while (pppppppuVar26 != pppppppuVar30);
            }
          }
          pppppuVar42 = ppppppuVar34[6];
          lVar13 = FUN_00e7d184(ppppppuVar34);
          lVar40 = *(long *)(lVar45 + 0x30);
          lVar16 = FUN_00e7d2d4(ppppppuVar39);
          if ((ulong *****)(lVar13 + 0x18) != pppppuVar42) {
            lVar44 = lVar16 + -0x18;
            if (lVar16 == 0) {
              lVar44 = 0;
            }
            do {
              if (lVar40 == 0) {
                lVar16 = 0;
              }
              else {
                lVar16 = lVar40 + -0x18;
              }
              if (pppppuVar42 == (ulong *****)0x0) {
                pppppuVar27 = (ulong *****)0x0;
              }
              else {
                pppppuVar27 = pppppuVar42 + -3;
              }
              uVar20 = (ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff;
              iVar28 = (int)uVar20;
              if (iVar28 != 0) {
                lVar17 = (ulong)*(uint *)(lVar16 + 0x38) * 0x18;
                if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
                  iVar9 = 0;
                  lVar17 = lVar16 + lVar17 + uVar20 * -0x18;
                  do {
                    if (ppppppuVar43 == *(ulong *******)(lVar17 + 8)) goto LAB_00cb4870;
                    iVar9 = iVar9 + 1;
                    lVar17 = lVar17 + 8;
                  } while (iVar28 != iVar9);
                }
                else {
                  iVar9 = 0;
                  lVar17 = *(long *)(lVar16 + -8) + lVar17;
                  do {
                    if (ppppppuVar43 == *(ulong *******)(lVar17 + 8)) goto LAB_00cb4870;
                    iVar9 = iVar9 + 1;
                    lVar17 = lVar17 + 8;
                  } while (iVar28 != iVar9);
                }
              }
              iVar9 = -1;
LAB_00cb4870:
              FUN_00ed0ec4(lVar16,iVar9,1);
              ppppuVar35 = *pppppuVar27;
              lVar40 = *(long *)(lVar40 + 8);
              pppppuVar42 = (ulong *****)pppppuVar42[1];
              local_200 = CONCAT62(local_200._2_6_,0x100);
              local_210 = (undefined **)0x12b8230;
              local_200 = CONCAT71(local_200._1_7_,3);
              lVar17 = FUN_00f0bd04(0x40);
              FUN_00ecda34(lVar17,ppppuVar35,0x36,0,0,pppppuVar27);
              *(undefined4 *)(lVar17 + 0x38) = 1;
              FUN_00f115ec(lVar17,&local_210,1);
              FUN_00f0b9ec(lVar17,*(undefined4 *)(lVar17 + 0x38),1);
              uVar20 = (ulong)*(uint *)((long)pppppuVar27 + 0x14) & 0xfffffff;
              uVar8 = (uint)uVar20;
              if (uVar8 == 0) {
                lVar25 = 0x17ffffffe8;
              }
              else {
                if ((*(byte *)((long)pppppuVar27 + 0x17) & 0x40) == 0) {
                  uVar24 = 0;
                  pppppuVar18 = pppppuVar27 + uVar20 * -3 + (ulong)*(uint *)(pppppuVar27 + 7) * 3;
                  do {
                    if (ppppppuVar43 == (ulong ******)pppppuVar18[1]) {
                      lVar25 = (ulong)uVar24 * 0x18;
                      goto LAB_00cb4944;
                    }
                    uVar24 = uVar24 + 1;
                    pppppuVar18 = pppppuVar18 + 1;
                  } while (uVar8 != uVar24);
                }
                else {
                  ppppuVar35 = pppppuVar27[-1] + (ulong)*(uint *)(pppppuVar27 + 7) * 3;
                  uVar24 = 0;
                  do {
                    if (ppppppuVar43 == (ulong ******)ppppuVar35[1]) {
                      lVar25 = (ulong)uVar24 * 0x18;
                      goto LAB_00cb4944;
                    }
                    uVar24 = uVar24 + 1;
                    ppppuVar35 = ppppuVar35 + 1;
                  } while (uVar8 != uVar24);
                }
                lVar25 = 0x17ffffffe8;
              }
LAB_00cb4944:
              if ((*(byte *)((long)pppppuVar27 + 0x17) & 0x40) == 0) {
                lVar25 = *(long *)((long)pppppuVar27 + lVar25 + uVar20 * -0x18);
                uVar8 = *(uint *)(lVar17 + 0x14) & 0xfffffff;
                if (uVar8 != *(uint *)(lVar17 + 0x38)) goto LAB_00cb4964;
LAB_00cb594c:
                FUN_00ed10c4(lVar17);
                uVar8 = (*(uint *)(lVar17 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
                *(uint *)(lVar17 + 0x14) = *(uint *)(lVar17 + 0x14) & 0xf0000000 | uVar8;
                uVar24 = uVar8 - 1;
                if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) goto LAB_00cb4984;
LAB_00cb597c:
                lVar19 = *(long *)(lVar17 + -8);
              }
              else {
                lVar25 = *(long *)((long)pppppuVar27[-1] + lVar25);
                uVar8 = *(uint *)(lVar17 + 0x14) & 0xfffffff;
                if (uVar8 == *(uint *)(lVar17 + 0x38)) goto LAB_00cb594c;
LAB_00cb4964:
                uVar8 = uVar8 + 1 & 0xfffffff;
                *(uint *)(lVar17 + 0x14) = *(uint *)(lVar17 + 0x14) & 0xf0000000 | uVar8;
                uVar24 = uVar8 - 1;
                if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) != 0) goto LAB_00cb597c;
LAB_00cb4984:
                lVar19 = lVar17 + (ulong)uVar8 * -0x18;
              }
              plVar36 = (long *)(lVar19 + (ulong)uVar24 * 0x18);
              if (*(long *)(lVar19 + (ulong)uVar24 * 0x18) != 0) {
                uVar20 = plVar36[2];
                *(long *)(uVar20 & 0xfffffffffffffffc) = plVar36[1];
                lVar19 = plVar36[1];
                if (lVar19 != 0) {
                  *(ulong *)(lVar19 + 0x10) =
                       *(ulong *)(lVar19 + 0x10) & 3 | uVar20 & 0xfffffffffffffffc;
                }
              }
              *plVar36 = lVar25;
              if (lVar25 != 0) {
                lVar19 = *(long *)(lVar25 + 8);
                plVar36[1] = lVar19;
                if (lVar19 != 0) {
                  *(ulong *)(lVar19 + 0x10) = *(ulong *)(lVar19 + 0x10) & 3 | (ulong)(plVar36 + 1);
                }
                plVar36[2] = lVar25 + 8U | plVar36[2] & 3U;
                *(long **)(lVar25 + 8) = plVar36;
              }
              uVar20 = (ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff;
              if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
                lVar25 = lVar17 + uVar20 * -0x18;
              }
              else {
                lVar25 = *(long *)(lVar17 + -8);
              }
              *(ulong *******)
               (lVar25 + (ulong)*(uint *)(lVar17 + 0x38) * 0x18 + 8 + (ulong)((int)uVar20 - 1) * 8)
                   = ppppppuVar43;
              ppppuVar35 = *pppppuVar27;
              local_210 = (undefined **)0x11d2c90;
              local_200 = CONCAT62(local_200._2_6_,0x100);
              local_200 = CONCAT71(local_200._1_7_,3);
              lVar25 = FUN_00f0bd04(0x40);
              FUN_00ecda34(lVar25,ppppuVar35,0x36,0,0,lVar44);
              *(undefined4 *)(lVar25 + 0x38) = 2;
              FUN_00f115ec(lVar25,&local_210,1);
              FUN_00f0b9ec(lVar25,*(undefined4 *)(lVar25 + 0x38),1);
              uVar8 = *(uint *)(lVar25 + 0x14) & 0xfffffff;
              if (uVar8 == *(uint *)(lVar25 + 0x38)) {
                FUN_00ed10c4(lVar25);
                uVar8 = *(uint *)(lVar25 + 0x14) & 0xfffffff;
              }
              uVar8 = uVar8 + 1 & 0xfffffff;
              *(uint *)(lVar25 + 0x14) = *(uint *)(lVar25 + 0x14) & 0xf0000000 | uVar8;
              if ((*(byte *)(lVar25 + 0x17) >> 6 & 1) == 0) {
                lVar19 = lVar25 + (ulong)uVar8 * -0x18;
              }
              else {
                lVar19 = *(long *)(lVar25 + -8);
              }
              lVar29 = (ulong)(uVar8 - 1) * 0x18;
              plVar36 = (long *)(lVar19 + lVar29);
              if (*(long *)(lVar19 + lVar29) != 0) {
                uVar20 = plVar36[2];
                *(long *)(uVar20 & 0xfffffffffffffffc) = plVar36[1];
                lVar19 = plVar36[1];
                if (lVar19 != 0) {
                  *(ulong *)(lVar19 + 0x10) =
                       *(ulong *)(lVar19 + 0x10) & 3 | uVar20 & 0xfffffffffffffffc;
                }
              }
              *plVar36 = lVar17;
              lVar19 = *(long *)(lVar17 + 8);
              plVar36[1] = lVar19;
              if (lVar19 != 0) {
                *(ulong *)(lVar19 + 0x10) = *(ulong *)(lVar19 + 0x10) & 3 | (ulong)(plVar36 + 1);
              }
              plVar36[2] = lVar17 + 8U | plVar36[2] & 3U;
              *(long **)(lVar17 + 8) = plVar36;
              uVar20 = (ulong)*(uint *)(lVar25 + 0x14) & 0xfffffff;
              if ((*(byte *)(lVar25 + 0x17) >> 6 & 1) == 0) {
                lVar17 = lVar25 + uVar20 * -0x18;
              }
              else {
                lVar17 = *(long *)(lVar25 + -8);
              }
              *(ulong *******)
               (lVar17 + (ulong)*(uint *)(lVar25 + 0x38) * 0x18 + 8 + (ulong)((int)uVar20 - 1) * 8)
                   = ppppppuVar34;
              uVar8 = *(uint *)(lVar25 + 0x14) & 0xfffffff;
              if (uVar8 == *(uint *)(lVar25 + 0x38)) {
                FUN_00ed10c4(lVar25);
                uVar8 = *(uint *)(lVar25 + 0x14) & 0xfffffff;
              }
              uVar8 = uVar8 + 1 & 0xfffffff;
              *(uint *)(lVar25 + 0x14) = *(uint *)(lVar25 + 0x14) & 0xf0000000 | uVar8;
              if ((*(byte *)(lVar25 + 0x17) >> 6 & 1) == 0) {
                lVar17 = lVar25 + (ulong)uVar8 * -0x18;
              }
              else {
                lVar17 = *(long *)(lVar25 + -8);
              }
              lVar19 = (ulong)(uVar8 - 1) * 0x18;
              plVar36 = (long *)(lVar17 + lVar19);
              if (*(long *)(lVar17 + lVar19) != 0) {
                uVar20 = plVar36[2];
                *(long *)(uVar20 & 0xfffffffffffffffc) = plVar36[1];
                lVar17 = plVar36[1];
                if (lVar17 != 0) {
                  *(ulong *)(lVar17 + 0x10) =
                       *(ulong *)(lVar17 + 0x10) & 3 | uVar20 & 0xfffffffffffffffc;
                }
              }
              *plVar36 = lVar16;
              lVar17 = *(long *)(lVar16 + 8);
              plVar36[1] = lVar17;
              if (lVar17 != 0) {
                *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(plVar36 + 1);
              }
              plVar36[2] = lVar16 + 8U | plVar36[2] & 3U;
              *(long **)(lVar16 + 8) = plVar36;
              uVar20 = (ulong)*(uint *)(lVar25 + 0x14) & 0xfffffff;
              if ((*(byte *)(lVar25 + 0x17) >> 6 & 1) == 0) {
                lVar16 = lVar25 + uVar20 * -0x18;
              }
              else {
                lVar16 = *(long *)(lVar25 + -8);
              }
              *(long *)(lVar16 + (ulong)*(uint *)(lVar25 + 0x38) * 0x18 + 8 +
                                 (ulong)((int)uVar20 - 1) * 8) = lVar45;
              FUN_00f11284(pppppuVar27,lVar25);
              FUN_00ecdbac(pppppuVar27);
            } while ((ulong *****)(lVar13 + 0x18) != pppppuVar42);
          }
          if (local_1b8 != '\0') {
            if (local_1c0 == 0) {
LAB_00cb5c18:
              plVar37 = local_1d0;
            }
            else {
              plVar37 = local_1d0 + (ulong)local_1c0 * 2;
              plVar36 = local_1d0;
              if (local_1d0 != plVar37) {
                do {
                  if (((*plVar36 != -4) && (*plVar36 != -8)) && (plVar36[1] != 0)) {
                    FUN_00ef1b74(plVar36 + 1);
                  }
                  plVar36 = plVar36 + 2;
                } while (plVar37 != plVar36);
                goto LAB_00cb5c18;
              }
            }
            operator_delete(plVar37);
          }
          if (local_1d8 != 0) {
            ppppppuVar43 = local_1e8 + (ulong)local_1d8 * 8;
            local_230 = 2;
            local_228 = 0;
            local_220 = (ulong *****)0xfffffffffffffff8;
            local_238 = &PTR_LAB_0139fd10;
            local_218 = 0;
            local_208 = 2;
            local_200 = 0;
            local_1f8 = (ulong *****)0xfffffffffffffff0;
            local_210 = &PTR_LAB_0139fd10;
            local_1f0 = (ulong *****)0x0;
            ppppppuVar34 = local_1e8;
            if (local_1e8 != ppppppuVar43) {
              do {
                pppppuVar27 = ppppppuVar34[3];
                pppppuVar42 = local_220;
                if ((pppppuVar27 != local_220) &&
                   (pppppuVar42 = local_1f8, pppppuVar27 != local_1f8)) {
                  pppppuVar42 = ppppppuVar34[7];
                  if ((pppppuVar42 == (ulong *****)0x0 ||
                       pppppuVar42 == (ulong *****)0xfffffffffffffff8) ||
                     (pppppuVar42 == (ulong *****)0xfffffffffffffff0)) {
                    pppppuVar42 = pppppuVar27;
                  }
                  else {
                    FUN_00f0f6e0(ppppppuVar34 + 5);
                    pppppuVar42 = ppppppuVar34[3];
                  }
                }
                *ppppppuVar34 = (ulong *****)&PTR_LAB_01395280;
                if ((pppppuVar42 != (ulong *****)0x0 &&
                     pppppuVar42 != (ulong *****)0xfffffffffffffff8) &&
                   (pppppuVar42 != (ulong *****)0xfffffffffffffff0)) {
                  FUN_00f0f6e0(ppppppuVar34 + 1);
                }
                ppppppuVar34 = ppppppuVar34 + 8;
              } while (ppppppuVar43 != ppppppuVar34);
              local_210 = &PTR_LAB_01395280;
              if ((local_1f8 != (ulong *****)0x0 && local_1f8 != (ulong *****)0xfffffffffffffff8) &&
                 (local_1f8 != (ulong *****)0xfffffffffffffff0)) {
                FUN_00f0f6e0(&local_208);
              }
            }
            local_238 = &PTR_LAB_01395280;
            if ((local_220 != (ulong *****)0x0 && local_220 != (ulong *****)0xfffffffffffffff8) &&
               (local_220 != (ulong *****)0xfffffffffffffff0)) {
              FUN_00f0f6e0(&local_230);
            }
          }
          operator_delete(local_1e8);
          if (local_1a8 != local_198) {
            free(local_1a8);
          }
          local_2b0 = 1;
          ppppppuVar22 = ppppppuVar22 + 1;
        } while (ppppppuVar21 != ppppppuVar22);
LAB_00cb4cd4:
        ppppppuVar21 = local_90;
      }
    }
    if (ppppppuVar21 != local_80) {
      free(ppppppuVar21);
    }
  }
  if ((local_118 & 1) == 0) {
    operator_delete(local_110);
  }
  return local_2b0;
}

