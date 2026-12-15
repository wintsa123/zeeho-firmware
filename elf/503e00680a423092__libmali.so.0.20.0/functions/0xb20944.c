// 功能：功能未能确认；检查 local_98 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b20944
// address: 0xb20944
// body: available
// range: 0xb20944-0xb22597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b20f9c) */
/* WARNING: Type propagation algorithm not settling */

char FUN_00b20944(undefined8 *param_1,char param_2,ulong *****param_3,ulong *****param_4,
                 long *param_5,undefined8 param_6)

{
  ulong *****pppppuVar1;
  undefined8 *puVar2;
  short sVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  ulong ******ppppppuVar13;
  ulong *****pppppuVar14;
  ulong *****pppppuVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *******pppppppuVar22;
  ulong *******pppppppuVar23;
  int iVar24;
  ulong *******pppppppuVar25;
  int *piVar26;
  int *piVar27;
  ulong ******ppppppuVar28;
  ulong *******pppppppuVar29;
  ulong *******pppppppuVar30;
  ulong *******pppppppuVar31;
  ulong *******pppppppuVar32;
  int *piVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  ulong ****ppppuVar37;
  ulong *****pppppuVar38;
  ulong ****ppppuVar39;
  ulong ***pppuVar40;
  long local_200;
  ulong *******local_1d0;
  ulong *****local_1a8;
  undefined8 local_1a0;
  int *local_198;
  int local_190;
  int local_18c;
  uint local_188;
  void *local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined1 *local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 auStack_158 [48];
  ulong *******local_128;
  int local_120;
  undefined4 uStack_11c;
  ulong ******local_118 [16];
  uint local_98;
  int local_94;
  ulong *******local_90;
  uint local_88;
  undefined4 uStack_84;
  ulong ******local_80;
  ulong ******local_78;
  ulong ******local_70;
  ulong ******local_68;
  ulong ******local_60;
  ulong ******local_58;
  ulong ******local_50;
  uint local_48;
  uint local_44;
  ulong *****local_40 [8];
  
  pppppuVar1 = param_3 + 3;
  local_188 = 0;
  pppppuVar38 = (ulong *****)param_3[4];
  local_198 = (int *)0x0;
  local_190 = 0;
  local_18c = 0;
  if (pppppuVar38 != pppppuVar1) {
    sVar3 = *(short *)pppppuVar38[3];
    while ((sVar3 == 0 || (sVar3 == 0x2d))) {
      uVar9 = *(uint *)((long)pppppuVar38 + 0x30);
      uVar20 = 1;
      if (uVar9 != 1) {
        do {
          uVar16 = local_188;
          piVar33 = local_198;
          iVar11 = *(int *)((long)*(ulong *****)((long)pppppuVar38 + 0x28) + uVar20 * 0x20 + 4);
          if (local_188 == 0) {
LAB_00b20b50:
            uVar12 = local_188 * 2 - 1;
            uVar12 = uVar12 | uVar12 >> 1;
            uVar12 = uVar12 | uVar12 >> 2;
            uVar12 = uVar12 | uVar12 >> 4;
            uVar12 = uVar12 | uVar12 >> 8;
            local_188 = (uVar12 | uVar12 >> 0x10) + 1;
            if (local_188 < 0x40) {
              local_188 = 0x40;
            }
            local_198 = operator_new((ulong)local_188 << 2);
            local_190 = 0;
            local_18c = 0;
            if (piVar33 == (int *)0x0) {
              piVar33 = local_198;
              if (local_198 != local_198 + local_188) {
                do {
                  if (piVar33 != (int *)0x0) {
                    *piVar33 = -1;
                  }
                  piVar33 = piVar33 + 1;
                } while (local_198 + local_188 != piVar33);
                goto LAB_00b20de0;
              }
              local_190 = 1;
            }
            else {
              for (piVar26 = local_198; piVar27 = piVar33, piVar26 != local_198 + local_188;
                  piVar26 = piVar26 + 1) {
                if (piVar26 != (int *)0x0) {
                  *piVar26 = -1;
                }
              }
              for (; piVar27 != piVar33 + uVar16; piVar27 = piVar27 + 1) {
                iVar24 = *piVar27;
                if (1 < iVar24 + 2U) {
                  if (local_188 == 0) goto LAB_00b20c2c;
                  uVar12 = iVar24 * 0x25 & local_188 - 1;
                  piVar26 = local_198 + uVar12;
                  iVar35 = local_198[uVar12];
                  if ((iVar24 != iVar35) && (iVar35 != -1)) {
                    iVar34 = 1;
                    piVar36 = (int *)0x0;
                    do {
                      if ((piVar36 == (int *)0x0) && (iVar35 == -2)) {
                        piVar36 = piVar26;
                      }
                      uVar12 = uVar12 + iVar34;
                      iVar34 = iVar34 + 1;
                      uVar12 = uVar12 & local_188 - 1;
                      piVar26 = local_198 + uVar12;
                      iVar35 = local_198[uVar12];
                      if (iVar24 == iVar35) goto LAB_00b20bf4;
                    } while (iVar35 != -1);
                    if (piVar36 != (int *)0x0) {
                      piVar26 = piVar36;
                    }
                  }
LAB_00b20bf4:
                  *piVar26 = iVar24;
                  local_190 = local_190 + 1;
                }
              }
              operator_delete(piVar33);
LAB_00b20de0:
              local_190 = local_190 + 1;
            }
            if (local_188 == 0) {
LAB_00b20e54:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xb20e64);
              (*pcVar5)();
            }
            uVar16 = local_188 - 1 & iVar11 * 0x25;
            piVar26 = local_198 + uVar16;
            iVar35 = local_198[uVar16];
            iVar24 = local_190;
            if ((iVar11 != iVar35) && (iVar35 != -1)) {
              iVar34 = 1;
              piVar33 = (int *)0x0;
              do {
                if ((piVar33 == (int *)0x0) && (iVar35 == -2)) {
                  piVar33 = piVar26;
                }
                uVar16 = uVar16 + iVar34;
                iVar34 = iVar34 + 1;
                uVar16 = uVar16 & local_188 - 1;
                piVar26 = local_198 + uVar16;
                iVar35 = local_198[uVar16];
                if (iVar11 == iVar35) goto LAB_00b20cd0;
                piVar27 = piVar26;
              } while (iVar35 != -1);
LAB_00b20ee0:
              piVar26 = piVar33;
              if (piVar33 == (int *)0x0) {
                piVar26 = piVar27;
              }
              iVar24 = local_190;
            }
LAB_00b20cd0:
            local_190 = iVar24;
            if (*piVar26 != -1) {
              local_18c = local_18c + -1;
            }
            *piVar26 = iVar11;
          }
          else {
            uVar4 = local_188 - 1;
            uVar12 = iVar11 * 0x25 & uVar4;
            piVar26 = local_198 + uVar12;
            iVar24 = local_198[uVar12];
            if (iVar11 != iVar24) {
              if (iVar24 != -1) {
                iVar35 = 1;
                piVar36 = (int *)0x0;
                piVar27 = piVar26;
                do {
                  if ((piVar36 == (int *)0x0) && (iVar24 == -2)) {
                    piVar36 = piVar27;
                  }
                  uVar12 = uVar12 + iVar35;
                  iVar35 = iVar35 + 1;
                  uVar12 = uVar12 & uVar4;
                  piVar27 = local_198 + uVar12;
                  iVar24 = local_198[uVar12];
                  if (iVar11 == iVar24) goto LAB_00b20b28;
                } while (iVar24 != -1);
                piVar26 = piVar36;
                if (piVar36 == (int *)0x0) {
                  piVar26 = piVar27;
                }
              }
              iVar24 = local_190 + 1;
              if (local_188 * 3 <= (uint)(iVar24 * 4)) goto LAB_00b20b50;
              if ((local_188 - local_18c) - iVar24 <= local_188 >> 3) {
                uVar4 = uVar4 | uVar4 >> 1;
                uVar4 = uVar4 | uVar4 >> 2;
                uVar4 = uVar4 | uVar4 >> 4;
                uVar4 = uVar4 | uVar4 >> 8;
                local_188 = (uVar4 | uVar4 >> 0x10) + 1;
                if (local_188 < 0x40) {
                  local_188 = 0x40;
                }
                local_198 = operator_new((ulong)local_188 << 2);
                if (piVar33 == (int *)0x0) {
                  local_18c = 0;
                  piVar33 = local_198;
                  if (local_198 == local_198 + local_188) {
                    local_190 = 1;
                  }
                  else {
                    do {
                      if (piVar33 != (int *)0x0) {
                        *piVar33 = -1;
                      }
                      piVar33 = piVar33 + 1;
                    } while (local_198 + local_188 != piVar33);
                    local_190 = 1;
                  }
                }
                else {
                  local_190 = 0;
                  local_18c = 0;
                  for (piVar26 = local_198; piVar27 = piVar33, piVar26 != local_198 + local_188;
                      piVar26 = piVar26 + 1) {
                    if (piVar26 != (int *)0x0) {
                      *piVar26 = -1;
                    }
                  }
                  for (; piVar27 != piVar33 + uVar16; piVar27 = piVar27 + 1) {
                    iVar24 = *piVar27;
                    if (1 < iVar24 + 2U) {
                      if (local_188 == 0) {
LAB_00b20c2c:
                        local_18c = 0;
                        ppppppuRam0000000000000000 =
                             (ulong ******)((ulong)ppppppuRam0000000000000000 & 0xffffffff00000000);
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1000,0xb20c38);
                        (*pcVar5)();
                      }
                      uVar12 = iVar24 * 0x25 & local_188 - 1;
                      piVar26 = local_198 + uVar12;
                      iVar35 = local_198[uVar12];
                      if ((iVar24 != iVar35) && (iVar35 != -1)) {
                        iVar34 = 1;
                        piVar36 = (int *)0x0;
                        do {
                          if ((piVar36 == (int *)0x0) && (iVar35 == -2)) {
                            piVar36 = piVar26;
                          }
                          uVar12 = uVar12 + iVar34;
                          iVar34 = iVar34 + 1;
                          uVar12 = uVar12 & local_188 - 1;
                          piVar26 = local_198 + uVar12;
                          iVar35 = local_198[uVar12];
                          if (iVar24 == iVar35) goto LAB_00b20d9c;
                        } while (iVar35 != -1);
                        if (piVar36 != (int *)0x0) {
                          piVar26 = piVar36;
                        }
                      }
LAB_00b20d9c:
                      *piVar26 = iVar24;
                      local_190 = local_190 + 1;
                    }
                  }
                  operator_delete(piVar33);
                  local_190 = local_190 + 1;
                }
                if (local_188 == 0) goto LAB_00b20e54;
                uVar16 = local_188 - 1 & iVar11 * 0x25;
                piVar26 = local_198 + uVar16;
                iVar35 = local_198[uVar16];
                iVar24 = local_190;
                if ((iVar11 == iVar35) || (iVar35 == -1)) goto LAB_00b20cd0;
                iVar34 = 1;
                piVar33 = (int *)0x0;
                do {
                  if ((piVar33 == (int *)0x0) && (iVar35 == -2)) {
                    piVar33 = piVar26;
                  }
                  uVar16 = uVar16 + iVar34;
                  iVar34 = iVar34 + 1;
                  uVar16 = uVar16 & local_188 - 1;
                  piVar26 = local_198 + uVar16;
                  iVar35 = local_198[uVar16];
                  if (iVar11 == iVar35) goto LAB_00b20cd0;
                  piVar27 = piVar26;
                } while (iVar35 != -1);
                goto LAB_00b20ee0;
              }
              goto LAB_00b20cd0;
            }
          }
LAB_00b20b28:
          uVar16 = (int)uVar20 + 2;
          uVar20 = (ulong)uVar16;
        } while (uVar9 != uVar16);
      }
      if (((uint)*pppppuVar38 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)pppppuVar38 + 0x36) >> 3 & 1) != 0) {
          pppppuVar38 = (ulong *****)pppppuVar38[1];
        }
      }
      pppppuVar38 = (ulong *****)pppppuVar38[1];
      if (pppppuVar1 == pppppuVar38) break;
      sVar3 = *(short *)pppppuVar38[3];
    }
  }
  if (param_2 != '\0') {
    cVar7 = FUN_00b1bb90(param_1,param_3,param_5,&local_198,param_6);
    goto LAB_00b214b8;
  }
  local_94 = 0;
  local_98 = (uint)((byte)local_98 | 1);
  ppppuVar37 = param_3[8];
  ppppuVar39 = param_3[9];
  local_98 = local_98 & 1;
  for (pppppppuVar25 = (ulong *******)&local_90; &local_50 != pppppppuVar25;
      pppppppuVar25 = pppppppuVar25 + 1) {
    if (pppppppuVar25 != (ulong *******)0x0) {
      *pppppppuVar25 = (ulong ******)0xfffffffffffffff8;
    }
  }
  local_48 = 0;
  local_50 = local_40;
  local_44 = 8;
  if (ppppuVar37 == ppppuVar39) {
    lVar17 = 0;
  }
  else {
    do {
      uVar9 = local_88;
      pppppppuVar25 = local_90;
      if ((local_98 & 1) == 0) {
        uVar20 = 0;
        if (local_88 != 0) {
          uVar16 = local_88 - 1;
          pppppppuVar23 = local_90;
          goto LAB_00b20fc0;
        }
LAB_00b20a58:
        local_98 = (uint)((byte)local_98 | 1);
        uVar21 = uVar20;
LAB_00b20a70:
        local_94 = 0;
        local_98 = local_98 & 1;
        if (local_98 == 0) {
          lVar17 = uVar20 << 3;
          pppppppuVar23 = local_90;
        }
        else {
          lVar17 = 0x40;
          pppppppuVar23 = (ulong *******)&local_90;
        }
        pppppppuVar22 = (ulong *******)((long)pppppppuVar23 + lVar17);
        for (; pppppppuVar29 = pppppppuVar25, pppppppuVar22 != pppppppuVar23;
            pppppppuVar23 = pppppppuVar23 + 1) {
          if (pppppppuVar23 != (ulong *******)0x0) {
            *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
          }
        }
        for (; pppppppuVar29 != pppppppuVar25 + uVar21; pppppppuVar29 = pppppppuVar29 + 1) {
          ppppppuVar13 = *pppppppuVar29;
          if ((ppppppuVar13 != (ulong ******)0xfffffffffffffff8) &&
             (ppppppuVar13 != (ulong ******)0xfffffffffffffff0)) {
            if ((local_98 & 1) == 0) {
              if (local_88 == 0) {
                local_94 = 0;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xb20af0);
                ppppppuRam0000000000000000 = ppppppuVar13;
                (*pcVar5)();
              }
              uVar9 = local_88 - 1;
              pppppppuVar23 = local_90;
            }
            else {
              uVar9 = 7;
              pppppppuVar23 = (ulong *******)&local_90;
            }
            uVar20 = (ulong)(uVar9 & ((uint)((ulong)ppppppuVar13 >> 4) & 0xfffffff ^
                                     (uint)ppppppuVar13 >> 9));
            pppppppuVar22 = pppppppuVar23 + uVar20;
            ppppppuVar28 = pppppppuVar23[uVar20];
            pppppppuVar32 = pppppppuVar22;
            if ((ppppppuVar13 != ppppppuVar28) && (ppppppuVar28 != (ulong ******)0xfffffffffffffff8)
               ) {
              iVar11 = 1;
              pppppppuVar30 = (ulong *******)0x0;
              do {
                if ((pppppppuVar30 == (ulong *******)0x0) &&
                   (ppppppuVar28 == (ulong ******)0xfffffffffffffff0)) {
                  pppppppuVar30 = pppppppuVar22;
                }
                uVar16 = (int)uVar20 + iVar11;
                iVar11 = iVar11 + 1;
                uVar20 = (ulong)(uVar16 & uVar9);
                pppppppuVar22 = pppppppuVar23 + uVar20;
                ppppppuVar28 = pppppppuVar23[uVar20];
                pppppppuVar32 = pppppppuVar22;
                if (ppppppuVar13 == ppppppuVar28) goto LAB_00b21850;
              } while (ppppppuVar28 != (ulong ******)0xfffffffffffffff8);
              pppppppuVar32 = pppppppuVar30;
              if (pppppppuVar30 == (ulong *******)0x0) {
                pppppppuVar32 = pppppppuVar22;
              }
            }
LAB_00b21850:
            *pppppppuVar32 = ppppppuVar13;
            local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
          }
        }
        operator_delete(pppppppuVar25);
        uVar9 = local_98 & 1;
LAB_00b21884:
        if (uVar9 == 0) {
          if (local_88 == 0) {
            iVar11 = (local_98 >> 1) + 1;
LAB_00b218a0:
            local_98 = local_98 & 1 | iVar11 << 1;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb218b8);
            (*pcVar5)();
          }
          uVar9 = local_88 - 1;
          pppppppuVar25 = local_90;
        }
        else {
          uVar9 = 7;
          pppppppuVar25 = (ulong *******)&local_90;
        }
        ppppppuVar28 = (ulong ******)*ppppuVar37;
        uVar20 = (ulong)(uVar9 & ((uint)((ulong)ppppppuVar28 >> 4) & 0xfffffff ^
                                 (uint)ppppppuVar28 >> 9));
        pppppppuVar23 = pppppppuVar25 + uVar20;
        ppppppuVar13 = pppppppuVar25[uVar20];
        if ((ppppppuVar28 != ppppppuVar13) && (ppppppuVar13 != (ulong ******)0xfffffffffffffff8)) {
          iVar11 = 1;
          pppppppuVar22 = (ulong *******)0x0;
          do {
            if ((pppppppuVar22 == (ulong *******)0x0) &&
               (ppppppuVar13 == (ulong ******)0xfffffffffffffff0)) {
              pppppppuVar22 = pppppppuVar23;
            }
            uVar16 = (int)uVar20 + iVar11;
            iVar11 = iVar11 + 1;
            uVar20 = (ulong)(uVar16 & uVar9);
            pppppppuVar23 = pppppppuVar25 + uVar20;
            ppppppuVar13 = pppppppuVar25[uVar20];
            if (ppppppuVar28 == ppppppuVar13) goto LAB_00b21c8c;
          } while (ppppppuVar13 != (ulong ******)0xfffffffffffffff8);
          if (pppppppuVar22 != (ulong *******)0x0) {
            iVar11 = (local_98 >> 1) + 1;
            goto LAB_00b21574;
          }
        }
LAB_00b21c8c:
        pppppppuVar22 = pppppppuVar23;
        iVar11 = (local_98 >> 1) + 1;
LAB_00b21574:
        local_98 = local_98 & 1 | iVar11 << 1;
        if (*pppppppuVar22 != (ulong ******)0xfffffffffffffff8) {
          local_94 = local_94 + -1;
        }
        *pppppppuVar22 = (ulong ******)*ppppuVar37;
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,8);
        }
        local_50[local_48] = (ulong *****)*ppppuVar37;
        local_48 = local_48 + 1;
      }
      else {
        uVar16 = 7;
        pppppppuVar23 = (ulong *******)&local_90;
LAB_00b20fc0:
        ppppppuVar13 = (ulong ******)*ppppuVar37;
        uVar20 = (ulong)(uVar16 & ((uint)((ulong)ppppppuVar13 >> 4) & 0xfffffff ^
                                  (uint)ppppppuVar13 >> 9));
        pppppppuVar22 = pppppppuVar23 + uVar20;
        ppppppuVar28 = pppppppuVar23[uVar20];
        if (ppppppuVar13 != ppppppuVar28) {
          if (ppppppuVar28 != (ulong ******)0xfffffffffffffff8) {
            iVar11 = 1;
            pppppppuVar29 = (ulong *******)0x0;
            do {
              if ((pppppppuVar29 == (ulong *******)0x0) &&
                 (ppppppuVar28 == (ulong ******)0xfffffffffffffff0)) {
                pppppppuVar29 = pppppppuVar22;
              }
              uVar12 = (int)uVar20 + iVar11;
              iVar11 = iVar11 + 1;
              uVar20 = (ulong)(uVar12 & uVar16);
              pppppppuVar22 = pppppppuVar23 + uVar20;
              ppppppuVar28 = pppppppuVar23[uVar20];
              if (ppppppuVar13 == ppppppuVar28) goto LAB_00b20fe4;
            } while (ppppppuVar28 != (ulong ******)0xfffffffffffffff8);
            if (pppppppuVar29 != (ulong *******)0x0) {
              pppppppuVar22 = pppppppuVar29;
            }
          }
          iVar11 = (local_98 >> 1) + 1;
          if ((local_98 & 1) == 0) {
            uVar20 = (ulong)local_88;
            if (local_88 * 3 <= (uint)(iVar11 * 4)) {
              if (local_88 * 2 < 8) goto LAB_00b20a58;
              uVar16 = local_88 * 2 - 1;
              uVar16 = uVar16 | uVar16 >> 1;
              uVar16 = uVar16 | uVar16 >> 2;
              uVar16 = uVar16 | uVar16 >> 4;
              uVar16 = uVar16 | uVar16 >> 8;
              uVar16 = (uVar16 | uVar16 >> 0x10) + 1;
              if (uVar16 < 0x40) {
                uVar16 = 0x40;
              }
              local_90 = operator_new((ulong)uVar16 << 3);
              uVar20 = (ulong)uVar16;
              uVar21 = (ulong)uVar9;
              local_88 = uVar16;
              goto LAB_00b20a70;
            }
            if ((local_88 - local_94) - iVar11 <= local_88 >> 3) {
              if (local_88 < 8) {
                local_98 = (uint)((byte)local_98 | 1);
              }
              else {
                uVar16 = local_88 - 1 | local_88 - 1 >> 1;
                uVar16 = uVar16 | uVar16 >> 2;
                uVar16 = uVar16 | uVar16 >> 4;
                uVar16 = uVar16 | uVar16 >> 8;
                uVar16 = (uVar16 | uVar16 >> 0x10) + 1;
                if (uVar16 < 0x40) {
                  uVar16 = 0x40;
                }
                local_90 = operator_new((ulong)uVar16 << 3);
                local_88 = uVar16;
              }
              local_94 = 0;
              local_98 = local_98 & 1;
              if (local_98 == 0) {
                lVar17 = (ulong)local_88 << 3;
                pppppppuVar23 = local_90;
              }
              else {
                lVar17 = 0x40;
                pppppppuVar23 = (ulong *******)&local_90;
              }
              pppppppuVar22 = (ulong *******)((long)pppppppuVar23 + lVar17);
              for (; pppppppuVar29 = pppppppuVar25, pppppppuVar22 != pppppppuVar23;
                  pppppppuVar23 = pppppppuVar23 + 1) {
                if (pppppppuVar23 != (ulong *******)0x0) {
                  *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
                }
              }
              for (; pppppppuVar29 != pppppppuVar25 + uVar9; pppppppuVar29 = pppppppuVar29 + 1) {
                ppppppuVar13 = *pppppppuVar29;
                if ((ppppppuVar13 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar13 != (ulong ******)0xfffffffffffffff0)) {
                  if ((local_98 & 1) == 0) {
                    if (local_88 == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb22420);
                      ppppppuRam0000000000000000 = ppppppuVar13;
                      (*pcVar5)();
                    }
                    uVar16 = local_88 - 1;
                    pppppppuVar23 = local_90;
                  }
                  else {
                    uVar16 = 7;
                    pppppppuVar23 = (ulong *******)&local_90;
                  }
                  uVar20 = (ulong)(uVar16 & ((uint)((ulong)ppppppuVar13 >> 4) & 0xfffffff ^
                                            (uint)ppppppuVar13 >> 9));
                  pppppppuVar22 = pppppppuVar23 + uVar20;
                  ppppppuVar28 = pppppppuVar23[uVar20];
                  if ((ppppppuVar13 != ppppppuVar28) &&
                     (ppppppuVar28 != (ulong ******)0xfffffffffffffff8)) {
                    iVar11 = 1;
                    pppppppuVar32 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar32 == (ulong *******)0x0) &&
                         (ppppppuVar28 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar32 = pppppppuVar22;
                      }
                      uVar12 = (int)uVar20 + iVar11;
                      iVar11 = iVar11 + 1;
                      uVar20 = (ulong)(uVar12 & uVar16);
                      pppppppuVar22 = pppppppuVar23 + uVar20;
                      ppppppuVar28 = pppppppuVar23[uVar20];
                      if (ppppppuVar13 == ppppppuVar28) goto LAB_00b2244c;
                    } while (ppppppuVar28 != (ulong ******)0xfffffffffffffff8);
                    if (pppppppuVar32 != (ulong *******)0x0) {
                      pppppppuVar22 = pppppppuVar32;
                    }
                  }
LAB_00b2244c:
                  *pppppppuVar22 = ppppppuVar13;
                  local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
                }
              }
              operator_delete(pppppppuVar25);
              uVar9 = local_98 & 1;
              iVar11 = (local_98 >> 1) + 1;
              goto LAB_00b220d0;
            }
          }
          else {
            if (0x17 < (uint)(iVar11 * 4)) {
              if ((local_90 == (ulong *******)&DAT_fffffffffffffff8) ||
                 (local_90 == (ulong *******)&DAT_fffffffffffffff0)) {
                pppppppuVar25 = (ulong *******)&local_128;
              }
              else {
                local_128 = local_90;
                pppppppuVar25 = (ulong *******)&local_120;
              }
              ppppppuVar13 = (ulong ******)CONCAT44(uStack_84,local_88);
              if ((ppppppuVar13 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar13 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = ppppppuVar13;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_80 != (ulong ******)0xfffffffffffffff8) &&
                 (local_80 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_80;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_78 != (ulong ******)0xfffffffffffffff8) &&
                 (local_78 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_78;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_70 != (ulong ******)0xfffffffffffffff8) &&
                 (local_70 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_70;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_68 != (ulong ******)0xfffffffffffffff8) &&
                 (local_68 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_68;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_60 != (ulong ******)0xfffffffffffffff8) &&
                 (local_60 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_60;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_58 != (ulong ******)0xfffffffffffffff8) &&
                 (local_58 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_58;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              local_200 = 0x200;
              local_98 = local_98 & 0xfffffffe;
              pppppppuVar22 = operator_new(0x200);
              local_88 = 0x40;
              local_90 = pppppppuVar22;
              uVar9 = local_98 & 1;
              local_94 = 0;
              local_98 = uVar9;
              pppppppuVar23 = pppppppuVar22;
              if (uVar9 != 0) {
                local_200 = 0x40;
                pppppppuVar23 = (ulong *******)&local_90;
              }
              pppppppuVar29 = (ulong *******)((long)pppppppuVar23 + local_200);
              for (; pppppppuVar29 != pppppppuVar23; pppppppuVar23 = pppppppuVar23 + 1) {
                if (pppppppuVar23 != (ulong *******)0x0) {
                  *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
                }
              }
              if ((ulong ********)pppppppuVar25 != &local_128) {
                pppppppuVar23 = (ulong *******)&local_128;
                do {
                  ppppppuVar13 = *pppppppuVar23;
                  if ((ppppppuVar13 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar13 != (ulong ******)0xfffffffffffffff0)) {
                    if (uVar9 == 0) {
                      uVar9 = 0x3f;
                      pppppppuVar29 = pppppppuVar22;
                    }
                    else {
                      uVar9 = 7;
                      pppppppuVar29 = (ulong *******)&local_90;
                    }
                    uVar20 = (ulong)(uVar9 & ((uint)((ulong)ppppppuVar13 >> 4) & 0xfffffff ^
                                             (uint)ppppppuVar13 >> 9));
                    pppppppuVar32 = pppppppuVar29 + uVar20;
                    ppppppuVar28 = pppppppuVar29[uVar20];
                    if ((ppppppuVar13 != ppppppuVar28) &&
                       (ppppppuVar28 != (ulong ******)0xfffffffffffffff8)) {
                      iVar11 = 1;
                      pppppppuVar30 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar30 == (ulong *******)0x0) &&
                           (ppppppuVar28 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar30 = pppppppuVar32;
                        }
                        uVar16 = (int)uVar20 + iVar11;
                        iVar11 = iVar11 + 1;
                        uVar20 = (ulong)(uVar16 & uVar9);
                        pppppppuVar32 = pppppppuVar29 + uVar20;
                        ppppppuVar28 = pppppppuVar29[uVar20];
                        if (ppppppuVar13 == ppppppuVar28) goto LAB_00b21bec;
                      } while (ppppppuVar28 != (ulong ******)0xfffffffffffffff8);
                      if (pppppppuVar30 != (ulong *******)0x0) {
                        pppppppuVar32 = pppppppuVar30;
                      }
                    }
LAB_00b21bec:
                    *pppppppuVar32 = ppppppuVar13;
                    uVar9 = local_98 & 1;
                    local_98 = uVar9 | ((local_98 >> 1) + 1) * 2;
                  }
                  pppppppuVar23 = pppppppuVar23 + 1;
                } while (pppppppuVar23 != pppppppuVar25);
              }
              goto LAB_00b21884;
            }
            if ((uint)((8 - local_94) - iVar11) < 2) {
              if ((local_90 == (ulong *******)&DAT_fffffffffffffff8) ||
                 (local_90 == (ulong *******)&DAT_fffffffffffffff0)) {
                pppppppuVar25 = (ulong *******)&local_128;
              }
              else {
                local_128 = local_90;
                pppppppuVar25 = (ulong *******)&local_120;
              }
              ppppppuVar13 = (ulong ******)CONCAT44(uStack_84,local_88);
              if ((ppppppuVar13 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar13 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = ppppppuVar13;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_80 != (ulong ******)0xfffffffffffffff8) &&
                 (local_80 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_80;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_78 != (ulong ******)0xfffffffffffffff8) &&
                 (local_78 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_78;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_70 != (ulong ******)0xfffffffffffffff8) &&
                 (local_70 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_70;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_68 != (ulong ******)0xfffffffffffffff8) &&
                 (local_68 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_68;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_60 != (ulong ******)0xfffffffffffffff8) &&
                 (local_60 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_60;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              if ((local_58 != (ulong ******)0xfffffffffffffff8) &&
                 (local_58 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar25 != (ulong *******)0x0) {
                  *pppppppuVar25 = local_58;
                }
                pppppppuVar25 = pppppppuVar25 + 1;
              }
              local_98 = local_98 & 0xfffffffe;
              pppppppuVar22 = operator_new(0x200);
              local_88 = 0x40;
              lVar17 = 0x200;
              local_90 = pppppppuVar22;
              uVar9 = local_98 & 1;
              local_94 = 0;
              local_98 = uVar9;
              pppppppuVar23 = pppppppuVar22;
              if (uVar9 != 0) {
                lVar17 = 0x40;
                pppppppuVar23 = (ulong *******)&local_90;
              }
              pppppppuVar29 = (ulong *******)((long)pppppppuVar23 + lVar17);
              for (; pppppppuVar29 != pppppppuVar23; pppppppuVar23 = pppppppuVar23 + 1) {
                if (pppppppuVar23 != (ulong *******)0x0) {
                  *pppppppuVar23 = (ulong ******)0xfffffffffffffff8;
                }
              }
              pppppppuVar23 = (ulong *******)&local_128;
              if ((ulong ********)pppppppuVar25 == &local_128) {
                iVar11 = 1;
              }
              else {
                do {
                  ppppppuVar13 = *pppppppuVar23;
                  if ((ppppppuVar13 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar13 != (ulong ******)0xfffffffffffffff0)) {
                    if (uVar9 == 0) {
                      uVar9 = 0x3f;
                      pppppppuVar29 = pppppppuVar22;
                    }
                    else {
                      uVar9 = 7;
                      pppppppuVar29 = (ulong *******)&local_90;
                    }
                    uVar20 = (ulong)(uVar9 & ((uint)((ulong)ppppppuVar13 >> 4) & 0xfffffff ^
                                             (uint)ppppppuVar13 >> 9));
                    pppppppuVar32 = pppppppuVar29 + uVar20;
                    ppppppuVar28 = pppppppuVar29[uVar20];
                    pppppppuVar30 = pppppppuVar32;
                    if (ppppppuVar13 != ppppppuVar28) {
                      if (ppppppuVar28 != (ulong ******)0xfffffffffffffff8) {
                        iVar11 = 1;
                        pppppppuVar31 = (ulong *******)0x0;
                        do {
                          if ((pppppppuVar31 == (ulong *******)0x0) &&
                             (ppppppuVar28 == (ulong ******)0xfffffffffffffff0)) {
                            pppppppuVar31 = pppppppuVar32;
                          }
                          uVar16 = (int)uVar20 + iVar11;
                          iVar11 = iVar11 + 1;
                          uVar20 = (ulong)(uVar16 & uVar9);
                          pppppppuVar32 = pppppppuVar29 + uVar20;
                          ppppppuVar28 = pppppppuVar29[uVar20];
                          pppppppuVar30 = pppppppuVar32;
                          if (ppppppuVar13 == ppppppuVar28) goto LAB_00b22070;
                        } while (ppppppuVar28 != (ulong ******)0xfffffffffffffff8);
                        pppppppuVar30 = pppppppuVar31;
                        if (pppppppuVar31 != (ulong *******)0x0) goto LAB_00b22070;
                      }
                      pppppppuVar30 = pppppppuVar32;
                    }
LAB_00b22070:
                    *pppppppuVar30 = ppppppuVar13;
                    uVar9 = local_98 & 1;
                    local_98 = uVar9 | ((local_98 >> 1) + 1) * 2;
                  }
                  pppppppuVar23 = pppppppuVar23 + 1;
                } while (pppppppuVar23 != pppppppuVar25);
                iVar11 = (local_98 >> 1) + 1;
              }
LAB_00b220d0:
              if (uVar9 == 0) {
                if (local_88 == 0) goto LAB_00b218a0;
                uVar9 = local_88 - 1;
                pppppppuVar25 = local_90;
              }
              else {
                uVar9 = 7;
                pppppppuVar25 = (ulong *******)&local_90;
              }
              ppppppuVar28 = (ulong ******)*ppppuVar37;
              uVar20 = (ulong)(uVar9 & ((uint)((ulong)ppppppuVar28 >> 4) & 0xfffffff ^
                                       (uint)ppppppuVar28 >> 9));
              pppppppuVar22 = pppppppuVar25 + uVar20;
              ppppppuVar13 = pppppppuVar25[uVar20];
              if ((ppppppuVar28 != ppppppuVar13) &&
                 (ppppppuVar13 != (ulong ******)0xfffffffffffffff8)) {
                iVar24 = 1;
                pppppppuVar23 = (ulong *******)0x0;
                do {
                  if ((pppppppuVar23 == (ulong *******)0x0) &&
                     (ppppppuVar13 == (ulong ******)0xfffffffffffffff0)) {
                    pppppppuVar23 = pppppppuVar22;
                  }
                  uVar16 = (int)uVar20 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar20 = (ulong)(uVar16 & uVar9);
                  pppppppuVar22 = pppppppuVar25 + uVar20;
                  ppppppuVar13 = pppppppuVar25[uVar20];
                  if (ppppppuVar28 == ppppppuVar13) goto LAB_00b21574;
                } while (ppppppuVar13 != (ulong ******)0xfffffffffffffff8);
                if (pppppppuVar23 != (ulong *******)0x0) {
                  pppppppuVar22 = pppppppuVar23;
                }
              }
            }
          }
          goto LAB_00b21574;
        }
      }
LAB_00b20fe4:
      ppppuVar37 = ppppuVar37 + 1;
    } while (ppppuVar39 != ppppuVar37);
    lVar17 = (ulong)local_48 << 3;
  }
  ppppppuVar13 = (ulong ******)((long)local_50 + lVar17);
  if (ppppppuVar13 == local_50) {
    cVar7 = '\0';
  }
  else {
    cVar7 = '\0';
    ppppppuVar28 = local_50;
LAB_00b21050:
    do {
      pppppuVar38 = *ppppppuVar28;
      if ((uint)((long)pppppuVar38[0xc] - (long)pppppuVar38[0xb] >> 3) < 2) {
        local_180 = (void *)0x0;
        local_168 = (undefined1 *)0x0;
        local_120 = 0;
        uStack_11c = 4;
        pcVar5 = *(code **)(*(long *)*param_1 + 0xe8);
        if (pcVar5 != (code *)&LAB_00661620) {
          local_128 = local_118;
          cVar8 = (*pcVar5)((long *)*param_1,pppppuVar38,&local_180,&local_168,&local_128,0);
          if (cVar8 == '\0') {
            bVar6 = local_120 == 0;
            if (local_128 != local_118) {
              free(local_128);
            }
          }
          else {
            bVar6 = false;
            if (local_128 == local_118) goto LAB_00b21040;
            free(local_128);
          }
          if (bVar6) {
            if (param_4 == (ulong *****)0x0) {
              cVar8 = FUN_00a2503c(pppppuVar38,param_3);
              if ((cVar8 != '\0') && (cVar8 = FUN_00a28aa4(pppppuVar38), cVar8 != '\0'))
              goto LAB_00b21040;
            }
            else if (pppppuVar38 == param_4) goto LAB_00b21040;
            uVar9 = *(uint *)(param_5 + 1);
            if (*(uint *)((long)param_5 + 0xc) <= uVar9) {
              FUN_00ffe354(param_5,param_5 + 2,0,8);
              uVar9 = *(uint *)(param_5 + 1);
            }
            *(ulong ******)(*param_5 + (ulong)uVar9 * 8) = pppppuVar38;
            *(int *)(param_5 + 1) = (int)param_5[1] + 1;
            (**(code **)(*(long *)*param_1 + 0xf8))((long *)*param_1,pppppuVar38,0);
            local_170 = 0;
            local_180 = (void *)0x0;
            local_178 = 0;
            local_174 = 0;
            local_160 = 0;
            local_15c = 4;
            local_168 = auStack_158;
            pppppuVar15 = (ulong *****)param_3[4];
            while (pppppuVar15 != pppppuVar1) {
              pppppuVar14 = pppppuVar15;
              if (((pppppuVar15 == (ulong *****)0x0) || (((uint)*pppppuVar15 >> 2 & 1) == 0)) &&
                 ((*(ushort *)((long)pppppuVar15 + 0x36) >> 3 & 1) != 0)) {
                do {
                  pppppuVar14 = (ulong *****)pppppuVar14[1];
                } while ((*(ushort *)((long)pppppuVar14 + 0x36) >> 3 & 1) != 0);
              }
              pppppuVar14 = (ulong *****)pppppuVar14[1];
              if ((*(short *)pppppuVar15[3] == 0) || (*(short *)pppppuVar15[3] == 0x2d)) {
                FUN_00b1efd4(param_1,pppppuVar15,param_3,pppppuVar38,&local_180,&local_168,
                             &local_198,1);
                pppppuVar15 = pppppuVar14;
              }
              else {
                FUN_00b1fb10(param_1,pppppuVar15,param_3,pppppuVar38,&local_180,&local_198);
                pppppuVar15 = pppppuVar14;
              }
            }
            FUN_00b1c304(param_1,pppppuVar38,&local_168,param_6);
            local_1a8 = (ulong *****)0x0;
            local_1a0 = 0;
            local_128 = local_118;
            local_120 = 0;
            uStack_11c = 4;
            pcVar5 = *(code **)(*(long *)*param_1 + 0xe8);
            if (pcVar5 != (code *)&LAB_00661620) {
              (*pcVar5)((long *)*param_1,pppppuVar38,&local_1a8,&local_1a0,&local_128,0);
            }
            pppppuVar15 = (ulong *****)param_3[4];
            if (pppppuVar15 == pppppuVar1) {
              iVar11 = -1;
LAB_00b21900:
              do {
                cVar7 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(0x13bb678,0x10);
                if (bVar6) {
                  cVar7 = ExclusiveMonitorsStatus();
                  DAT_013bb678 = DAT_013bb678 + iVar11;
                }
              } while (cVar7 != '\0');
              if (DAT_013bb67c == '\0') {
                FUN_01002ae4();
              }
            }
            else {
              iVar24 = 0;
              do {
                iVar11 = iVar24;
                pppppuVar15 = (ulong *****)pppppuVar15[1];
                iVar24 = iVar11 + 1;
              } while (pppppuVar15 != pppppuVar1);
              if (iVar11 != 0) goto LAB_00b21900;
            }
            FUN_00a27b50(pppppuVar38,pppppuVar38[0xb],0);
            ppppuVar39 = param_3[0xc];
            for (ppppuVar37 = param_3[0xb]; ppppuVar37 != ppppuVar39; ppppuVar37 = ppppuVar37 + 1) {
              pppuVar40 = *ppppuVar37;
              uVar10 = FUN_00a410cc(param_1[2],param_3,pppuVar40);
              FUN_00a270f0(pppppuVar38,pppuVar40,uVar10);
            }
            do {
              cVar7 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(0x13bb638,0x10);
              if (bVar6) {
                cVar7 = ExclusiveMonitorsStatus();
                DAT_013bb638 = DAT_013bb638 + 1;
              }
            } while (cVar7 != '\0');
            if (DAT_013bb63c == '\0') {
              FUN_01002ae4();
            }
            if (local_128 != local_118) {
              free(local_128);
            }
            if (local_168 != auStack_158) {
              free(local_168);
            }
            ppppppuVar28 = ppppppuVar28 + 1;
            cVar7 = '\x01';
            operator_delete(local_180);
            if (ppppppuVar13 == ppppppuVar28) break;
            goto LAB_00b21050;
          }
        }
      }
LAB_00b21040:
      ppppppuVar28 = ppppppuVar28 + 1;
    } while (ppppppuVar13 != ppppppuVar28);
  }
  local_1d0 = (ulong *******)&local_128;
  if (param_4 == (ulong *****)0x0) {
    param_4 = (ulong *****)*param_3;
  }
  local_1a8 = (ulong *****)0x0;
  local_128 = local_118;
  local_1a0 = 0;
  local_120 = 0;
  uStack_11c = 4;
  if (((int)((long)param_4[0xc] - (long)param_4[0xb] >> 3) == 1) &&
     (pppppuVar38 = (ulong *****)*param_4[0xb], pppppuVar38 == param_3)) {
    pcVar5 = *(code **)(*(long *)*param_1 + 0xe8);
    if ((((pcVar5 != (code *)&LAB_00661620) &&
         ((cVar8 = (*pcVar5)((long *)*param_1,param_4,&local_1a8,&local_1a0,local_1d0,0),
          cVar8 == '\0' && (local_120 == 0)))) &&
        ((param_3 == local_1a8 || (local_1a8 == (ulong *****)0x0)))) &&
       (((int)((long)pppppuVar38[9] - (long)pppppuVar38[8] >> 3) == 1 &&
        (*(char *)((long)pppppuVar38 + 0xb5) == '\0')))) {
      (**(code **)(*(long *)*param_1 + 0xf8))((long *)*param_1,param_4,0);
      if (*(char *)(param_1 + 6) != '\0') {
        local_170 = 0;
        local_168 = auStack_158;
        local_180 = (void *)0x0;
        local_178 = 0;
        local_174 = 0;
        local_160 = 0;
        local_15c = 4;
        pppppuVar15 = (ulong *****)pppppuVar38[4];
        if (pppppuVar15 != pppppuVar1) {
          sVar3 = *(short *)pppppuVar15[3];
          while( true ) {
            if ((sVar3 != 0) && (sVar3 != 0x2d)) goto LAB_00b21cdc;
            pppppuVar14 = pppppuVar15;
            if ((((uint)*pppppuVar15 >> 2 & 1) == 0) &&
               ((*(ushort *)((long)pppppuVar15 + 0x36) >> 3 & 1) != 0)) {
              do {
                pppppuVar14 = (ulong *****)pppppuVar14[1];
              } while ((*(ushort *)((long)pppppuVar14 + 0x36) >> 3 & 1) != 0);
            }
            pppppuVar14 = (ulong *****)pppppuVar14[1];
            FUN_00b1efd4(param_1,pppppuVar15,pppppuVar38,param_4,&local_180,&local_168,&local_198,1)
            ;
            if (pppppuVar1 == pppppuVar14) break;
            sVar3 = *(short *)pppppuVar14[3];
            pppppuVar15 = pppppuVar14;
          }
        }
        goto LAB_00b21d3c;
      }
      (**(code **)(*(long *)*param_1 + 0xf8))((long *)*param_1,param_4,0);
      pppppuVar15 = (ulong *****)pppppuVar38[4];
      if ((pppppuVar15 != pppppuVar1) && (param_4 + 3 != pppppuVar1)) {
        if (pppppuVar38 != param_4) {
          thunk_FUN_00a24168(param_4 + 2,pppppuVar38 + 2,pppppuVar15,pppppuVar1);
        }
        if (pppppuVar1 != pppppuVar15) {
          ppppuVar37 = pppppuVar38[3];
          *(ulong ******)(((ulong)*pppppuVar15 & 0xfffffffffffffff8) + 8) = pppppuVar1;
          pppppuVar38[3] =
               (ulong ****)((ulong)pppppuVar38[3] & 7 | (ulong)*pppppuVar15 & 0xfffffffffffffff8);
          ppppuVar39 = param_4[3];
          *(ulong ******)(((ulong)ppppuVar37 & 0xfffffffffffffff8) + 8) = param_4 + 3;
          *pppppuVar15 = (ulong ****)
                         ((ulong)*pppppuVar15 & 7 | (ulong)ppppuVar39 & 0xfffffffffffffff8);
          *(ulong ******)(((ulong)ppppuVar39 & 0xfffffffffffffff8) + 8) = pppppuVar15;
          param_4[3] = (ulong ****)((ulong)param_4[3] & 7 | (ulong)ppppuVar37 & 0xfffffffffffffff8);
        }
      }
      goto LAB_00b21d70;
    }
  }
  if ((cVar7 != '\0') && (*(char *)(param_1 + 6) != '\0')) {
LAB_00b21368:
    ppppppuVar13 = local_50 + local_48;
    if (local_50 != ppppppuVar13) {
      ppppppuVar28 = local_50;
      do {
        pppppuVar38 = *ppppppuVar28;
        puVar18 = (undefined8 *)*param_5;
        lVar17 = (long)((ulong)*(uint *)(param_5 + 1) * 8) >> 5;
        puVar2 = puVar18 + *(uint *)(param_5 + 1);
        if (lVar17 == 0) {
LAB_00b21430:
          lVar17 = (long)puVar2 - (long)puVar18 >> 3;
          if (lVar17 == 2) {
LAB_00b21938:
            if (pppppuVar38 != (ulong *****)*puVar18) {
              puVar18 = puVar18 + 1;
LAB_00b21948:
              if (pppppuVar38 != (ulong *****)*puVar18) goto LAB_00b21450;
            }
            goto joined_r0x00b218d8;
          }
          if (lVar17 == 3) {
            if (pppppuVar38 == (ulong *****)*puVar18) goto joined_r0x00b218d8;
            puVar18 = puVar18 + 1;
            goto LAB_00b21938;
          }
          if (lVar17 == 1) goto LAB_00b21948;
LAB_00b21450:
          iVar11 = (int)((long)pppppuVar38[0xc] - (long)pppppuVar38[0xb] >> 3);
joined_r0x00b21464:
          if (iVar11 == 1) {
            pppppuVar15 = (ulong *****)param_3[4];
            local_170 = 0;
            local_180 = (void *)0x0;
            local_178 = 0;
            local_174 = 0;
            local_160 = 0;
            local_15c = 4;
            local_168 = auStack_158;
            if (pppppuVar15 != pppppuVar1) {
              if ((*(short *)pppppuVar15[3] == 0) || (*(short *)pppppuVar15[3] == 0x2d)) {
                while( true ) {
                  pppppuVar14 = pppppuVar15;
                  if ((((uint)*pppppuVar15 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)pppppuVar15 + 0x36) >> 3 & 1) != 0)) {
                    do {
                      pppppuVar14 = (ulong *****)pppppuVar14[1];
                    } while ((*(ushort *)((long)pppppuVar14 + 0x36) >> 3 & 1) != 0);
                  }
                  pppppuVar14 = (ulong *****)pppppuVar14[1];
                  FUN_00b1efd4(param_1,pppppuVar15,param_3,pppppuVar38,&local_180,&local_168,
                               &local_198,0);
                  if ((pppppuVar1 == pppppuVar14) ||
                     ((*(short *)pppppuVar14[3] != 0 && (*(short *)pppppuVar14[3] != 0x2d)))) break;
                  pppppuVar15 = pppppuVar14;
                }
              }
            }
            FUN_00b1c304(param_1,pppppuVar38,&local_168,param_6);
            if (local_168 != auStack_158) {
              free(local_168);
            }
            operator_delete(local_180);
          }
        }
        else {
          if (pppppuVar38 != (ulong *****)*puVar18) {
            if (pppppuVar38 == (ulong *****)puVar18[1]) {
              puVar18 = puVar18 + 1;
            }
            else if (pppppuVar38 == (ulong *****)puVar18[2]) {
              puVar18 = puVar18 + 2;
            }
            else {
              puVar19 = puVar18;
              if (pppppuVar38 != (ulong *****)puVar18[3]) {
                while( true ) {
                  lVar17 = lVar17 + -1;
                  puVar18 = puVar19 + 4;
                  if (lVar17 == 0) break;
                  if (pppppuVar38 == (ulong *****)puVar19[4]) goto joined_r0x00b218d8;
                  if (pppppuVar38 == (ulong *****)puVar19[5]) {
                    puVar18 = puVar19 + 5;
                    goto joined_r0x00b218d8;
                  }
                  if (pppppuVar38 == (ulong *****)puVar19[6]) {
                    puVar19 = puVar19 + 6;
joined_r0x00b218c8:
                    if (puVar2 == puVar19) goto LAB_00b21764;
                    goto LAB_00b21468;
                  }
                  if (pppppuVar38 == (ulong *****)puVar19[7]) {
                    puVar19 = puVar19 + 7;
                    goto joined_r0x00b218c8;
                  }
                  puVar19 = puVar18;
                }
                goto LAB_00b21430;
              }
              puVar18 = puVar18 + 3;
            }
          }
joined_r0x00b218d8:
          if (puVar2 == puVar18) {
LAB_00b21764:
            iVar11 = (int)((long)pppppuVar38[0xc] - (long)pppppuVar38[0xb] >> 3);
            goto joined_r0x00b21464;
          }
        }
LAB_00b21468:
        ppppppuVar28 = ppppppuVar28 + 1;
      } while (ppppppuVar13 != ppppppuVar28);
    }
    goto LAB_00b21474;
  }
LAB_00b21478:
  if (local_128 != local_118) {
    free(local_128);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  if ((local_98 & 1) == 0) {
    operator_delete(local_90);
  }
LAB_00b214b8:
  operator_delete(local_198);
  return cVar7;
LAB_00b21cdc:
  while( true ) {
    pppppuVar14 = pppppuVar15;
    if ((((uint)*pppppuVar15 >> 2 & 1) == 0) &&
       ((*(ushort *)((long)pppppuVar15 + 0x36) >> 3 & 1) != 0)) {
      do {
        pppppuVar14 = (ulong *****)pppppuVar14[1];
      } while ((*(ushort *)((long)pppppuVar14 + 0x36) >> 3 & 1) != 0);
    }
    pppppuVar14 = (ulong *****)pppppuVar14[1];
    FUN_00b1fb10(param_1,pppppuVar15,pppppuVar38,param_4,&local_180,&local_198);
    FUN_00a5a078(pppppuVar15);
    if (pppppuVar1 == pppppuVar14) break;
    pppppuVar15 = pppppuVar14;
    if (pppppuVar14 == (ulong *****)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb21d3c);
      (*pcVar5)();
    }
  }
LAB_00b21d3c:
  FUN_00b1c304(param_1,param_4,&local_168,param_6);
  if (local_168 != auStack_158) {
    free(local_168);
  }
  operator_delete(local_180);
LAB_00b21d70:
  FUN_00a27b50(param_4,param_4[0xb],0);
  FUN_00a27e30(param_4,pppppuVar38);
  uVar9 = *(uint *)(param_5 + 1);
  if (*(uint *)((long)param_5 + 0xc) <= uVar9) {
    FUN_00ffe354(param_5,param_5 + 2,0,8);
    uVar9 = *(uint *)(param_5 + 1);
  }
  *(ulong ******)(*param_5 + (ulong)uVar9 * 8) = param_4;
  *(int *)(param_5 + 1) = (int)param_5[1] + 1;
  if (*(char *)(param_1 + 6) != '\0') goto LAB_00b21368;
LAB_00b21474:
  cVar7 = '\x01';
  goto LAB_00b21478;
}

