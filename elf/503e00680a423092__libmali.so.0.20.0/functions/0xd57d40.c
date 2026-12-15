// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00d57d40
// address: 0xd57d40
// body: available
// range: 0xd57d40-0xd59a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d57e48) */

undefined1  [16] FUN_00d57d40(long param_1,long param_2,long param_3,_List_node_base *param_4)

{
  _List_node_base *p_Var1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  byte bVar6;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  ulong ****ppppuVar10;
  uint *puVar11;
  _List_node_base *this;
  undefined8 uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  _List_node_base *p_Var16;
  ulong ******ppppppuVar17;
  ulong ******ppppppuVar18;
  ulong *****pppppuVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  uint *puVar24;
  ulong uVar25;
  long lVar26;
  ulong ****ppppuVar27;
  long lVar28;
  uint uVar29;
  ulong ******ppppppuVar30;
  int iVar31;
  ulong ******ppppppuVar32;
  uint *puVar33;
  long *plVar34;
  ulong *****pppppuVar35;
  ulong ****ppppuVar36;
  ulong ******ppppppuVar37;
  ulong ****ppppuVar38;
  ulong ******ppppppuVar39;
  undefined8 *puVar40;
  size_t sVar41;
  uint uVar42;
  ulong uVar43;
  size_t __n;
  ulong uVar44;
  ulong *****pppppuVar45;
  uint uVar46;
  undefined1 auVar47 [16];
  undefined1 uStack0000000000000000;
  undefined8 *local_1c8;
  uint *local_1b0;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0 [4];
  uint *local_190;
  uint local_188;
  uint local_184;
  uint local_180 [4];
  undefined4 local_170 [2];
  void *local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  void *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 local_128;
  void *local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong ******local_108;
  undefined1 local_100 [8];
  ulong *****local_f8 [14];
  uint local_88;
  int local_84;
  ulong ******local_80;
  uint local_78;
  ulong *****local_70;
  undefined1 local_68;
  ulong *****local_60;
  undefined1 local_58;
  ulong *****local_50;
  undefined1 local_48;
  ulong *****local_40;
  undefined1 local_38;
  ulong *****local_30;
  undefined1 local_28;
  ulong *****local_20;
  undefined1 local_18;
  ulong *****local_10;
  undefined1 local_8;
  
  if (param_3 == 0) {
    local_1c8 = (undefined8 *)(param_1 + 0x50);
  }
  else {
    local_1c8 = *(undefined8 **)(param_4 + 8);
  }
  local_170[0] = 0;
  local_158 = 0;
  local_168 = (void *)0x0;
  local_160 = 0;
  local_15c = 0;
  local_150 = (void *)0x0;
  local_148 = 0;
  local_140 = 0;
  local_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  local_128 = 0;
  local_120 = (void *)0x0;
  local_118 = 0;
  local_110 = 0;
  FUN_00d567f4(local_170,*(undefined8 *)(param_2 + 0x10));
  FUN_00d56f7c(local_170);
  if (local_138 != local_130) {
    do {
      puVar4 = local_130;
      if (0xf < (ulong)((long)local_130 - (long)local_138)) {
        local_88 = (uint)((byte)local_88 | 1);
        local_1a8 = 0;
        uVar9 = local_88 & 1;
        local_1a4 = 4;
        local_190 = local_180;
        local_188 = 0;
        local_184 = 4;
        local_84 = 0;
        local_88 = uVar9;
        local_1b0 = local_1a0;
        if ((ulong *******)&uStack0000000000000000 == &local_80) {
          if (local_138 != local_130) goto LAB_00d57ea0;
          uVar43 = 0;
LAB_00d5894c:
          ppppppuVar18 = (ulong ******)register0x00000008;
          if (uVar9 == 0) {
            ppppppuVar18 = local_80 + (ulong)local_78 * 2;
          }
          uVar25 = 0;
          ppppppuVar17 = ppppppuVar18;
        }
        else {
          ppppppuVar17 = (ulong ******)&local_80;
          do {
            if (ppppppuVar17 != (ulong ******)0x0) {
              *ppppppuVar17 = (ulong *****)0xfffffffffffffff8;
            }
            ppppppuVar17 = ppppppuVar17 + 2;
          } while ((ulong ******)&uStack0000000000000000 != ppppppuVar17);
          uVar25 = 0;
          if (local_138 != local_130) {
LAB_00d57ea0:
            uVar25 = 0;
            puVar40 = local_138;
            do {
              ppppppuVar17 = local_80;
              pppppuVar45 = (ulong *****)*puVar40;
              if (uVar9 == 0) {
                uVar43 = 0;
                if (local_78 != 0) {
                  uVar46 = local_78 - 1;
                  ppppppuVar18 = local_80;
                  goto LAB_00d57f80;
                }
LAB_00d57ed4:
                local_88 = (uint)((byte)local_88 | 1);
                uVar25 = uVar43;
LAB_00d57eec:
                local_84 = 0;
                uVar9 = local_88 & 1;
                local_88 = uVar9;
                bVar6 = (byte)uVar9;
                if (uVar9 == 0) {
                  lVar20 = uVar25 << 4;
                  ppppppuVar18 = local_80;
                }
                else {
                  lVar20 = 0x80;
                  ppppppuVar18 = (ulong ******)&local_80;
                }
                ppppppuVar32 = (ulong ******)((long)ppppppuVar18 + lVar20);
                for (; ppppppuVar32 != ppppppuVar18; ppppppuVar18 = ppppppuVar18 + 2) {
                  if (ppppppuVar18 != (ulong ******)0x0) {
                    *ppppppuVar18 = (ulong *****)0xfffffffffffffff8;
                  }
                }
                if (ppppppuVar17 != ppppppuVar17 + uVar43 * 2) {
                  ppppppuVar18 = ppppppuVar17;
                  do {
                    pppppuVar19 = *ppppppuVar18;
                    if ((pppppuVar19 != (ulong *****)0xfffffffffffffff8) &&
                       (pppppuVar19 != (ulong *****)0xfffffffffffffff0)) {
                      uVar46 = (uint)pppppuVar19;
                      if (uVar9 == 0) {
                        if (local_78 == 0) goto LAB_00d57f6c;
                        uVar9 = local_78 - 1;
                        uVar25 = (ulong)(uVar9 & (uVar46 >> 4 ^ uVar46 >> 9));
                        ppppppuVar32 = local_80 + uVar25 * 2;
                        pppppuVar35 = local_80[uVar25 * 2];
                        ppppppuVar30 = local_80;
                      }
                      else {
                        uVar9 = 7;
                        uVar25 = (ulong)(((uint)((ulong)pppppuVar19 >> 4) & 0xfffffff ^ uVar46 >> 9)
                                        & 7);
                        ppppppuVar32 = (ulong ******)(&local_80 + uVar25 * 2);
                        pppppuVar35 = (ulong *****)(&local_80)[uVar25 * 2];
                        ppppppuVar30 = (ulong ******)&local_80;
                      }
                      if ((pppppuVar19 != pppppuVar35) &&
                         (pppppuVar35 != (ulong *****)0xfffffffffffffff8)) {
                        iVar31 = 1;
                        ppppppuVar37 = (ulong ******)0x0;
                        do {
                          if ((ppppppuVar37 == (ulong ******)0x0) &&
                             (pppppuVar35 == (ulong *****)0xfffffffffffffff0)) {
                            ppppppuVar37 = ppppppuVar32;
                          }
                          uVar46 = (int)uVar25 + iVar31;
                          iVar31 = iVar31 + 1;
                          uVar25 = (ulong)(uVar46 & uVar9);
                          ppppppuVar32 = ppppppuVar30 + uVar25 * 2;
                          pppppuVar35 = ppppppuVar30[uVar25 * 2];
                          if (pppppuVar19 == pppppuVar35) goto LAB_00d58674;
                        } while (pppppuVar35 != (ulong *****)0xfffffffffffffff8);
                        if (ppppppuVar37 != (ulong ******)0x0) {
                          ppppppuVar32 = ppppppuVar37;
                        }
                      }
LAB_00d58674:
                      *ppppppuVar32 = pppppuVar19;
                      *(undefined1 *)(ppppppuVar32 + 1) = *(undefined1 *)(ppppppuVar18 + 1);
                      uVar9 = local_88 & 1;
                      local_88 = uVar9 | ((local_88 >> 1) + 1) * 2;
                    }
                    ppppppuVar18 = ppppppuVar18 + 2;
                  } while (ppppppuVar17 + uVar43 * 2 != ppppppuVar18);
                  bVar6 = (byte)uVar9;
                }
                uVar9 = (uint)bVar6;
                operator_delete(ppppppuVar17);
LAB_00d586c0:
                uVar46 = (uint)pppppuVar45;
                if (uVar9 == 0) {
                  if (local_78 == 0) {
                    uVar46 = (local_88 >> 1) + 1;
                    goto LAB_00d586dc;
                  }
                  uVar9 = local_78 - 1;
                  uVar25 = (ulong)(uVar9 & (uVar46 >> 4 ^ uVar46 >> 9));
                  ppppppuVar17 = local_80 + uVar25 * 2;
                  pppppuVar19 = local_80[uVar25 * 2];
                  ppppppuVar18 = local_80;
                }
                else {
                  uVar9 = 7;
                  uVar25 = (ulong)(((uint)((ulong)pppppuVar45 >> 4) & 0xfffffff ^ uVar46 >> 9) & 7);
                  ppppppuVar17 = (ulong ******)(&local_80 + uVar25 * 2);
                  pppppuVar19 = (ulong *****)(&local_80)[uVar25 * 2];
                  ppppppuVar18 = (ulong ******)&local_80;
                }
                if ((pppppuVar45 != pppppuVar19) && (pppppuVar19 != (ulong *****)0xfffffffffffffff8)
                   ) {
                  iVar31 = 1;
                  ppppppuVar32 = (ulong ******)0x0;
                  do {
                    if ((ppppppuVar32 == (ulong ******)0x0) &&
                       (pppppuVar19 == (ulong *****)0xfffffffffffffff0)) {
                      ppppppuVar32 = ppppppuVar17;
                    }
                    uVar46 = (int)uVar25 + iVar31;
                    iVar31 = iVar31 + 1;
                    uVar25 = (ulong)(uVar46 & uVar9);
                    ppppppuVar17 = ppppppuVar18 + uVar25 * 2;
                    pppppuVar19 = ppppppuVar18[uVar25 * 2];
                    if (pppppuVar45 == pppppuVar19) goto LAB_00d58ff8;
                  } while (pppppuVar19 != (ulong *****)0xfffffffffffffff8);
                  if (ppppppuVar32 != (ulong ******)0x0) {
                    uVar46 = (local_88 >> 1) + 1;
                    goto LAB_00d588e0;
                  }
                }
LAB_00d58ff8:
                uVar46 = (local_88 >> 1) + 1;
                ppppppuVar32 = ppppppuVar17;
LAB_00d588e0:
                uVar9 = local_88 & 1;
                local_88 = uVar9 | uVar46 << 1;
                if (*ppppppuVar32 != (ulong *****)0xfffffffffffffff8) {
                  local_84 = local_84 + -1;
                }
                *ppppppuVar32 = pppppuVar45;
                *(undefined1 *)(ppppppuVar32 + 1) = 0;
                uVar25 = (ulong)(uVar46 & 0x7fffffff);
              }
              else {
                uVar46 = 7;
                ppppppuVar18 = (ulong ******)&local_80;
LAB_00d57f80:
                uVar29 = (uint)((ulong)pppppuVar45 >> 9);
                uVar42 = (uint)((ulong)pppppuVar45 >> 4);
                uVar43 = (ulong)(uVar46 & (uVar29 & 0x7fffff ^ uVar42 & 0xfffffff));
                ppppppuVar32 = ppppppuVar18 + uVar43 * 2;
                pppppuVar19 = ppppppuVar18[uVar43 * 2];
                if (pppppuVar45 != pppppuVar19) {
                  if (pppppuVar19 != (ulong *****)0xfffffffffffffff8) {
                    iVar31 = 1;
                    ppppppuVar30 = (ulong ******)0x0;
                    do {
                      if ((ppppppuVar30 == (ulong ******)0x0) &&
                         (pppppuVar19 == (ulong *****)0xfffffffffffffff0)) {
                        ppppppuVar30 = ppppppuVar32;
                      }
                      uVar2 = (int)uVar43 + iVar31;
                      iVar31 = iVar31 + 1;
                      uVar43 = (ulong)(uVar2 & uVar46);
                      ppppppuVar32 = ppppppuVar18 + uVar43 * 2;
                      pppppuVar19 = ppppppuVar18[uVar43 * 2];
                      if (pppppuVar45 == pppppuVar19) goto LAB_00d57fa4;
                    } while (pppppuVar19 != (ulong *****)0xfffffffffffffff8);
                    if (ppppppuVar30 != (ulong ******)0x0) {
                      ppppppuVar32 = ppppppuVar30;
                    }
                  }
                  uVar46 = (int)uVar25 + 1;
                  if (uVar9 == 0) {
                    uVar43 = (ulong)local_78;
                    if (local_78 * 3 <= uVar46 * 4) {
                      if (local_78 * 2 < 8) goto LAB_00d57ed4;
                      uVar9 = local_78 * 2 - 1;
                      uVar9 = uVar9 | uVar9 >> 1;
                      uVar9 = uVar9 | uVar9 >> 2;
                      uVar9 = uVar9 | uVar9 >> 4;
                      uVar9 = uVar9 | uVar9 >> 8;
                      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
                      if (uVar9 < 0x40) {
                        uVar9 = 0x40;
                      }
                      uVar25 = (ulong)uVar9;
                      local_80 = operator_new(uVar25 << 4);
                      local_78 = uVar9;
                      goto LAB_00d57eec;
                    }
                    if (local_78 >> 3 < (local_78 - local_84) - uVar46) goto LAB_00d588e0;
                    if (local_78 < 8) {
                      local_88 = (uint)((byte)local_88 | 1);
                      local_84 = 0;
                      ppppppuVar18 = local_80 + uVar43 * 2;
                      local_88 = local_88 & 1;
LAB_00d59a14:
                      lVar20 = 0x80;
                      ppppppuVar32 = (ulong ******)&local_80;
                    }
                    else {
                      uVar9 = local_78 - 1 | local_78 - 1 >> 1;
                      uVar9 = uVar9 | uVar9 >> 2;
                      uVar9 = uVar9 | uVar9 >> 4;
                      uVar9 = uVar9 | uVar9 >> 8;
                      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
                      if (uVar9 < 0x40) {
                        uVar9 = 0x40;
                      }
                      local_80 = operator_new((ulong)uVar9 << 4);
                      local_78 = uVar9;
                      ppppppuVar18 = ppppppuVar17 + uVar43 * 2;
                      local_88 = local_88 & 1;
                      local_84 = 0;
                      if (local_88 != 0) goto LAB_00d59a14;
                      lVar20 = (ulong)uVar9 << 4;
                      ppppppuVar32 = local_80;
                    }
                    local_84 = 0;
                    ppppppuVar30 = (ulong ******)((long)ppppppuVar32 + lVar20);
                    for (; ppppppuVar30 != ppppppuVar32; ppppppuVar32 = ppppppuVar32 + 2) {
                      if (ppppppuVar32 != (ulong ******)0x0) {
                        *ppppppuVar32 = (ulong *****)0xfffffffffffffff8;
                      }
                    }
                    uVar9 = local_88;
                    if (ppppppuVar17 != ppppppuVar18) {
                      ppppppuVar32 = ppppppuVar17;
                      do {
                        pppppuVar19 = *ppppppuVar32;
                        if ((pppppuVar19 != (ulong *****)0xfffffffffffffff8) &&
                           (pppppuVar19 != (ulong *****)0xfffffffffffffff0)) {
                          uVar46 = (uint)pppppuVar19;
                          if (uVar9 == 0) {
                            if (local_78 == 0) {
LAB_00d57f6c:
                              local_84 = 0;
                    /* WARNING: Does not return */
                              pcVar7 = (code *)SoftwareBreakpoint(1000,0xd57f78);
                              pppppuRam0000000000000000 = pppppuVar19;
                              (*pcVar7)();
                            }
                            uVar9 = local_78 - 1;
                            uVar25 = (ulong)(uVar9 & ((uint)((ulong)pppppuVar19 >> 4) & 0xfffffff ^
                                                     uVar46 >> 9));
                            ppppppuVar30 = local_80 + uVar25 * 2;
                            pppppuVar35 = local_80[uVar25 * 2];
                            ppppppuVar37 = local_80;
                          }
                          else {
                            uVar9 = 7;
                            uVar25 = (ulong)((uVar46 >> 4 ^ uVar46 >> 9) & 7);
                            ppppppuVar30 = (ulong ******)(&local_80 + uVar25 * 2);
                            pppppuVar35 = (ulong *****)(&local_80)[uVar25 * 2];
                            ppppppuVar37 = (ulong ******)&local_80;
                          }
                          if ((pppppuVar19 != pppppuVar35) &&
                             (pppppuVar35 != (ulong *****)0xfffffffffffffff8)) {
                            iVar31 = 1;
                            ppppppuVar39 = (ulong ******)0x0;
                            do {
                              if ((ppppppuVar39 == (ulong ******)0x0) &&
                                 (pppppuVar35 == (ulong *****)0xfffffffffffffff0)) {
                                ppppppuVar39 = ppppppuVar30;
                              }
                              uVar46 = (int)uVar25 + iVar31;
                              iVar31 = iVar31 + 1;
                              uVar25 = (ulong)(uVar46 & uVar9);
                              ppppppuVar30 = ppppppuVar37 + uVar25 * 2;
                              pppppuVar35 = ppppppuVar37[uVar25 * 2];
                              if (pppppuVar19 == pppppuVar35) goto LAB_00d598a4;
                            } while (pppppuVar35 != (ulong *****)0xfffffffffffffff8);
                            if (ppppppuVar39 != (ulong ******)0x0) {
                              ppppppuVar30 = ppppppuVar39;
                            }
                          }
LAB_00d598a4:
                          *ppppppuVar30 = pppppuVar19;
                          *(undefined1 *)(ppppppuVar30 + 1) = *(undefined1 *)(ppppppuVar32 + 1);
                          uVar9 = local_88 & 1;
                          local_88 = uVar9 | ((local_88 >> 1) + 1) * 2;
                        }
                        ppppppuVar32 = ppppppuVar32 + 2;
                      } while (ppppppuVar18 != ppppppuVar32);
                    }
                    operator_delete(ppppppuVar17);
                    uVar46 = (local_88 >> 1) + 1;
                  }
                  else {
                    if (0x17 < uVar46 * 4) {
                      if ((local_80 == (ulong ******)&DAT_fffffffffffffff8) ||
                         (local_80 == (ulong ******)&DAT_fffffffffffffff0)) {
                        ppppppuVar17 = (ulong ******)&local_108;
                      }
                      else {
                        local_108 = local_80;
                        local_100[0] = (undefined1)local_78;
                        ppppppuVar17 = local_f8;
                      }
                      if ((local_70 != (ulong *****)0xfffffffffffffff8) &&
                         (local_70 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_70;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_68;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      if ((local_60 != (ulong *****)0xfffffffffffffff8) &&
                         (local_60 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_60;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_58;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      if ((local_50 != (ulong *****)0xfffffffffffffff8) &&
                         (local_50 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_50;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_48;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      if ((local_40 != (ulong *****)0xfffffffffffffff8) &&
                         (local_40 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_40;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_38;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      if ((local_30 != (ulong *****)0xfffffffffffffff8) &&
                         (local_30 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_30;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_28;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      if ((local_20 != (ulong *****)0xfffffffffffffff8) &&
                         (local_20 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_20;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_18;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      if ((local_10 != (ulong *****)0xfffffffffffffff8) &&
                         (local_10 != (ulong *****)0xfffffffffffffff0)) {
                        if (ppppppuVar17 != (ulong ******)0x0) {
                          *ppppppuVar17 = local_10;
                        }
                        if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                          *(undefined1 *)(ppppppuVar17 + 1) = local_8;
                        }
                        ppppppuVar17 = ppppppuVar17 + 2;
                      }
                      local_88 = local_88 & 0xfffffffe;
                      local_80 = operator_new(0x400);
                      local_78 = 0x40;
                      uVar9 = local_88 & 1;
                      local_88 = uVar9;
                      local_84 = 0;
                      lVar20 = 0x400;
                      ppppppuVar18 = local_80;
                      if (uVar9 != 0) {
                        lVar20 = 0x80;
                        ppppppuVar18 = (ulong ******)&local_80;
                      }
                      ppppppuVar32 = (ulong ******)((long)ppppppuVar18 + lVar20);
                      for (; ppppppuVar32 != ppppppuVar18; ppppppuVar18 = ppppppuVar18 + 2) {
                        if (ppppppuVar18 != (ulong ******)0x0) {
                          *ppppppuVar18 = (ulong *****)0xfffffffffffffff8;
                        }
                      }
                      if ((ulong *******)ppppppuVar17 != &local_108) {
                        ppppppuVar18 = (ulong ******)&local_108;
                        do {
                          pppppuVar19 = *ppppppuVar18;
                          if ((pppppuVar19 != (ulong *****)0xfffffffffffffff8) &&
                             (pppppuVar19 != (ulong *****)0xfffffffffffffff0)) {
                            uVar46 = (uint)pppppuVar19;
                            if (uVar9 == 0) {
                              if (local_78 == 0) {
                    /* WARNING: Does not return */
                                pcVar7 = (code *)SoftwareBreakpoint(1000,0xd59a2c);
                                pppppuRam0000000000000000 = pppppuVar19;
                                (*pcVar7)();
                              }
                              uVar9 = local_78 - 1;
                              uVar25 = (ulong)(uVar9 & ((uint)((ulong)pppppuVar19 >> 4) & 0xfffffff
                                                       ^ uVar46 >> 9));
                              ppppppuVar32 = local_80 + uVar25 * 2;
                              pppppuVar35 = local_80[uVar25 * 2];
                              ppppppuVar30 = local_80;
                            }
                            else {
                              uVar9 = 7;
                              uVar25 = (ulong)((uVar46 >> 4 ^ uVar46 >> 9) & 7);
                              ppppppuVar32 = (ulong ******)(&local_80 + uVar25 * 2);
                              pppppuVar35 = (ulong *****)(&local_80)[uVar25 * 2];
                              ppppppuVar30 = (ulong ******)&local_80;
                            }
                            if ((pppppuVar19 != pppppuVar35) &&
                               (pppppuVar35 != (ulong *****)0xfffffffffffffff8)) {
                              iVar31 = 1;
                              ppppppuVar37 = (ulong ******)0x0;
                              do {
                                if ((ppppppuVar37 == (ulong ******)0x0) &&
                                   (pppppuVar35 == (ulong *****)0xfffffffffffffff0)) {
                                  ppppppuVar37 = ppppppuVar32;
                                }
                                uVar46 = (int)uVar25 + iVar31;
                                iVar31 = iVar31 + 1;
                                uVar25 = (ulong)(uVar46 & uVar9);
                                ppppppuVar32 = ppppppuVar30 + uVar25 * 2;
                                pppppuVar35 = ppppppuVar30[uVar25 * 2];
                                if (pppppuVar19 == pppppuVar35) goto LAB_00d58f10;
                              } while (pppppuVar35 != (ulong *****)0xfffffffffffffff8);
                              if (ppppppuVar37 != (ulong ******)0x0) {
                                ppppppuVar32 = ppppppuVar37;
                              }
                            }
LAB_00d58f10:
                            uVar5 = *(undefined1 *)(ppppppuVar18 + 1);
                            *ppppppuVar32 = pppppuVar19;
                            *(undefined1 *)(ppppppuVar32 + 1) = uVar5;
                            uVar9 = local_88 & 1;
                            local_88 = uVar9 | ((local_88 >> 1) + 1) * 2;
                          }
                          ppppppuVar18 = ppppppuVar18 + 2;
                        } while (ppppppuVar17 != ppppppuVar18);
                      }
                      goto LAB_00d586c0;
                    }
                    if (1 < (8 - local_84) - uVar46) {
                      goto LAB_00d588e0;
                    }
                    if ((local_80 == (ulong ******)&DAT_fffffffffffffff8) ||
                       (local_80 == (ulong ******)&DAT_fffffffffffffff0)) {
                      ppppppuVar17 = (ulong ******)&local_108;
                    }
                    else {
                      local_108 = local_80;
                      local_100[0] = (undefined1)local_78;
                      ppppppuVar17 = local_f8;
                    }
                    if ((local_70 != (ulong *****)0xfffffffffffffff8) &&
                       (local_70 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_70;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_68;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    if ((local_60 != (ulong *****)0xfffffffffffffff8) &&
                       (local_60 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_60;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_58;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    if ((local_50 != (ulong *****)0xfffffffffffffff8) &&
                       (local_50 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_50;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_48;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    if ((local_40 != (ulong *****)0xfffffffffffffff8) &&
                       (local_40 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_40;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_38;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    if ((local_30 != (ulong *****)0xfffffffffffffff8) &&
                       (local_30 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_30;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_28;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    if ((local_20 != (ulong *****)0xfffffffffffffff8) &&
                       (local_20 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_20;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_18;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    if ((local_10 != (ulong *****)0xfffffffffffffff8) &&
                       (local_10 != (ulong *****)0xfffffffffffffff0)) {
                      if (ppppppuVar17 != (ulong ******)0x0) {
                        *ppppppuVar17 = local_10;
                      }
                      if (ppppppuVar17 != (ulong ******)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(ppppppuVar17 + 1) = local_8;
                      }
                      ppppppuVar17 = ppppppuVar17 + 2;
                    }
                    local_88 = local_88 & 0xfffffffe;
                    local_80 = operator_new(0x400);
                    local_78 = 0x40;
                    uVar9 = local_88 & 1;
                    local_88 = uVar9;
                    local_84 = 0;
                    lVar20 = 0x400;
                    ppppppuVar18 = local_80;
                    if (uVar9 != 0) {
                      lVar20 = 0x80;
                      ppppppuVar18 = (ulong ******)&local_80;
                    }
                    ppppppuVar32 = (ulong ******)((long)ppppppuVar18 + lVar20);
                    for (; ppppppuVar32 != ppppppuVar18; ppppppuVar18 = ppppppuVar18 + 2) {
                      if (ppppppuVar18 != (ulong ******)0x0) {
                        *ppppppuVar18 = (ulong *****)0xfffffffffffffff8;
                      }
                    }
                    ppppppuVar18 = (ulong ******)&local_108;
                    if ((ulong *******)ppppppuVar17 == &local_108) {
                      uVar46 = 1;
                    }
                    else {
                      do {
                        pppppuVar19 = *ppppppuVar18;
                        if ((pppppuVar19 != (ulong *****)0xfffffffffffffff8) &&
                           (pppppuVar19 != (ulong *****)0xfffffffffffffff0)) {
                          uVar46 = (uint)pppppuVar19;
                          if (uVar9 == 0) {
                            if (local_78 == 0) {
                    /* WARNING: Does not return */
                              pcVar7 = (code *)SoftwareBreakpoint(1000,0xd5938c);
                              pppppuRam0000000000000000 = pppppuVar19;
                              (*pcVar7)();
                            }
                            uVar9 = local_78 - 1;
                            uVar25 = (ulong)(uVar9 & (uVar46 >> 4 ^ uVar46 >> 9));
                            ppppppuVar32 = local_80 + uVar25 * 2;
                            pppppuVar35 = local_80[uVar25 * 2];
                            ppppppuVar30 = local_80;
                          }
                          else {
                            uVar9 = 7;
                            uVar25 = (ulong)(((uint)((ulong)pppppuVar19 >> 4) & 0xfffffff ^
                                             uVar46 >> 9) & 7);
                            ppppppuVar32 = (ulong ******)(&local_80 + uVar25 * 2);
                            pppppuVar35 = (ulong *****)(&local_80)[uVar25 * 2];
                            ppppppuVar30 = (ulong ******)&local_80;
                          }
                          if ((pppppuVar19 != pppppuVar35) &&
                             (pppppuVar35 != (ulong *****)0xfffffffffffffff8)) {
                            iVar31 = 1;
                            ppppppuVar37 = (ulong ******)0x0;
                            do {
                              if ((ppppppuVar37 == (ulong ******)0x0) &&
                                 (pppppuVar35 == (ulong *****)0xfffffffffffffff0)) {
                                ppppppuVar37 = ppppppuVar32;
                              }
                              uVar46 = (int)uVar25 + iVar31;
                              iVar31 = iVar31 + 1;
                              uVar25 = (ulong)(uVar46 & uVar9);
                              ppppppuVar32 = ppppppuVar30 + uVar25 * 2;
                              pppppuVar35 = ppppppuVar30[uVar25 * 2];
                              if (pppppuVar19 == pppppuVar35) goto LAB_00d5948c;
                            } while (pppppuVar35 != (ulong *****)0xfffffffffffffff8);
                            if (ppppppuVar37 != (ulong ******)0x0) {
                              ppppppuVar32 = ppppppuVar37;
                            }
                          }
LAB_00d5948c:
                          uVar5 = *(undefined1 *)(ppppppuVar18 + 1);
                          *ppppppuVar32 = pppppuVar19;
                          *(undefined1 *)(ppppppuVar32 + 1) = uVar5;
                          uVar9 = local_88 & 1;
                          local_88 = uVar9 | ((local_88 >> 1) + 1) * 2;
                        }
                        ppppppuVar18 = ppppppuVar18 + 2;
                      } while (ppppppuVar17 != ppppppuVar18);
                      uVar46 = (local_88 >> 1) + 1;
                    }
                  }
                  if (uVar9 == 0) {
                    if (local_78 == 0) {
LAB_00d586dc:
                      local_88 = local_88 & 1 | uVar46 << 1;
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1000,0xd586f4);
                      (*pcVar7)();
                    }
                    uVar9 = local_78 - 1;
                    ppppppuVar17 = local_80;
                  }
                  else {
                    uVar9 = 7;
                    ppppppuVar17 = (ulong ******)&local_80;
                  }
                  uVar25 = (ulong)(uVar9 & (uVar29 & 0x7fffff ^ uVar42 & 0xfffffff));
                  ppppppuVar18 = ppppppuVar17 + uVar25 * 2;
                  pppppuVar19 = ppppppuVar17[uVar25 * 2];
                  ppppppuVar32 = ppppppuVar18;
                  if ((pppppuVar45 != pppppuVar19) &&
                     (pppppuVar19 != (ulong *****)0xfffffffffffffff8)) {
                    iVar31 = 1;
                    ppppppuVar30 = (ulong ******)0x0;
                    do {
                      if ((ppppppuVar30 == (ulong ******)0x0) &&
                         (pppppuVar19 == (ulong *****)0xfffffffffffffff0)) {
                        ppppppuVar30 = ppppppuVar18;
                      }
                      uVar42 = (int)uVar25 + iVar31;
                      iVar31 = iVar31 + 1;
                      uVar25 = (ulong)(uVar42 & uVar9);
                      ppppppuVar18 = ppppppuVar17 + uVar25 * 2;
                      pppppuVar19 = ppppppuVar17[uVar25 * 2];
                      ppppppuVar32 = ppppppuVar18;
                      if (pppppuVar45 == pppppuVar19) goto LAB_00d588e0;
                    } while (pppppuVar19 != (ulong *****)0xfffffffffffffff8);
                    ppppppuVar32 = ppppppuVar30;
                    if (ppppppuVar30 == (ulong ******)0x0) {
                      ppppppuVar32 = ppppppuVar18;
                    }
                  }
                  goto LAB_00d588e0;
                }
              }
LAB_00d57fa4:
              puVar40 = puVar40 + 1;
              *(undefined1 *)(ppppppuVar32 + 1) = 0;
            } while (puVar4 != puVar40);
          }
          uVar43 = uVar25;
          if ((int)uVar25 == 0) goto LAB_00d5894c;
          if (uVar9 == 0) {
            ppppppuVar17 = local_80 + (ulong)local_78 * 2;
            ppppppuVar18 = local_80;
            if (local_80 != ppppppuVar17) goto LAB_00d57fe0;
LAB_00d58980:
            ppppppuVar18 = ppppppuVar17;
            ppppppuVar17 = ppppppuVar18;
          }
          else {
            ppppppuVar18 = (ulong ******)&local_80;
            ppppppuVar17 = (ulong ******)register0x00000008;
            if (&local_80 == (ulong *******)&uStack0000000000000000) goto LAB_00d58980;
LAB_00d57fe0:
            if ((*ppppppuVar18 == (ulong *****)0xfffffffffffffff8) ||
               (*ppppppuVar18 == (ulong *****)0xfffffffffffffff0)) {
              ppppppuVar32 = ppppppuVar18 + 2;
              do {
                ppppppuVar18 = ppppppuVar32;
                if (ppppppuVar17 == ppppppuVar18) break;
                ppppppuVar32 = ppppppuVar18 + 2;
              } while ((*ppppppuVar18 == (ulong *****)0xfffffffffffffff8) ||
                      (*ppppppuVar18 == (ulong *****)0xfffffffffffffff0));
            }
          }
        }
        ppppppuVar32 = (ulong ******)register0x00000008;
        if (uVar9 == 0) {
          ppppppuVar32 = local_80 + (ulong)local_78 * 2;
        }
LAB_00d58014:
        puVar33 = local_1b0;
        while (local_1b0 = puVar33, ppppppuVar18 != ppppppuVar32) {
          pppppuVar45 = *ppppppuVar18;
          ppppuVar10 = pppppuVar45[3];
          ppppuVar36 = pppppuVar45[5];
          uVar44 = (ulong)*(uint *)((long)pppppuVar45 + 4) +
                   ((long)ppppuVar10 - (long)pppppuVar45[4] >> 3);
          if (uVar44 < 0x40) {
            ppppuVar27 = ppppuVar10 + *(uint *)((long)pppppuVar45 + 4);
          }
          else {
            if ((long)uVar44 < 1) {
              uVar23 = ~(~uVar44 >> 6);
            }
            else {
              uVar23 = (long)uVar44 >> 6;
            }
            ppppuVar27 = (ulong ****)(pppppuVar45[6][uVar23] + uVar44 + uVar23 * -0x40);
          }
          ppppuVar38 = pppppuVar45[6] + 1;
          uVar46 = local_78 - 1;
          ppppppuVar30 = local_80;
          if (uVar9 != 0) {
            uVar46 = 7;
            ppppppuVar30 = (ulong ******)&local_80;
          }
          while (ppppuVar10 != ppppuVar27) {
            pppppuVar19 = (ulong *****)*ppppuVar10;
            if ((uVar9 == 0) && (local_78 == 0)) {
LAB_00d58078:
              *(undefined1 *)(ppppppuVar18 + 1) = 1;
joined_r0x00d58088:
              if (local_1a4 <= local_1a8) {
                FUN_00ffe354(&local_1b0,local_1a0,0,4);
              }
              local_1b0[local_1a8] = *(uint *)pppppuVar45;
              local_1a8 = local_1a8 + 1;
              break;
            }
            uVar44 = (ulong)(((uint)((ulong)pppppuVar19 >> 4) & 0xfffffff ^ (uint)pppppuVar19 >> 9)
                            & uVar46);
            if (pppppuVar19 != ppppppuVar30[uVar44 * 2]) {
              if (ppppppuVar30[uVar44 * 2] == (ulong *****)0xfffffffffffffff8) goto LAB_00d58078;
              iVar31 = 1;
              while( true ) {
                uVar42 = (int)uVar44 + iVar31;
                iVar31 = iVar31 + 1;
                uVar44 = (ulong)(uVar42 & uVar46);
                if (pppppuVar19 == ppppppuVar30[uVar44 * 2]) break;
                if (ppppppuVar30[uVar44 * 2] == (ulong *****)0xfffffffffffffff8) {
                  *(undefined1 *)(ppppppuVar18 + 1) = 1;
                  goto joined_r0x00d58088;
                }
              }
            }
            ppppuVar10 = ppppuVar10 + 1;
            if (ppppuVar36 == ppppuVar10) {
              ppppuVar10 = (ulong ****)*ppppuVar38;
              ppppuVar36 = ppppuVar10 + 0x40;
              ppppuVar38 = ppppuVar38 + 1;
            }
          }
          ppppppuVar30 = ppppppuVar18 + 2;
          do {
            ppppppuVar18 = ppppppuVar30;
            if (ppppppuVar18 == ppppppuVar17) {
              ppppppuVar18 = ppppppuVar17;
              goto LAB_00d58014;
            }
            ppppppuVar30 = ppppppuVar18 + 2;
          } while ((*ppppppuVar18 == (ulong *****)0xfffffffffffffff8) ||
                  (puVar33 = local_1b0, *ppppppuVar18 == (ulong *****)0xfffffffffffffff0));
        }
        if (local_1a8 == (uint)uVar43) {
          puVar3 = puVar33 + uVar43;
          if (puVar33 != puVar3) {
            FUN_00d57b94(puVar33,puVar3,(0x3f - LZCOUNT((long)(uVar43 * 4) >> 2)) * 2);
            if (uVar43 * 4 < 0x44) {
              puVar24 = puVar33 + 1;
              if (puVar3 != puVar24) {
                puVar14 = puVar33 + 2;
                do {
                  uVar46 = *puVar24;
                  if (uVar46 < *puVar33) {
                    sVar41 = (long)puVar24 - (long)puVar33;
                    if (3 < (long)sVar41) {
                      memmove((void *)((long)puVar24 + (4 - sVar41)),
                              (void *)((long)puVar24 - sVar41),sVar41);
                    }
                    *puVar33 = uVar46;
                  }
                  else {
                    puVar15 = puVar24;
                    if (uVar46 < puVar24[-1]) {
                      do {
                        puVar11 = puVar15 + -1;
                        puVar13 = puVar15 + -2;
                        *puVar15 = *puVar11;
                        puVar15 = puVar11;
                      } while (uVar46 < *puVar13);
                      *puVar11 = uVar46;
                    }
                    else {
                      *puVar24 = uVar46;
                    }
                  }
                  bVar8 = puVar3 != puVar14;
                  puVar24 = puVar24 + 1;
                  puVar14 = puVar14 + 1;
                } while (bVar8);
              }
            }
            else {
              puVar24 = puVar33 + 1;
              do {
                uVar46 = *puVar24;
                if (uVar46 < *puVar33) {
                  sVar41 = (long)puVar24 - (long)puVar33;
                  if (3 < (long)sVar41) {
                    memmove((void *)((long)puVar24 + (4 - sVar41)),(void *)((long)puVar24 - sVar41),
                            sVar41);
                  }
                  *puVar33 = uVar46;
                }
                else {
                  puVar14 = puVar24;
                  if (uVar46 < puVar24[-1]) {
                    do {
                      puVar13 = puVar14 + -1;
                      puVar15 = puVar14 + -2;
                      *puVar14 = *puVar13;
                      puVar14 = puVar13;
                    } while (uVar46 < *puVar15);
                    *puVar13 = uVar46;
                  }
                  else {
                    *puVar24 = uVar46;
                  }
                }
                puVar24 = puVar24 + 1;
              } while (puVar24 != puVar33 + 0x10);
              while (puVar3 != puVar24) {
                uVar46 = *puVar24;
                puVar33 = puVar24;
                if (uVar46 < puVar24[-1]) {
                  do {
                    puVar15 = puVar33 + -1;
                    puVar14 = puVar33 + -2;
                    *puVar33 = *puVar15;
                    puVar33 = puVar15;
                  } while (uVar46 < *puVar14);
                  puVar24 = puVar24 + 1;
                  *puVar15 = uVar46;
                }
                else {
                  *puVar24 = uVar46;
                  puVar24 = puVar24 + 1;
                }
              }
            }
          }
        }
        else {
          ppppppuVar17 = (ulong ******)register0x00000008;
          if ((int)uVar25 == 0) {
            if (uVar9 == 0) {
              ppppppuVar18 = local_80 + (ulong)local_78 * 2;
              ppppppuVar17 = ppppppuVar18;
            }
            else {
              ppppppuVar18 = (ulong ******)register0x00000008;
            }
          }
          else {
            if (uVar9 == 0) {
              ppppppuVar17 = local_80 + (ulong)local_78 * 2;
              ppppppuVar18 = local_80;
              if (ppppppuVar17 == local_80) goto LAB_00d58ab4;
            }
            else {
              ppppppuVar18 = (ulong ******)&local_80;
              if ((ulong *******)&uStack0000000000000000 == &local_80) {
LAB_00d58ab4:
                goto LAB_00d58114;
              }
            }
            if (*ppppppuVar18 != (ulong *****)0xfffffffffffffff8) {
              if (*ppppppuVar18 != (ulong *****)0xfffffffffffffff0) goto LAB_00d58114;
            }
            ppppppuVar32 = ppppppuVar18 + 2;
            do {
              do {
                ppppppuVar18 = ppppppuVar32;
                if (ppppppuVar17 == ppppppuVar18) goto LAB_00d58114;
                ppppppuVar32 = ppppppuVar18 + 2;
              } while (*ppppppuVar18 == (ulong *****)0xfffffffffffffff8);
            } while (*ppppppuVar18 == (ulong *****)0xfffffffffffffff0);
          }
LAB_00d58114:
          uVar46 = local_1a8;
          ppppppuVar32 = (ulong ******)register0x00000008;
          if (uVar9 == 0) {
            ppppppuVar32 = local_80 + (ulong)local_78 * 2;
          }
joined_r0x00d58130:
          local_1b0 = puVar33;
          if (ppppppuVar32 != ppppppuVar18) {
            if (*(char *)(ppppppuVar18 + 1) == '\0') {
              pppppuVar45 = *ppppppuVar18;
              ppppuVar36 = pppppuVar45[3];
              ppppuVar10 = pppppuVar45[5];
              uVar25 = (ulong)*(uint *)((long)pppppuVar45 + 4) +
                       ((long)ppppuVar36 - (long)pppppuVar45[4] >> 3);
              if (uVar25 < 0x40) {
                ppppuVar27 = ppppuVar36 + *(uint *)((long)pppppuVar45 + 4);
              }
              else {
                if ((long)uVar25 < 1) {
                  uVar43 = ~(~uVar25 >> 6);
                }
                else {
                  uVar43 = (long)uVar25 >> 6;
                }
                ppppuVar27 = (ulong ****)(pppppuVar45[6][uVar43] + uVar25 + uVar43 * -0x40);
              }
              ppppuVar38 = pppppuVar45[6] + 1;
              uVar42 = local_78 - 1;
              uVar29 = *(uint *)pppppuVar45;
              ppppppuVar30 = local_80;
              if (uVar9 != 0) {
                uVar42 = 7;
                ppppppuVar30 = (ulong ******)&local_80;
              }
              while (ppppuVar27 != ppppuVar36) {
                pppppuVar19 = (ulong *****)*ppppuVar36;
                if (uVar29 <= *(uint *)pppppuVar19) {
                  if ((uVar9 != 0) || (local_78 != 0)) {
                    uVar25 = (ulong)(((uint)((ulong)pppppuVar19 >> 4) & 0xfffffff ^
                                     (uint)pppppuVar19 >> 9) & uVar42);
                    if (pppppuVar19 != ppppppuVar30[uVar25 * 2]) {
                      if (ppppppuVar30[uVar25 * 2] == (ulong *****)&DAT_fffffffffffffff8)
                      goto joined_r0x00d58888;
                      iVar31 = 1;
                      while( true ) {
                        uVar2 = (int)uVar25 + iVar31;
                        iVar31 = iVar31 + 1;
                        uVar25 = (ulong)(uVar2 & uVar42);
                        if (pppppuVar19 == ppppppuVar30[uVar25 * 2]) break;
                        if (ppppppuVar30[uVar25 * 2] == (ulong *****)&DAT_fffffffffffffff8)
                        goto joined_r0x00d58888;
                      }
                    }
                    if (*(char *)(ppppppuVar30 + uVar25 * 2 + 1) != '\0') goto joined_r0x00d58760;
                  }
joined_r0x00d58888:
                  if (local_1a4 <= uVar46) {
                    FUN_00ffe354(&local_1b0,local_1a0,0,4);
                    uVar46 = local_1a8;
                  }
                  local_1b0[uVar46] = *(uint *)pppppuVar45;
                  local_1a8 = local_1a8 + 1;
                  uVar29 = *(uint *)pppppuVar45;
                  uVar46 = local_1a8;
                  break;
                }
joined_r0x00d58760:
                ppppuVar36 = ppppuVar36 + 1;
                if (ppppuVar10 == ppppuVar36) {
                  ppppuVar36 = (ulong ****)*ppppuVar38;
                  ppppuVar10 = ppppuVar36 + 0x40;
                  ppppuVar38 = ppppuVar38 + 1;
                }
              }
              if (local_1b0[(ulong)uVar46 - 1] != uVar29) {
                if (local_184 <= local_188) {
                  FUN_00ffe354(&local_190,local_180,0,4);
                }
                local_190[local_188] = *(uint *)pppppuVar45;
                local_188 = local_188 + 1;
                uVar46 = local_1a8;
              }
            }
            ppppppuVar30 = ppppppuVar18 + 2;
            do {
              ppppppuVar18 = ppppppuVar30;
              puVar33 = local_1b0;
              if (ppppppuVar17 == ppppppuVar18) break;
              ppppppuVar30 = ppppppuVar18 + 2;
            } while ((*ppppppuVar18 == (ulong *****)0xfffffffffffffff8) ||
                    (*ppppppuVar18 == (ulong *****)0xfffffffffffffff0));
            goto joined_r0x00d58130;
          }
          uVar25 = (ulong)uVar46 * 4;
          puVar3 = puVar33 + uVar46;
          if (puVar33 != puVar3) {
            FUN_00d57b94(puVar33,puVar3,(0x3f - LZCOUNT((long)uVar25 >> 2)) * 2);
            if (uVar25 < 0x44) {
              puVar24 = puVar33 + 1;
              if (puVar3 != puVar24) {
                puVar14 = puVar33 + 2;
                do {
                  while (uVar9 = *puVar24, *puVar33 <= uVar9) {
                    puVar15 = puVar24;
                    if (uVar9 < puVar24[-1]) {
                      do {
                        puVar11 = puVar15 + -1;
                        puVar13 = puVar15 + -2;
                        *puVar15 = *puVar11;
                        puVar15 = puVar11;
                      } while (uVar9 < *puVar13);
                      *puVar11 = uVar9;
                    }
                    else {
                      *puVar24 = uVar9;
                    }
                    bVar8 = puVar3 == puVar14;
                    puVar24 = puVar24 + 1;
                    puVar14 = puVar14 + 1;
                    if (bVar8) goto LAB_00d5824c;
                  }
                  sVar41 = (long)puVar24 - (long)puVar33;
                  if (3 < (long)sVar41) {
                    memmove((void *)((long)puVar24 + (4 - sVar41)),(void *)((long)puVar24 - sVar41),
                            sVar41);
                  }
                  *puVar33 = uVar9;
                  bVar8 = puVar3 != puVar14;
                  puVar24 = puVar24 + 1;
                  puVar14 = puVar14 + 1;
                } while (bVar8);
              }
            }
            else {
              puVar24 = puVar33 + 1;
              do {
                puVar14 = puVar24;
                uVar9 = *puVar14;
                if (uVar9 < *puVar33) {
                  sVar41 = (long)puVar14 - (long)puVar33;
                  if (3 < (long)sVar41) {
                    memmove((void *)((long)puVar14 + (4 - sVar41)),(void *)((long)puVar14 - sVar41),
                            sVar41);
                  }
                  *puVar33 = uVar9;
                }
                else {
                  puVar24 = puVar14;
                  if (uVar9 < puVar14[-1]) {
                    do {
                      puVar13 = puVar24 + -1;
                      puVar15 = puVar24 + -2;
                      *puVar24 = *puVar13;
                      puVar24 = puVar13;
                    } while (uVar9 < *puVar15);
                    *puVar13 = uVar9;
                  }
                  else {
                    *puVar14 = uVar9;
                  }
                }
                puVar24 = puVar14 + 1;
              } while (puVar24 != puVar33 + 0x10);
              if (puVar3 != puVar24) {
                uVar9 = *puVar24;
                if (uVar9 < *puVar14) goto LAB_00d58a14;
                do {
                  *puVar24 = uVar9;
                  while( true ) {
                    puVar24 = puVar24 + 1;
                    if (puVar3 == puVar24) goto LAB_00d5824c;
                    uVar9 = *puVar24;
                    puVar14 = puVar24 + -1;
                    if (puVar24[-1] <= uVar9) break;
LAB_00d58a14:
                    while( true ) {
                      puVar14[1] = *puVar14;
                      if (puVar14[-1] <= uVar9) break;
                      puVar14 = puVar14 + -1;
                    }
                    *puVar14 = uVar9;
                  }
                } while( true );
              }
            }
          }
LAB_00d5824c:
          puVar3 = local_190;
          uVar25 = (ulong)local_188 * 4;
          puVar33 = local_190 + local_188;
          if (local_190 != puVar33) {
            FUN_00d57b94(local_190,puVar33,(0x3f - LZCOUNT((long)uVar25 >> 2)) * 2);
            if (uVar25 < 0x44) {
              puVar24 = puVar3 + 1;
              if (puVar33 != puVar24) {
                puVar14 = puVar3 + 2;
                do {
                  while (uVar9 = *puVar24, *puVar3 <= uVar9) {
                    puVar15 = puVar24;
                    if (uVar9 < puVar24[-1]) {
                      do {
                        puVar11 = puVar15 + -1;
                        puVar13 = puVar15 + -2;
                        *puVar15 = *puVar11;
                        puVar15 = puVar11;
                      } while (uVar9 < *puVar13);
                      *puVar11 = uVar9;
                    }
                    else {
                      *puVar24 = uVar9;
                    }
                    bVar8 = puVar33 == puVar14;
                    puVar24 = puVar24 + 1;
                    puVar14 = puVar14 + 1;
                    if (bVar8) goto LAB_00d58334;
                  }
                  sVar41 = (long)puVar24 - (long)puVar3;
                  if (3 < (long)sVar41) {
                    memmove((void *)((long)puVar24 + (4 - sVar41)),(void *)((long)puVar24 - sVar41),
                            sVar41);
                  }
                  *puVar3 = uVar9;
                  bVar8 = puVar33 != puVar14;
                  puVar24 = puVar24 + 1;
                  puVar14 = puVar14 + 1;
                } while (bVar8);
              }
            }
            else {
              puVar24 = puVar3 + 1;
              do {
                puVar14 = puVar24;
                uVar9 = *puVar14;
                if (uVar9 < *puVar3) {
                  sVar41 = (long)puVar14 - (long)puVar3;
                  if (3 < (long)sVar41) {
                    memmove((void *)((long)puVar14 + (4 - sVar41)),(void *)((long)puVar14 - sVar41),
                            sVar41);
                  }
                  *puVar3 = uVar9;
                }
                else {
                  puVar24 = puVar14;
                  if (uVar9 < puVar14[-1]) {
                    do {
                      puVar13 = puVar24 + -1;
                      puVar15 = puVar24 + -2;
                      *puVar24 = *puVar13;
                      puVar24 = puVar13;
                    } while (uVar9 < *puVar15);
                    *puVar13 = uVar9;
                  }
                  else {
                    *puVar14 = uVar9;
                  }
                }
                puVar24 = puVar14 + 1;
              } while (puVar24 != puVar3 + 0x10);
              if (puVar33 != puVar24) {
                uVar9 = *puVar24;
                if (uVar9 < *puVar14) goto LAB_00d58b28;
                do {
                  *puVar24 = uVar9;
                  while( true ) {
                    puVar24 = puVar24 + 1;
                    if (puVar33 == puVar24) goto LAB_00d58334;
                    uVar9 = *puVar24;
                    puVar14 = puVar24 + -1;
                    if (puVar24[-1] <= uVar9) break;
LAB_00d58b28:
                    while( true ) {
                      puVar14[1] = *puVar14;
                      if (puVar14[-1] <= uVar9) break;
                      puVar14 = puVar14 + -1;
                    }
                    *puVar14 = uVar9;
                  }
                } while( true );
              }
            }
          }
LAB_00d58334:
          uVar9 = local_88 & 1;
        }
        if (uVar9 == 0) {
          operator_delete(local_80);
        }
        puVar3 = local_190;
        puVar33 = local_1b0;
        uVar25 = (ulong)local_1a8;
        __n = uVar25 << 2;
        uVar43 = (ulong)local_188;
        uVar44 = (long)__n >> 2;
        this = operator_new(0xc0);
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        p_Var1 = this + 0x80;
        *(long *)(this + 0x10) = param_3;
        this[0x18] = (_List_node_base)0x0;
        sVar41 = uVar43 << 2;
        *(undefined4 *)(this + 0x1c) = 1;
        *(_List_node_base **)(this + 0x20) = this + 0x30;
        *(undefined4 *)(this + 0x28) = 0;
        *(undefined4 *)(this + 0x2c) = 4;
        *(_List_node_base **)(this + 0x70) = p_Var1;
        *(undefined4 *)(this + 0x78) = 0;
        *(undefined4 *)(this + 0x7c) = 4;
        if (uVar44 < 5) {
          uVar23 = 0;
          lVar20 = 0;
          p_Var16 = p_Var1;
        }
        else {
          FUN_00ffe354(this + 0x70,p_Var1,uVar44,4);
          uVar23 = (ulong)*(uint *)(this + 0x78);
          p_Var16 = *(_List_node_base **)(this + 0x70);
          lVar20 = uVar23 << 2;
        }
        if (uVar25 != 0) {
          memcpy(p_Var16 + lVar20,puVar33,__n);
          uVar23 = (ulong)*(uint *)(this + 0x78);
        }
        uVar23 = uVar23 + uVar44;
        *(undefined4 *)(this + 0x9c) = 1;
        *(int *)(this + 0x78) = (int)uVar23;
        *(_List_node_base **)(this + 0x90) = this + 0xa0;
        uVar25 = (long)sVar41 >> 2;
        *(undefined4 *)(this + 0x98) = 0;
        *(undefined8 *)(this + 0xa8) = 0;
        *(undefined8 *)(this + 0xb0) = 0;
        *(undefined2 *)(this + 0xb8) = 0;
        *(int *)(this + 0x1c) = (int)uVar23;
        if ((ulong)*(uint *)(this + 0x7c) - (uVar23 & 0xffffffff) < uVar25) {
          FUN_00ffe354(this + 0x70,p_Var1,(uVar23 & 0xffffffff) + uVar25,4);
          uVar23 = (ulong)*(uint *)(this + 0x78);
        }
        uVar23 = uVar23 & 0xffffffff;
        if (uVar43 != 0) {
          memcpy((void *)(*(long *)(this + 0x70) + uVar23 * 4),puVar3,sVar41);
          uVar23 = (ulong)*(uint *)(this + 0x78);
        }
        *(int *)(this + 0x78) = (int)uVar23 + (int)uVar25;
        uVar25 = (ulong)*(uint *)(this + 0x98);
        uVar9 = *(uint *)(this + 0x1c);
        uVar43 = (ulong)uVar9;
        if (uVar43 < uVar25) {
LAB_00d5940c:
          *(uint *)(this + 0x98) = uVar9;
        }
        else if (uVar25 < uVar43) {
          if (*(uint *)(this + 0x9c) < uVar43) {
            FUN_00ffe354(this + 0x90,this + 0xa0,uVar43,8);
            uVar25 = (ulong)*(uint *)(this + 0x98);
          }
          lVar20 = *(long *)(this + 0x90);
          for (puVar4 = (undefined8 *)(lVar20 + uVar25 * 8);
              puVar4 != (undefined8 *)(lVar20 + uVar43 * 8); puVar4 = puVar4 + 1) {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0;
            }
          }
          goto LAB_00d5940c;
        }
        std::__detail::_List_node_base::_M_hook(this,param_4);
        puVar33 = *(uint **)(this + 0x70);
        puVar3 = puVar33 + *(uint *)(this + 0x78);
        for (; puVar33 != puVar3; puVar33 = puVar33 + 1) {
          lVar26 = *(long *)(param_1 + 0x38);
          lVar20 = (ulong)*puVar33 * 0x18;
          plVar34 = *(long **)(lVar26 + lVar20 + 8);
          if (plVar34 == (long *)0x0) {
LAB_00d584c4:
            *(_List_node_base **)(lVar26 + lVar20 + 8) = this + 0x10;
          }
          else {
            uVar9 = *(uint *)((long)plVar34 + 0xc);
            if (uVar9 < 2) {
              if (*(int *)(lVar26 + lVar20) != *(int *)plVar34[0xc]) goto LAB_00d584c4;
            }
            else {
              puVar24 = (uint *)plVar34[0xc];
              uVar46 = *(uint *)(lVar26 + lVar20);
              lVar28 = (long)((ulong)uVar9 * 4) >> 2;
              puVar14 = puVar24 + uVar9;
              do {
                lVar21 = lVar28 >> 1;
                lVar22 = lVar21;
                if (puVar24[lVar21] < uVar46) {
                  lVar22 = lVar28;
                }
                else {
                  while( true ) {
                    if (lVar22 < 1) goto LAB_00d593bc;
                    lVar21 = lVar22 >> 1;
                    if (puVar24[lVar21] < uVar46) break;
                    lVar22 = lVar21;
                  }
                }
                puVar24 = puVar24 + lVar21 + 1;
                lVar28 = (lVar22 - lVar21) + -1;
              } while (0 < lVar28);
LAB_00d593bc:
              if ((puVar14 == puVar24) || (uVar46 < *puVar24)) goto LAB_00d584c4;
            }
            *plVar34 = (long)(this + 0x10);
          }
        }
        if (local_190 != local_180) {
          free(local_190);
        }
        if (local_1b0 != local_1a0) {
          free(local_1b0);
        }
      }
      FUN_00d56f7c(local_170);
    } while (local_138 != local_130);
  }
  if (local_120 != (void *)0x0) {
    operator_delete(local_120);
  }
  if (local_138 != (undefined8 *)0x0) {
    operator_delete(local_138);
  }
  if (local_150 != (void *)0x0) {
    operator_delete(local_150);
  }
  operator_delete(local_168);
  if (param_3 == 0) {
    uVar12 = *(undefined8 *)(param_1 + 0x50);
  }
  else {
    uVar12 = *local_1c8;
  }
  auVar47._8_8_ = param_4;
  auVar47._0_8_ = uVar12;
  return auVar47;
}

