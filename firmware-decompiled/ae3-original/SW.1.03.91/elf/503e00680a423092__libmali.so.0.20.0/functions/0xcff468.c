// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_delete 的调用。
// rea decompile_all
// name: FUN_00cff468
// address: 0xcff468
// body: available
// range: 0xcff468-0xd003df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00cff468(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  ulong uVar3;
  byte bVar4;
  ulong *****pppppuVar5;
  code *pcVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong *******pppppppuVar12;
  uint uVar13;
  long lVar14;
  ulong ******ppppppuVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  ulong *******pppppppuVar19;
  byte bVar20;
  ulong *******pppppppuVar21;
  ulong *******pppppppuVar22;
  ulong ******ppppppuVar23;
  ulong *******pppppppuVar24;
  long *plVar25;
  uint uVar26;
  ulong ******ppppppuVar27;
  uint uVar28;
  long lVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  long local_1c8;
  uint local_1c0;
  undefined8 *local_1a0;
  ulong *******local_198;
  ulong ******local_190 [15];
  undefined8 local_118;
  ulong *******local_110;
  ulong *****local_108;
  ulong ******local_100;
  ulong ******local_f8;
  undefined1 local_f0;
  undefined7 uStack_ef;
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
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  iVar16 = (int)((long *)*param_1)[2];
  lVar17 = *(long *)*param_1;
  if (iVar16 == 0) {
LAB_00cff650:
    puVar9 = (undefined8 *)FUN_00cfe968(param_1,param_2);
    return puVar9;
  }
  uVar26 = iVar16 - 1;
  uVar8 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar26);
  uVar18 = *(ulong *)(lVar17 + uVar8 * 0x10);
  if (param_2 != uVar18) {
    if (uVar18 != 0xfffffffffffffff8) {
      iVar16 = 1;
      do {
        uVar8 = (ulong)((int)uVar8 + iVar16 & uVar26);
        iVar16 = iVar16 + 1;
        uVar18 = *(ulong *)(lVar17 + uVar8 * 0x10);
        if (param_2 == uVar18) goto LAB_00cff4c0;
      } while (uVar18 != 0xfffffffffffffff8);
    }
    goto LAB_00cff650;
  }
LAB_00cff4c0:
  local_88 = 0;
  lVar17 = *(long *)(param_2 + 0x30);
  local_90 = local_80;
  local_84 = 8;
  if (lVar17 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xcff820);
    (*pcVar6)();
  }
  if ((*(char *)(lVar17 + -8) == 'N') && (lVar17 + -0x18 != 0)) {
    uVar26 = *(uint *)(lVar17 + -4) & 0xfffffff;
    if (uVar26 != 0) {
      lVar29 = 0;
      uVar7 = 0;
      puVar11 = (undefined8 *)0x0;
      uVar28 = local_88;
      do {
        local_88 = uVar28;
        if ((*(byte *)(lVar17 + -1) >> 6 & 1) == 0) {
          lVar14 = lVar17 + -0x18 + ((ulong)*(uint *)(lVar17 + -4) & 0xfffffff) * -0x18;
        }
        else {
          lVar14 = *(long *)(lVar17 + -0x20);
        }
        uVar30 = *(undefined8 *)(lVar14 + lVar29 + (ulong)*(uint *)(lVar17 + 0x20) * 0x18 + 8);
        puVar9 = (undefined8 *)FUN_00cfe968(param_1,uVar30);
        if (local_84 <= local_88) {
          FUN_00768f64(&local_90,0);
        }
        if (local_90 + (ulong)local_88 * 2 != (undefined8 *)0x0) {
          local_90[(ulong)local_88 * 2] = uVar30;
          (local_90 + (ulong)local_88 * 2)[1] = puVar9;
        }
        if (uVar7 != 0) {
          if (puVar11 != puVar9) {
            puVar11 = (undefined8 *)0x0;
          }
          puVar9 = puVar11;
        }
        uVar7 = uVar7 + 1;
        lVar29 = lVar29 + 8;
        puVar11 = puVar9;
        uVar28 = local_88 + 1;
      } while (uVar7 != uVar26);
      uVar26 = local_88 + 1;
      local_88 = local_88 + 1;
      goto LAB_00cff5d4;
    }
  }
  else {
    lVar17 = *(long *)(param_2 + 8);
    if (lVar17 == 0) {
      lVar17 = 0;
    }
    else {
      do {
        lVar29 = FUN_00f0b6b8(lVar17);
        if ((byte)(*(char *)(lVar29 + 0x10) - 0x19U) < 10) break;
        lVar17 = *(long *)(lVar17 + 8);
      } while (lVar17 != 0);
    }
    uVar26 = 0;
    bVar2 = true;
    puVar9 = (undefined8 *)0x0;
    while (lVar17 != 0) {
      lVar29 = FUN_00f0b6b8(lVar17);
      uVar30 = *(undefined8 *)(lVar29 + 0x28);
      puVar11 = (undefined8 *)FUN_00cfe968(param_1,uVar30);
      if (local_84 <= local_88) {
        FUN_00768f64(&local_90,0);
      }
      if (local_90 + (ulong)local_88 * 2 != (undefined8 *)0x0) {
        local_90[(ulong)local_88 * 2] = uVar30;
        (local_90 + (ulong)local_88 * 2)[1] = puVar11;
      }
      uVar26 = local_88 + 1;
      local_88 = uVar26;
      if (!bVar2) {
        if (puVar9 != puVar11) {
          puVar9 = (undefined8 *)0x0;
        }
        puVar11 = puVar9;
      }
      do {
        lVar17 = *(long *)(lVar17 + 8);
        if (lVar17 == 0) break;
        lVar29 = FUN_00f0b6b8(lVar17);
      } while (9 < (byte)(*(char *)(lVar29 + 0x10) - 0x19U));
      bVar2 = false;
      puVar9 = puVar11;
    }
LAB_00cff5d4:
    if (uVar26 != 0) {
      if (puVar9 != (undefined8 *)0x0) goto LAB_00cff5e0;
      lVar17 = *(long *)(param_2 + 0x30);
      if (lVar17 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xcff844);
        (*pcVar6)();
      }
      if (*(char *)(lVar17 + -8) == 'N') {
        local_1a0 = local_90;
        local_198 = (ulong *******)(local_90 + (ulong)uVar26 * 2);
        FUN_00cf9938(&local_118,&local_1a0,&local_198);
        auVar31 = FUN_00e7d928(param_2);
        puVar9 = auVar31._0_8_;
        while (auVar31._8_8_ != puVar9) {
          uVar26 = *(uint *)((long)puVar9 + 0x14) & 0xfffffff;
          if (uVar26 == (uint)local_118 >> 1) {
            if (uVar26 != 0) {
              lVar17 = 0;
              bVar20 = *(byte *)((long)puVar9 + 0x17) & 0x40;
              do {
                pppppuVar5 = local_108;
                pppppppuVar22 = local_110;
                if (bVar20 == 0) {
                  puVar11 = puVar9 + ((ulong)*(uint *)((long)puVar9 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  puVar11 = (undefined8 *)puVar9[-1];
                }
                bVar4 = (byte)local_118;
                ppppppuVar27 = *(ulong *******)
                                ((long)puVar11 + (ulong)*(uint *)(puVar9 + 7) * 0x18 + 8 + lVar17);
                if (((ulong)local_118 & 1) == 0) {
                  uVar8 = 0;
                  if ((uint)local_108 != 0) {
                    uVar7 = (uint)local_108 - 1;
                    pppppppuVar12 = local_110;
                    goto LAB_00cffc78;
                  }
LAB_00cffb84:
                  local_118 = (ulong *******)(ulong)(bVar4 | 1);
                  uVar18 = uVar8;
LAB_00cffb9c:
                  uVar3 = (ulong)local_118 & 1;
                  local_118 = (ulong *******)(ulong)((uint)local_118 & 1);
                  if (uVar3 == 0) {
                    lVar29 = uVar18 << 4;
                    pppppppuVar12 = local_110;
                  }
                  else {
                    lVar29 = 0x80;
                    pppppppuVar12 = (ulong *******)&local_110;
                  }
                  pppppppuVar21 = (ulong *******)((long)pppppppuVar12 + lVar29);
                  for (; pppppppuVar19 = pppppppuVar22, pppppppuVar21 != pppppppuVar12;
                      pppppppuVar12 = pppppppuVar12 + 2) {
                    if (pppppppuVar12 != (ulong *******)0x0) {
                      *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
                    }
                  }
                  for (; pppppppuVar19 != pppppppuVar22 + uVar8 * 2;
                      pppppppuVar19 = pppppppuVar19 + 2) {
                    ppppppuVar15 = *pppppppuVar19;
                    if ((ppppppuVar15 != (ulong ******)0xfffffffffffffff8) &&
                       (ppppppuVar15 != (ulong ******)0xfffffffffffffff0)) {
                      if (((ulong)local_118 & 1) == 0) {
                        if ((uint)local_108 == 0) {
                    /* WARNING: Does not return */
                          pcVar6 = (code *)SoftwareBreakpoint(1000,0xd003e0);
                          ppppppuRam0000000000000000 = ppppppuVar15;
                          (*pcVar6)();
                        }
                        uVar7 = (uint)local_108 - 1;
                        pppppppuVar12 = local_110;
                      }
                      else {
                        uVar7 = 7;
                        pppppppuVar12 = (ulong *******)&local_110;
                      }
                      uVar18 = (ulong)(uVar7 & ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^
                                               (uint)ppppppuVar15 >> 9));
                      pppppppuVar21 = pppppppuVar12 + uVar18 * 2;
                      ppppppuVar23 = pppppppuVar12[uVar18 * 2];
                      if ((ppppppuVar15 != ppppppuVar23) &&
                         (ppppppuVar23 != (ulong ******)0xfffffffffffffff8)) {
                        iVar16 = 1;
                        pppppppuVar24 = (ulong *******)0x0;
                        do {
                          if ((pppppppuVar24 == (ulong *******)0x0) &&
                             (ppppppuVar23 == (ulong ******)0xfffffffffffffff0)) {
                            pppppppuVar24 = pppppppuVar21;
                          }
                          uVar28 = (int)uVar18 + iVar16;
                          iVar16 = iVar16 + 1;
                          uVar18 = (ulong)(uVar28 & uVar7);
                          pppppppuVar21 = pppppppuVar12 + uVar18 * 2;
                          ppppppuVar23 = pppppppuVar12[uVar18 * 2];
                          if (ppppppuVar15 == ppppppuVar23) goto LAB_00cffc1c;
                        } while (ppppppuVar23 != (ulong ******)0xfffffffffffffff8);
                        if (pppppppuVar24 != (ulong *******)0x0) {
                          pppppppuVar21 = pppppppuVar24;
                        }
                      }
LAB_00cffc1c:
                      *pppppppuVar21 = ppppppuVar15;
                      pppppppuVar21[1] = pppppppuVar19[1];
                      local_118 = (ulong *******)
                                  (ulong)((uint)local_118 & 1 | (((uint)local_118 >> 1) + 1) * 2);
                    }
                  }
                  operator_delete(pppppppuVar22);
                  uVar7 = (byte)local_118 & 1;
LAB_00d00098:
                  if (uVar7 == 0) {
                    if ((uint)local_108 == 0) {
LAB_00cffdcc:
                      local_118 = (ulong *******)
                                  CONCAT44(local_118._4_4_,
                                           (uint)local_118 & 1 | (((uint)local_118 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1000,0xcffdec);
                      (*pcVar6)();
                    }
                    uVar7 = (uint)local_108 - 1;
                    pppppppuVar22 = local_110;
                  }
                  else {
                    uVar7 = 7;
                    pppppppuVar22 = (ulong *******)&local_110;
                  }
                  uVar8 = (ulong)(uVar7 & ((uint)((ulong)ppppppuVar27 >> 4) & 0xfffffff ^
                                          (uint)ppppppuVar27 >> 9));
                  pppppppuVar12 = pppppppuVar22 + uVar8 * 2;
                  ppppppuVar15 = pppppppuVar22[uVar8 * 2];
                  if ((ppppppuVar27 == ppppppuVar15) ||
                     (ppppppuVar15 == (ulong ******)0xfffffffffffffff8)) {
LAB_00d000cc:
                    iVar16 = ((uint)local_118 >> 1) + 1;
                    pppppppuVar21 = pppppppuVar12;
                  }
                  else {
                    iVar16 = 1;
                    pppppppuVar21 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar21 == (ulong *******)0x0) &&
                         (ppppppuVar15 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar21 = pppppppuVar12;
                      }
                      uVar28 = (int)uVar8 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar8 = (ulong)(uVar28 & uVar7);
                      pppppppuVar12 = pppppppuVar22 + uVar8 * 2;
                      ppppppuVar15 = pppppppuVar22[uVar8 * 2];
                      if (ppppppuVar27 == ppppppuVar15) goto LAB_00d000cc;
                    } while (ppppppuVar15 != (ulong ******)0xfffffffffffffff8);
LAB_00d0017c:
                    if (pppppppuVar21 == (ulong *******)0x0) goto LAB_00d000cc;
                    iVar16 = ((uint)local_118 >> 1) + 1;
                  }
LAB_00cffd1c:
                  if (*pppppppuVar21 != (ulong ******)0xfffffffffffffff8) {
                    local_118._4_4_ = local_118._4_4_ + -1;
                  }
                  local_118 = (ulong *******)
                              CONCAT44(local_118._4_4_,(uint)local_118 & 1 | iVar16 << 1);
                  *pppppppuVar21 = ppppppuVar27;
                  pppppppuVar21[1] = (ulong ******)0x0;
                  ppppppuVar27 = (ulong ******)0x0;
                  bVar20 = *(byte *)((long)puVar9 + 0x17) & 0x40;
                  if (bVar20 != 0) goto LAB_00cffca4;
LAB_00cffd5c:
                  puVar11 = puVar9 + ((ulong)*(uint *)((long)puVar9 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  uVar7 = 7;
                  pppppppuVar12 = (ulong *******)&local_110;
LAB_00cffc78:
                  local_1c0 = (uint)((ulong)ppppppuVar27 >> 9);
                  uVar28 = (uint)((ulong)ppppppuVar27 >> 4) & 0xfffffff;
                  uVar8 = (ulong)(uVar7 & (local_1c0 & 0x7fffff ^ uVar28));
                  pppppppuVar21 = pppppppuVar12 + uVar8 * 2;
                  ppppppuVar15 = pppppppuVar12[uVar8 * 2];
                  pppppppuVar19 = pppppppuVar21;
                  if (ppppppuVar27 != ppppppuVar15) {
                    if (ppppppuVar15 != (ulong ******)0xfffffffffffffff8) {
                      iVar16 = 1;
                      pppppppuVar21 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar21 == (ulong *******)0x0) &&
                           (ppppppuVar15 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar21 = pppppppuVar19;
                        }
                        uVar13 = (int)uVar8 + iVar16;
                        iVar16 = iVar16 + 1;
                        uVar8 = (ulong)(uVar13 & uVar7);
                        pppppppuVar19 = pppppppuVar12 + uVar8 * 2;
                        ppppppuVar15 = pppppppuVar12[uVar8 * 2];
                        if (ppppppuVar27 == ppppppuVar15) goto LAB_00cffc9c;
                      } while (ppppppuVar15 != (ulong ******)0xfffffffffffffff8);
                      if (pppppppuVar21 == (ulong *******)0x0) {
                        pppppppuVar21 = pppppppuVar19;
                      }
                    }
                    iVar16 = ((uint)local_118 >> 1) + 1;
                    if (((ulong)local_118 & 1) == 0) {
                      uVar8 = (ulong)local_108 & 0xffffffff;
                      uVar7 = (uint)local_108 >> 3;
                      uVar13 = (uint)local_108;
                      if ((uint)local_108 * 3 <= (uint)(iVar16 * 4)) {
                        if ((uint)local_108 * 2 < 8) goto LAB_00cffb84;
                        uVar7 = (uint)local_108 * 2 - 1;
                        uVar7 = uVar7 | uVar7 >> 1;
                        uVar7 = uVar7 | uVar7 >> 2;
                        uVar7 = uVar7 | uVar7 >> 4;
                        uVar7 = uVar7 | uVar7 >> 8;
                        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
                        if (uVar7 < 0x40) {
                          uVar7 = 0x40;
                        }
                        local_110 = operator_new((ulong)uVar7 << 4);
                        uVar18 = (ulong)uVar7;
                        local_108 = (ulong *****)CONCAT44(local_108._4_4_,uVar7);
                        uVar8 = (ulong)pppppuVar5 & 0xffffffff;
                        goto LAB_00cffb9c;
                      }
                    }
                    else {
                      if (0x17 < (uint)(iVar16 * 4)) {
                        if ((local_110 == (ulong *******)&DAT_fffffffffffffff8) ||
                           (local_110 == (ulong *******)&DAT_fffffffffffffff0)) {
                          pppppppuVar22 = (ulong *******)&local_198;
                        }
                        else {
                          local_198 = local_110;
                          local_190[0] = (ulong ******)local_108;
                          pppppppuVar22 = local_190 + 1;
                        }
                        if ((local_100 != (ulong ******)0xfffffffffffffff8) &&
                           (local_100 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = local_100;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_f8;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        ppppppuVar15 = (ulong ******)CONCAT71(uStack_ef,local_f0);
                        if ((ppppppuVar15 != (ulong ******)0xfffffffffffffff8) &&
                           (ppppppuVar15 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = ppppppuVar15;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_e8;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        if ((local_e0 != (ulong ******)0xfffffffffffffff8) &&
                           (local_e0 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = local_e0;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_d8;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        if ((local_d0 != (ulong ******)0xfffffffffffffff8) &&
                           (local_d0 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = local_d0;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_c8;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        if ((local_c0 != (ulong ******)0xfffffffffffffff8) &&
                           (local_c0 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = local_c0;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_b8;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        if ((local_b0 != (ulong ******)0xfffffffffffffff8) &&
                           (local_b0 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = local_b0;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_a8;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        if ((local_a0 != (ulong ******)0xfffffffffffffff8) &&
                           (local_a0 != (ulong ******)0xfffffffffffffff0)) {
                          if (pppppppuVar22 != (ulong *******)0x0) {
                            *pppppppuVar22 = local_a0;
                          }
                          if (pppppppuVar22 != (ulong *******)&DAT_fffffffffffffff8) {
                            pppppppuVar22[1] = local_98;
                          }
                          pppppppuVar22 = pppppppuVar22 + 2;
                        }
                        local_1c8 = 0x400;
                        local_118 = (ulong *******)((ulong)local_118 & 0xfffffffffffffffe);
                        pppppppuVar12 = operator_new(0x400);
                        uVar8 = (ulong)local_118 & 1;
                        uVar7 = (uint)local_118 & 1;
                        local_110 = pppppppuVar12;
                        local_108 = (ulong *****)CONCAT44(local_108._4_4_,0x40);
                        local_118 = (ulong *******)(ulong)uVar7;
                        if (uVar8 != 0) {
                          local_1c8 = 0x80;
                          pppppppuVar12 = (ulong *******)&local_110;
                        }
                        pppppppuVar21 = (ulong *******)((long)pppppppuVar12 + local_1c8);
                        for (; pppppppuVar12 != pppppppuVar21; pppppppuVar12 = pppppppuVar12 + 2) {
                          if (pppppppuVar12 != (ulong *******)0x0) {
                            *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
                          }
                        }
                        if ((ulong ********)pppppppuVar22 != &local_198) {
                          pppppppuVar12 = (ulong *******)&local_198;
                          do {
                            ppppppuVar15 = *pppppppuVar12;
                            if ((ppppppuVar15 != (ulong ******)0xfffffffffffffff8) &&
                               (ppppppuVar15 != (ulong ******)0xfffffffffffffff0)) {
                              if (uVar7 == 0) {
                                if ((uint)local_108 == 0) {
                    /* WARNING: Does not return */
                                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xd0003c);
                                  ppppppuRam0000000000000000 = ppppppuVar15;
                                  (*pcVar6)();
                                }
                                uVar7 = (uint)local_108 - 1;
                                pppppppuVar21 = local_110;
                              }
                              else {
                                uVar7 = 7;
                                pppppppuVar21 = (ulong *******)&local_110;
                              }
                              uVar8 = (ulong)(uVar7 & ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff
                                                      ^ (uint)ppppppuVar15 >> 9));
                              pppppppuVar19 = pppppppuVar21 + uVar8 * 2;
                              ppppppuVar23 = pppppppuVar21[uVar8 * 2];
                              if ((ppppppuVar15 != ppppppuVar23) &&
                                 (ppppppuVar23 != (ulong ******)0xfffffffffffffff8)) {
                                iVar16 = 1;
                                pppppppuVar24 = (ulong *******)0x0;
                                do {
                                  if ((pppppppuVar24 == (ulong *******)0x0) &&
                                     (ppppppuVar23 == (ulong ******)0xfffffffffffffff0)) {
                                    pppppppuVar24 = pppppppuVar19;
                                  }
                                  uVar28 = (int)uVar8 + iVar16;
                                  iVar16 = iVar16 + 1;
                                  uVar8 = (ulong)(uVar28 & uVar7);
                                  pppppppuVar19 = pppppppuVar21 + uVar8 * 2;
                                  ppppppuVar23 = pppppppuVar21[uVar8 * 2];
                                  if (ppppppuVar15 == ppppppuVar23) goto LAB_00d00064;
                                } while (ppppppuVar23 != (ulong ******)0xfffffffffffffff8);
                                if (pppppppuVar24 != (ulong *******)0x0) {
                                  pppppppuVar19 = pppppppuVar24;
                                }
                              }
LAB_00d00064:
                              ppppppuVar23 = pppppppuVar12[1];
                              *pppppppuVar19 = ppppppuVar15;
                              pppppppuVar19[1] = ppppppuVar23;
                              uVar7 = (uint)local_118 & 1;
                              local_118 = (ulong *******)
                                          (ulong)(uVar7 | (((uint)local_118 >> 1) + 1) * 2);
                            }
                            pppppppuVar12 = pppppppuVar12 + 2;
                          } while (pppppppuVar22 != pppppppuVar12);
                        }
                        goto LAB_00d00098;
                      }
                      uVar7 = 1;
                      uVar13 = 8;
                    }
                    if (uVar7 < (uVar13 - local_118._4_4_) - iVar16) goto LAB_00cffd1c;
                    local_1c0 = local_1c0 & 0x7fffff;
                    FUN_00cfac9c(&local_118);
                    if (((ulong)local_118 & 1) == 0) {
                      if ((uint)local_108 == 0) goto LAB_00cffdcc;
                      uVar7 = (uint)local_108 - 1;
                      pppppppuVar22 = local_110;
                    }
                    else {
                      uVar7 = 7;
                      pppppppuVar22 = (ulong *******)&local_110;
                    }
                    uVar8 = (ulong)(uVar7 & (local_1c0 ^ uVar28));
                    pppppppuVar12 = pppppppuVar22 + uVar8 * 2;
                    ppppppuVar15 = pppppppuVar22[uVar8 * 2];
                    if ((ppppppuVar27 != ppppppuVar15) &&
                       (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
                      iVar16 = 1;
                      pppppppuVar21 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar21 == (ulong *******)0x0) &&
                           (ppppppuVar15 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar21 = pppppppuVar12;
                        }
                        uVar28 = (int)uVar8 + iVar16;
                        iVar16 = iVar16 + 1;
                        uVar8 = (ulong)(uVar28 & uVar7);
                        pppppppuVar12 = pppppppuVar22 + uVar8 * 2;
                        ppppppuVar15 = pppppppuVar22[uVar8 * 2];
                        if (ppppppuVar27 == ppppppuVar15) goto LAB_00d000cc;
                      } while (ppppppuVar15 != (ulong ******)0xfffffffffffffff8);
                      goto LAB_00d0017c;
                    }
                    goto LAB_00d000cc;
                  }
LAB_00cffc9c:
                  ppppppuVar27 = pppppppuVar19[1];
                  if (bVar20 == 0) goto LAB_00cffd5c;
LAB_00cffca4:
                  puVar11 = (undefined8 *)puVar9[-1];
                }
                if (*(ulong *******)((long)puVar11 + lVar17 * 3) != ppppppuVar27) goto LAB_00cffac4;
                lVar17 = lVar17 + 8;
                if (lVar17 == ((ulong)(uVar26 - 1) + 1) * 8) break;
              } while( true );
            }
            if (((ulong)local_118 & 1) == 0) {
              operator_delete(local_110);
            }
            goto LAB_00cff5e0;
          }
LAB_00cffac4:
          lVar17 = puVar9[4];
          if (lVar17 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xcffdf4);
            (*pcVar6)();
          }
          puVar9 = (undefined8 *)0x0;
          if (*(char *)(lVar17 + -8) == 'N') {
            puVar9 = (undefined8 *)(lVar17 + -0x18);
          }
        }
        if (((ulong)local_118 & 1) == 0) {
          operator_delete(local_110);
        }
        lVar29 = 0;
        lVar17 = *(long *)(param_2 + 0x30);
        local_108 = (ulong *****)CONCAT62(local_108._2_6_,0x104);
        lVar14 = param_1[1];
        uVar26 = local_88;
        if (lVar17 != 0) goto LAB_00cff6ac;
      }
      else {
        lVar14 = param_1[1];
        local_108 = (ulong *****)CONCAT62(local_108._2_6_,0x104);
LAB_00cff6ac:
        lVar29 = lVar17 + -0x18;
      }
      local_118 = (ulong *******)(param_1 + 2);
      puVar9 = (undefined8 *)FUN_00f0bd04(0x40);
      FUN_00ecda34(puVar9,lVar14,0x36,0,0,lVar29);
      *(uint *)(puVar9 + 7) = uVar26;
      FUN_00f115ec(puVar9,&local_118,1);
      FUN_00f0b9ec(puVar9,*(undefined4 *)(puVar9 + 7),1);
      puVar1 = local_90 + (ulong)local_88 * 2;
      local_1a0 = puVar9;
      for (puVar11 = local_90; puVar11 != puVar1; puVar11 = puVar11 + 2) {
        uVar26 = *(uint *)((long)puVar9 + 0x14) & 0xfffffff;
        lVar17 = puVar11[1];
        uVar30 = *puVar11;
        if (uVar26 == *(uint *)(puVar9 + 7)) {
          FUN_00ed10c4(puVar9);
          uVar26 = *(uint *)((long)puVar9 + 0x14) & 0xfffffff;
        }
        uVar26 = uVar26 + 1 & 0xfffffff;
        *(uint *)((long)puVar9 + 0x14) = *(uint *)((long)puVar9 + 0x14) & 0xf0000000 | uVar26;
        if ((*(byte *)((long)puVar9 + 0x17) >> 6 & 1) == 0) {
          puVar10 = puVar9 + (ulong)uVar26 * -3;
        }
        else {
          puVar10 = (undefined8 *)puVar9[-1];
        }
        plVar25 = puVar10 + (ulong)(uVar26 - 1) * 3;
        if (puVar10[(ulong)(uVar26 - 1) * 3] != 0) {
          uVar8 = plVar25[2];
          *(long *)(uVar8 & 0xfffffffffffffffc) = plVar25[1];
          lVar29 = plVar25[1];
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | uVar8 & 0xfffffffffffffffc;
          }
        }
        *plVar25 = lVar17;
        if (lVar17 != 0) {
          lVar29 = *(long *)(lVar17 + 8);
          plVar25[1] = lVar29;
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | (ulong)(plVar25 + 1);
          }
          plVar25[2] = lVar17 + 8U | plVar25[2] & 3U;
          *(long **)(lVar17 + 8) = plVar25;
        }
        uVar8 = (ulong)*(uint *)((long)puVar9 + 0x14) & 0xfffffff;
        if ((*(byte *)((long)puVar9 + 0x17) >> 6 & 1) == 0) {
          puVar10 = puVar9 + uVar8 * -3;
        }
        else {
          puVar10 = (undefined8 *)puVar9[-1];
        }
        puVar10[(ulong)((int)uVar8 - 1) + (ulong)*(uint *)(puVar9 + 7) * 3 + 1] = uVar30;
      }
      FUN_00e7d0b0(param_2);
      local_118 = (ulong *******)FUN_00efe4a4();
      local_110 = (ulong *******)0x0;
      local_108 = (ulong *****)0x0;
      local_100 = (ulong ******)0x0;
      local_f8 = (ulong ******)0x0;
      local_f0 = 1;
      puVar11 = (undefined8 *)FUN_00da61d8(puVar9,&local_118,0);
      if (puVar11 != (undefined8 *)0x0) {
        FUN_00ecdbac(puVar9);
        puVar9 = puVar11;
        goto LAB_00cff5e0;
      }
      local_198 = (ulong *******)0x0;
      lVar17 = FUN_00e7d184(param_2);
      if ((lVar17 == 0) || (&local_198 == (ulong ********)(lVar17 + 0x30))) {
LAB_00cff9cc:
        local_118 = local_198;
        if (local_198 != (ulong *******)0x0) {
          FUN_00ef4498(&local_118,local_198,2);
          goto LAB_00cff9e4;
        }
        if (puVar9 + 6 != &local_118) goto LAB_00cff9f0;
      }
      else {
        if (local_198 != (ulong *******)0x0) {
          FUN_00ef1b74(&local_198);
        }
        local_198 = *(ulong ********)(lVar17 + 0x30);
        if (local_198 != (ulong *******)0x0) {
          FUN_00ef4498(&local_198,local_198,2);
          goto LAB_00cff9cc;
        }
        local_118 = (ulong *******)0x0;
LAB_00cff9e4:
        if (puVar9 + 6 == &local_118) {
          if (local_118 != (ulong *******)0x0) {
            FUN_00ef1b74(&local_118);
          }
        }
        else {
LAB_00cff9f0:
          plVar25 = puVar9 + 6;
          if (*plVar25 != 0) {
            FUN_00ef1b74(plVar25);
          }
          puVar9[6] = local_118;
          if (local_118 != (ulong *******)0x0) {
            FUN_00ef4ba0(&local_118,local_118,plVar25);
          }
        }
      }
      plVar25 = (long *)param_1[3];
      if (plVar25 != (long *)0x0) {
        uVar26 = *(uint *)(plVar25 + 1);
        if (*(uint *)((long)plVar25 + 0xc) <= uVar26) {
          FUN_00ffe354(plVar25,plVar25 + 2,0,8);
          uVar26 = *(uint *)(plVar25 + 1);
        }
        *(undefined8 **)(*plVar25 + (ulong)uVar26 * 8) = local_1a0;
        *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
      }
      if (local_198 != (ulong *******)0x0) {
        FUN_00ef1b74(&local_198);
      }
      goto LAB_00cff5e0;
    }
  }
  puVar9 = (undefined8 *)FUN_00e939c8(param_1[1]);
LAB_00cff5e0:
  if (local_90 == local_80) {
    return puVar9;
  }
  free(local_90);
  return puVar9;
}

