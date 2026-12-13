// 功能：功能未能确认；可见将 0 写入 pppppppuVar22 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0073006c
// address: 0x73006c
// body: available
// range: 0x73006c-0x730fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007300a8) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0073006c(long param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  byte bVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  ulong *******pppppppuVar8;
  undefined8 *puVar9;
  ulong *******pppppppuVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  ulong *******pppppppuVar14;
  int *piVar15;
  ulong *****pppppuVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  ulong *******pppppppuVar22;
  int iVar23;
  ulong *******pppppppuVar24;
  int iVar25;
  ulong *******pppppppuVar26;
  long lVar27;
  ulong ******ppppppuVar28;
  ulong uVar29;
  ulong ******ppppppuVar30;
  ulong ******ppppppuVar31;
  long lVar32;
  undefined1 uStack0000000000000000;
  long local_b0;
  ulong *******local_88;
  uint local_80;
  ulong ******local_78 [6];
  uint local_48;
  int local_44;
  ulong *******local_40;
  uint local_38;
  ulong ******local_30;
  undefined4 local_28;
  ulong ******local_20;
  undefined4 local_18;
  ulong ******local_10;
  undefined4 local_8;
  
  local_48 = (uint)((byte)local_48 | 1);
  local_48 = local_48 & 1;
  local_44 = 0;
  for (pppppppuVar8 = (ulong *******)&local_40;
      (ulong *******)&uStack0000000000000000 != pppppppuVar8; pppppppuVar8 = pppppppuVar8 + 2) {
    if (pppppppuVar8 != (ulong *******)0x0) {
      *pppppppuVar8 = (ulong ******)0xfffffffffffffff8;
    }
  }
  lVar27 = *(long *)(param_2 + 0x20);
  param_2 = param_2 + 0x18;
  piVar1 = (int *)(param_1 + 0x14);
  if (lVar27 != param_2) {
    piVar2 = (int *)(param_1 + 0x18);
    lVar7 = (long)piVar2 - (long)piVar1 >> 2;
    do {
      while( true ) {
        if (lVar27 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x730148);
          (*pcVar5)();
        }
        iVar25 = *(int *)(lVar27 + -0x14);
        if (iVar25 != 0) break;
LAB_00730174:
        lVar27 = *(long *)(lVar27 + 8);
        if (param_2 == lVar27) goto LAB_00730180;
      }
      piVar15 = piVar1;
      if (lVar7 != 2) {
        if (lVar7 == 3) {
          if (iVar25 == *(int *)(param_1 + 0x14)) goto LAB_00730398;
          if (iVar25 != *(int *)(param_1 + 0x18)) {
            piVar15 = piVar2;
            goto LAB_00730164;
          }
        }
        else if (lVar7 == 1) goto LAB_00730168;
        goto LAB_00730174;
      }
      if (iVar25 != *(int *)(param_1 + 0x14)) {
LAB_00730164:
        piVar15 = piVar15 + 1;
LAB_00730168:
        if (iVar25 != *piVar15) goto LAB_00730174;
      }
LAB_00730398:
      if ((piVar2 == piVar15) || (lVar32 = *(long *)(lVar27 + -0x30), lVar32 == 0))
      goto LAB_00730174;
LAB_007303a8:
      do {
        lVar13 = FUN_00f0b6b8(lVar32);
        pppppppuVar8 = local_40;
        ppppppuVar28 = *(ulong *******)(*(long *)(lVar13 + 0x28) + 0x38);
        if ((local_48 & 1) == 0) {
          uVar18 = 0;
          if (local_38 != 0) {
            uVar6 = local_38 - 1;
            pppppppuVar14 = local_40;
            goto LAB_00730488;
          }
LAB_007303d8:
          local_48 = (uint)((byte)local_48 | 1);
          uVar29 = uVar18;
LAB_007303f0:
          local_44 = 0;
          uVar6 = local_48 & 1;
          bVar4 = (byte)uVar6;
          if (uVar6 == 0) {
            lVar20 = uVar18 << 4;
            pppppppuVar14 = local_40;
          }
          else {
            lVar20 = 0x40;
            pppppppuVar14 = (ulong *******)&local_40;
          }
          pppppppuVar22 = (ulong *******)((long)pppppppuVar14 + lVar20);
          for (; pppppppuVar22 != pppppppuVar14; pppppppuVar14 = pppppppuVar14 + 2) {
            if (pppppppuVar14 != (ulong *******)0x0) {
              *pppppppuVar14 = (ulong ******)0xfffffffffffffff8;
            }
          }
          local_48 = uVar6;
          if (pppppppuVar8 != pppppppuVar8 + uVar29 * 2) {
            pppppppuVar14 = pppppppuVar8;
            do {
              ppppppuVar30 = *pppppppuVar14;
              if ((ppppppuVar30 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar30 != (ulong ******)0xfffffffffffffff0)) {
                uVar19 = (uint)ppppppuVar30;
                if (uVar6 == 0) {
                  if (local_38 == 0) goto LAB_00730474;
                  uVar6 = local_38 - 1;
                  uVar18 = (ulong)(uVar6 & (uVar19 >> 4 ^ uVar19 >> 9));
                  pppppppuVar22 = local_40 + uVar18 * 2;
                  ppppppuVar31 = local_40[uVar18 * 2];
                  pppppppuVar10 = local_40;
                }
                else {
                  uVar6 = 3;
                  uVar18 = (ulong)(((uint)((ulong)ppppppuVar30 >> 4) & 0xfffffff ^ uVar19 >> 9) & 3)
                  ;
                  pppppppuVar22 = (ulong *******)(&local_40 + uVar18 * 2);
                  ppppppuVar31 = (ulong ******)(&local_40)[uVar18 * 2];
                  pppppppuVar10 = (ulong *******)&local_40;
                }
                if ((ppppppuVar30 != ppppppuVar31) &&
                   (ppppppuVar31 != (ulong ******)0xfffffffffffffff8)) {
                  iVar25 = 1;
                  pppppppuVar24 = (ulong *******)0x0;
                  do {
                    if ((pppppppuVar24 == (ulong *******)0x0) &&
                       (ppppppuVar31 == (ulong ******)0xfffffffffffffff0)) {
                      pppppppuVar24 = pppppppuVar22;
                    }
                    uVar19 = (int)uVar18 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar18 = (ulong)(uVar19 & uVar6);
                    pppppppuVar22 = pppppppuVar10 + uVar18 * 2;
                    ppppppuVar31 = pppppppuVar10[uVar18 * 2];
                    if (ppppppuVar30 == ppppppuVar31) goto LAB_00730598;
                  } while (ppppppuVar31 != (ulong ******)0xfffffffffffffff8);
                  if (pppppppuVar24 != (ulong *******)0x0) {
                    pppppppuVar22 = pppppppuVar24;
                  }
                }
LAB_00730598:
                *pppppppuVar22 = ppppppuVar30;
                *(undefined4 *)(pppppppuVar22 + 1) = *(undefined4 *)(pppppppuVar14 + 1);
                uVar6 = local_48 & 1;
                local_48 = uVar6 | ((local_48 >> 1) + 1) * 2;
              }
              pppppppuVar14 = pppppppuVar14 + 2;
            } while (pppppppuVar8 + uVar29 * 2 != pppppppuVar14);
            bVar4 = (byte)uVar6;
          }
          uVar6 = (uint)bVar4;
          operator_delete(pppppppuVar8);
joined_r0x00730850:
          if (uVar6 == 0) {
            if (local_38 == 0) {
              iVar25 = (local_48 >> 1) + 1;
              goto LAB_007305f8;
            }
            uVar6 = local_38 - 1;
            pppppppuVar8 = local_40;
          }
          else {
            uVar6 = 3;
            pppppppuVar8 = (ulong *******)&local_40;
          }
          uVar18 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar28 >> 4) & 0xfffffff ^
                                   (uint)ppppppuVar28 >> 9));
          pppppppuVar14 = pppppppuVar8 + uVar18 * 2;
          ppppppuVar30 = pppppppuVar8[uVar18 * 2];
          if ((ppppppuVar28 != ppppppuVar30) && (ppppppuVar30 != (ulong ******)0xfffffffffffffff8))
          {
            iVar25 = 1;
            pppppppuVar22 = (ulong *******)0x0;
            do {
              if ((pppppppuVar22 == (ulong *******)0x0) &&
                 (ppppppuVar30 == (ulong ******)0xfffffffffffffff0)) {
                pppppppuVar22 = pppppppuVar14;
              }
              uVar19 = (int)uVar18 + iVar25;
              iVar25 = iVar25 + 1;
              uVar18 = (ulong)(uVar19 & uVar6);
              pppppppuVar14 = pppppppuVar8 + uVar18 * 2;
              ppppppuVar30 = pppppppuVar8[uVar18 * 2];
              if (ppppppuVar28 == ppppppuVar30) goto LAB_0073087c;
            } while (ppppppuVar30 != (ulong ******)0xfffffffffffffff8);
            if (pppppppuVar22 != (ulong *******)0x0) {
              iVar25 = (local_48 >> 1) + 1;
              goto LAB_00730650;
            }
          }
LAB_0073087c:
          iVar25 = (local_48 >> 1) + 1;
          pppppppuVar22 = pppppppuVar14;
LAB_00730650:
          local_48 = local_48 & 1 | iVar25 << 1;
          if (*pppppppuVar22 != (ulong ******)0xfffffffffffffff8) {
            local_44 = local_44 + -1;
          }
          *pppppppuVar22 = ppppppuVar28;
          *(undefined4 *)(pppppppuVar22 + 1) = 0;
          pppppppuVar10 = pppppppuVar22;
        }
        else {
          uVar6 = 3;
          pppppppuVar14 = (ulong *******)&local_40;
LAB_00730488:
          uVar19 = (uint)((ulong)ppppppuVar28 >> 9);
          uVar21 = (uint)((ulong)ppppppuVar28 >> 4) & 0xfffffff;
          uVar18 = (ulong)(uVar6 & (uVar19 & 0x7fffff ^ uVar21));
          pppppppuVar22 = pppppppuVar14 + uVar18 * 2;
          ppppppuVar30 = pppppppuVar14[uVar18 * 2];
          pppppppuVar10 = pppppppuVar22;
          if (ppppppuVar28 != ppppppuVar30) {
            if (ppppppuVar30 != (ulong ******)0xfffffffffffffff8) {
              iVar25 = 1;
              pppppppuVar22 = (ulong *******)0x0;
              do {
                if ((pppppppuVar22 == (ulong *******)0x0) &&
                   (ppppppuVar30 == (ulong ******)0xfffffffffffffff0)) {
                  pppppppuVar22 = pppppppuVar10;
                }
                uVar17 = (int)uVar18 + iVar25;
                iVar25 = iVar25 + 1;
                uVar18 = (ulong)(uVar17 & uVar6);
                pppppppuVar10 = pppppppuVar14 + uVar18 * 2;
                ppppppuVar30 = pppppppuVar14[uVar18 * 2];
                if (ppppppuVar28 == ppppppuVar30) goto LAB_007304ac;
              } while (ppppppuVar30 != (ulong ******)0xfffffffffffffff8);
              if (pppppppuVar22 == (ulong *******)0x0) {
                pppppppuVar22 = pppppppuVar10;
              }
            }
            iVar25 = (local_48 >> 1) + 1;
            if ((local_48 & 1) == 0) {
              uVar29 = (ulong)local_38;
              if (local_38 * 3 <= (uint)(iVar25 * 4)) {
                uVar18 = uVar29;
                if (local_38 * 2 < 4) goto LAB_007303d8;
                uVar6 = local_38 * 2 - 1;
                uVar6 = uVar6 | uVar6 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                local_40 = operator_new((ulong)uVar6 << 4);
                uVar18 = (ulong)uVar6;
                local_38 = uVar6;
                goto LAB_007303f0;
              }
              if (local_38 >> 3 < (local_38 - local_44) - iVar25) goto LAB_00730650;
              if (local_38 < 4) {
                local_48 = (uint)((byte)local_48 | 1);
                pppppppuVar14 = local_40 + uVar29 * 2;
                local_48 = local_48 & 1;
LAB_00730f00:
                lVar20 = 0x40;
                pppppppuVar22 = (ulong *******)&local_40;
              }
              else {
                uVar6 = local_38 - 1 | local_38 - 1 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                local_40 = operator_new((ulong)uVar6 << 4);
                local_48 = local_48 & 1;
                local_38 = uVar6;
                pppppppuVar14 = pppppppuVar8 + uVar29 * 2;
                if (local_48 != 0) goto LAB_00730f00;
                lVar20 = (ulong)uVar6 << 4;
                pppppppuVar22 = local_40;
              }
              local_44 = 0;
              pppppppuVar10 = (ulong *******)((long)pppppppuVar22 + lVar20);
              for (; pppppppuVar10 != pppppppuVar22; pppppppuVar22 = pppppppuVar22 + 2) {
                if (pppppppuVar22 != (ulong *******)0x0) {
                  *pppppppuVar22 = (ulong ******)0xfffffffffffffff8;
                }
              }
              uVar6 = local_48;
              if (pppppppuVar8 != pppppppuVar14) {
                pppppppuVar22 = pppppppuVar8;
                do {
                  ppppppuVar30 = *pppppppuVar22;
                  if ((ppppppuVar30 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar30 != (ulong ******)0xfffffffffffffff0)) {
                    uVar17 = (uint)ppppppuVar30;
                    if (uVar6 == 0) {
                      if (local_38 == 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1000,0x730df8);
                        ppppppuRam0000000000000000 = ppppppuVar30;
                        (*pcVar5)();
                      }
                      uVar6 = local_38 - 1;
                      uVar18 = (ulong)(uVar6 & (uVar17 >> 4 ^ uVar17 >> 9));
                      pppppppuVar10 = local_40 + uVar18 * 2;
                      ppppppuVar31 = local_40[uVar18 * 2];
                      pppppppuVar24 = local_40;
                    }
                    else {
                      uVar6 = 3;
                      uVar18 = (ulong)(((uint)((ulong)ppppppuVar30 >> 4) & 0xfffffff ^ uVar17 >> 9)
                                      & 3);
                      pppppppuVar10 = (ulong *******)(&local_40 + uVar18 * 2);
                      ppppppuVar31 = (ulong ******)(&local_40)[uVar18 * 2];
                      pppppppuVar24 = (ulong *******)&local_40;
                    }
                    if ((ppppppuVar30 != ppppppuVar31) &&
                       (ppppppuVar31 != (ulong ******)0xfffffffffffffff8)) {
                      iVar25 = 1;
                      pppppppuVar26 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar26 == (ulong *******)0x0) &&
                           (ppppppuVar31 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar26 = pppppppuVar10;
                        }
                        uVar17 = (int)uVar18 + iVar25;
                        iVar25 = iVar25 + 1;
                        uVar18 = (ulong)(uVar17 & uVar6);
                        pppppppuVar10 = pppppppuVar24 + uVar18 * 2;
                        ppppppuVar31 = pppppppuVar24[uVar18 * 2];
                        if (ppppppuVar30 == ppppppuVar31) goto LAB_00730e20;
                      } while (ppppppuVar31 != (ulong ******)0xfffffffffffffff8);
                      if (pppppppuVar26 != (ulong *******)0x0) {
                        pppppppuVar10 = pppppppuVar26;
                      }
                    }
LAB_00730e20:
                    *pppppppuVar10 = ppppppuVar30;
                    *(undefined4 *)(pppppppuVar10 + 1) = *(undefined4 *)(pppppppuVar22 + 1);
                    uVar6 = local_48 & 1;
                    local_48 = uVar6 | ((local_48 >> 1) + 1) * 2;
                  }
                  pppppppuVar22 = pppppppuVar22 + 2;
                } while (pppppppuVar14 != pppppppuVar22);
              }
              operator_delete(pppppppuVar8);
              iVar25 = (local_48 >> 1) + 1;
            }
            else {
              if (0xb < (uint)(iVar25 * 4)) {
                if ((local_40 == (ulong *******)&DAT_fffffffffffffff8) ||
                   (local_40 == (ulong *******)&DAT_fffffffffffffff0)) {
                  pppppppuVar8 = (ulong *******)&local_88;
                }
                else {
                  local_88 = local_40;
                  local_80 = local_38;
                  pppppppuVar8 = local_78;
                }
                if ((local_30 != (ulong ******)0xfffffffffffffff8) &&
                   (local_30 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar8 != (ulong *******)0x0) {
                    *pppppppuVar8 = local_30;
                  }
                  if (pppppppuVar8 != (ulong *******)&DAT_fffffffffffffff8) {
                    *(undefined4 *)(pppppppuVar8 + 1) = local_28;
                  }
                  pppppppuVar8 = pppppppuVar8 + 2;
                }
                if ((local_20 != (ulong ******)0xfffffffffffffff8) &&
                   (local_20 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar8 != (ulong *******)0x0) {
                    *pppppppuVar8 = local_20;
                  }
                  if (pppppppuVar8 != (ulong *******)&DAT_fffffffffffffff8) {
                    *(undefined4 *)(pppppppuVar8 + 1) = local_18;
                  }
                  pppppppuVar8 = pppppppuVar8 + 2;
                }
                if ((local_10 != (ulong ******)0xfffffffffffffff8) &&
                   (local_10 != (ulong ******)0xfffffffffffffff0)) {
                  if (pppppppuVar8 != (ulong *******)0x0) {
                    *pppppppuVar8 = local_10;
                  }
                  if (pppppppuVar8 != (ulong *******)&DAT_fffffffffffffff8) {
                    *(undefined4 *)(pppppppuVar8 + 1) = local_8;
                  }
                  pppppppuVar8 = pppppppuVar8 + 2;
                }
                local_b0 = 0x400;
                local_48 = local_48 & 0xfffffffe;
                pppppppuVar14 = operator_new(0x400);
                uVar6 = local_48 & 1;
                local_40 = pppppppuVar14;
                local_38 = 0x40;
                if (uVar6 != 0) {
                  local_b0 = 0x40;
                  pppppppuVar14 = (ulong *******)&local_40;
                }
                pppppppuVar22 = (ulong *******)((long)pppppppuVar14 + local_b0);
                while( true ) {
                  pppppppuVar10 = (ulong *******)&local_88;
                  local_48 = uVar6;
                  if (pppppppuVar22 == pppppppuVar14) break;
                  if (pppppppuVar14 != (ulong *******)0x0) {
                    *pppppppuVar14 = (ulong ******)0xfffffffffffffff8;
                  }
                  pppppppuVar14 = pppppppuVar14 + 2;
                }
                for (; local_44 = 0, pppppppuVar8 != pppppppuVar10;
                    pppppppuVar10 = pppppppuVar10 + 2) {
                  ppppppuVar30 = *pppppppuVar10;
                  if ((ppppppuVar30 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar30 != (ulong ******)0xfffffffffffffff0)) {
                    if (uVar6 == 0) {
                      if (local_38 == 0) goto LAB_00730474;
                      uVar6 = local_38 - 1;
                      pppppppuVar14 = local_40;
                    }
                    else {
                      uVar6 = 3;
                      pppppppuVar14 = (ulong *******)&local_40;
                    }
                    uVar18 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar30 >> 4) & 0xfffffff ^
                                             (uint)ppppppuVar30 >> 9));
                    pppppppuVar22 = pppppppuVar14 + uVar18 * 2;
                    ppppppuVar31 = pppppppuVar14[uVar18 * 2];
                    if ((ppppppuVar30 != ppppppuVar31) &&
                       (ppppppuVar31 != (ulong ******)0xfffffffffffffff8)) {
                      iVar25 = 1;
                      pppppppuVar24 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar24 == (ulong *******)0x0) &&
                           (ppppppuVar31 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar24 = pppppppuVar22;
                        }
                        uVar19 = (int)uVar18 + iVar25;
                        iVar25 = iVar25 + 1;
                        uVar18 = (ulong)(uVar19 & uVar6);
                        pppppppuVar22 = pppppppuVar14 + uVar18 * 2;
                        ppppppuVar31 = pppppppuVar14[uVar18 * 2];
                        if (ppppppuVar30 == ppppppuVar31) goto LAB_0073081c;
                      } while (ppppppuVar31 != (ulong ******)0xfffffffffffffff8);
                      if (pppppppuVar24 != (ulong *******)0x0) {
                        pppppppuVar22 = pppppppuVar24;
                      }
                    }
LAB_0073081c:
                    uVar3 = *(undefined4 *)(pppppppuVar10 + 1);
                    *pppppppuVar22 = ppppppuVar30;
                    *(undefined4 *)(pppppppuVar22 + 1) = uVar3;
                    uVar6 = local_48 & 1;
                    local_48 = uVar6 | ((local_48 >> 1) + 1) * 2;
                  }
                }
                goto joined_r0x00730850;
              }
              if (iVar25 != 4 - local_44) {
                goto LAB_00730650;
              }
              if ((local_40 == (ulong *******)&DAT_fffffffffffffff8) ||
                 (local_40 == (ulong *******)&DAT_fffffffffffffff0)) {
                pppppppuVar8 = (ulong *******)&local_88;
              }
              else {
                local_88 = local_40;
                local_80 = local_38;
                pppppppuVar8 = local_78;
              }
              if ((local_30 != (ulong ******)0xfffffffffffffff8) &&
                 (local_30 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar8 != (ulong *******)0x0) {
                  *pppppppuVar8 = local_30;
                }
                if (pppppppuVar8 != (ulong *******)&DAT_fffffffffffffff8) {
                  *(undefined4 *)(pppppppuVar8 + 1) = local_28;
                }
                pppppppuVar8 = pppppppuVar8 + 2;
              }
              if ((local_20 != (ulong ******)0xfffffffffffffff8) &&
                 (local_20 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar8 != (ulong *******)0x0) {
                  *pppppppuVar8 = local_20;
                }
                if (pppppppuVar8 != (ulong *******)&DAT_fffffffffffffff8) {
                  *(undefined4 *)(pppppppuVar8 + 1) = local_18;
                }
                pppppppuVar8 = pppppppuVar8 + 2;
              }
              if ((local_10 != (ulong ******)0xfffffffffffffff8) &&
                 (local_10 != (ulong ******)0xfffffffffffffff0)) {
                if (pppppppuVar8 != (ulong *******)0x0) {
                  *pppppppuVar8 = local_10;
                }
                if (pppppppuVar8 != (ulong *******)&DAT_fffffffffffffff8) {
                  *(undefined4 *)(pppppppuVar8 + 1) = local_8;
                }
                pppppppuVar8 = pppppppuVar8 + 2;
              }
              local_48 = local_48 & 0xfffffffe;
              pppppppuVar14 = operator_new(0x400);
              local_44 = 0;
              local_40 = pppppppuVar14;
              uVar6 = local_48 & 1;
              local_38 = 0x40;
              lVar20 = 0x400;
              if (uVar6 != 0) {
                lVar20 = 0x40;
                pppppppuVar14 = (ulong *******)&local_40;
              }
              pppppppuVar22 = (ulong *******)((long)pppppppuVar14 + lVar20);
              for (; pppppppuVar22 != pppppppuVar14; pppppppuVar14 = pppppppuVar14 + 2) {
                if (pppppppuVar14 != (ulong *******)0x0) {
                  *pppppppuVar14 = (ulong ******)0xfffffffffffffff8;
                }
              }
              pppppppuVar14 = (ulong *******)&local_88;
              local_48 = uVar6;
              if ((ulong ********)pppppppuVar8 == &local_88) {
                iVar25 = 1;
              }
              else {
                do {
                  ppppppuVar30 = *pppppppuVar14;
                  if ((ppppppuVar30 != (ulong ******)0xfffffffffffffff8) &&
                     (ppppppuVar30 != (ulong ******)0xfffffffffffffff0)) {
                    if (uVar6 == 0) {
                      if (local_38 == 0) {
LAB_00730474:
                        local_44 = 0;
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1000,0x730480);
                        ppppppuRam0000000000000000 = ppppppuVar30;
                        (*pcVar5)();
                      }
                      uVar6 = local_38 - 1;
                      pppppppuVar22 = local_40;
                    }
                    else {
                      uVar6 = 3;
                      pppppppuVar22 = (ulong *******)&local_40;
                    }
                    uVar18 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar30 >> 4) & 0xfffffff ^
                                             (uint)ppppppuVar30 >> 9));
                    pppppppuVar10 = pppppppuVar22 + uVar18 * 2;
                    ppppppuVar31 = pppppppuVar22[uVar18 * 2];
                    if ((ppppppuVar30 != ppppppuVar31) &&
                       (ppppppuVar31 != (ulong ******)0xfffffffffffffff8)) {
                      iVar25 = 1;
                      pppppppuVar24 = (ulong *******)0x0;
                      do {
                        if ((pppppppuVar24 == (ulong *******)0x0) &&
                           (ppppppuVar31 == (ulong ******)0xfffffffffffffff0)) {
                          pppppppuVar24 = pppppppuVar10;
                        }
                        uVar17 = (int)uVar18 + iVar25;
                        iVar25 = iVar25 + 1;
                        uVar18 = (ulong)(uVar17 & uVar6);
                        pppppppuVar10 = pppppppuVar22 + uVar18 * 2;
                        ppppppuVar31 = pppppppuVar22[uVar18 * 2];
                        if (ppppppuVar30 == ppppppuVar31) goto LAB_00730ab8;
                      } while (ppppppuVar31 != (ulong ******)0xfffffffffffffff8);
                      if (pppppppuVar24 != (ulong *******)0x0) {
                        pppppppuVar10 = pppppppuVar24;
                      }
                    }
LAB_00730ab8:
                    uVar3 = *(undefined4 *)(pppppppuVar14 + 1);
                    *pppppppuVar10 = ppppppuVar30;
                    *(undefined4 *)(pppppppuVar10 + 1) = uVar3;
                    uVar6 = local_48 & 1;
                    local_48 = uVar6 | ((local_48 >> 1) + 1) * 2;
                  }
                  pppppppuVar14 = pppppppuVar14 + 2;
                } while (pppppppuVar14 != pppppppuVar8);
                iVar25 = (local_48 >> 1) + 1;
              }
            }
            if (uVar6 == 0) {
              if (local_38 == 0) {
LAB_007305f8:
                local_48 = local_48 & 1 | iVar25 << 1;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0x730610);
                (*pcVar5)();
              }
              uVar6 = local_38 - 1;
              pppppppuVar8 = local_40;
            }
            else {
              uVar6 = 3;
              pppppppuVar8 = (ulong *******)&local_40;
            }
            uVar18 = (ulong)(uVar6 & (uVar19 & 0x7fffff ^ uVar21));
            pppppppuVar14 = pppppppuVar8 + uVar18 * 2;
            ppppppuVar30 = pppppppuVar8[uVar18 * 2];
            pppppppuVar22 = pppppppuVar14;
            if ((ppppppuVar28 != ppppppuVar30) && (ppppppuVar30 != (ulong ******)0xfffffffffffffff8)
               ) {
              iVar23 = 1;
              pppppppuVar10 = (ulong *******)0x0;
              do {
                if ((pppppppuVar10 == (ulong *******)0x0) &&
                   (ppppppuVar30 == (ulong ******)0xfffffffffffffff0)) {
                  pppppppuVar10 = pppppppuVar14;
                }
                uVar19 = (int)uVar18 + iVar23;
                iVar23 = iVar23 + 1;
                uVar18 = (ulong)(uVar19 & uVar6);
                pppppppuVar14 = pppppppuVar8 + uVar18 * 2;
                ppppppuVar30 = pppppppuVar8[uVar18 * 2];
                pppppppuVar22 = pppppppuVar14;
                if (ppppppuVar28 == ppppppuVar30) goto LAB_00730650;
              } while (ppppppuVar30 != (ulong ******)0xfffffffffffffff8);
              pppppppuVar22 = pppppppuVar10;
              if (pppppppuVar10 == (ulong *******)0x0) {
                pppppppuVar22 = pppppppuVar14;
              }
            }
            goto LAB_00730650;
          }
        }
LAB_007304ac:
        lVar13 = *(long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
        if (*(char *)(lVar13 + 0x10) != '\r') {
          if (*(int *)(param_1 + 0x10) != 0) {
            uVar6 = *(uint *)(pppppppuVar10 + 1);
            uVar18 = 0;
            do {
              lVar13 = uVar18 * 4;
              uVar19 = (int)uVar18 + 1;
              uVar18 = (ulong)uVar19;
              uVar6 = uVar6 | 1 << (ulong)(*(uint *)(*(long *)(param_1 + 8) + lVar13) & 0x1f);
              *(uint *)(pppppppuVar10 + 1) = uVar6;
            } while (uVar19 < *(uint *)(param_1 + 0x10));
          }
LAB_00730508:
          lVar32 = *(long *)(lVar32 + 8);
          if (lVar32 == 0) break;
          goto LAB_007303a8;
        }
        if (*(uint *)(lVar13 + 0x20) < 0x41) {
          uVar18 = *(ulong *)(lVar13 + 0x18);
        }
        else {
          uVar18 = **(ulong **)(lVar13 + 0x18);
        }
        if (*(uint *)(param_1 + 0x10) <= (uint)uVar18) goto LAB_00730508;
        *(uint *)(pppppppuVar10 + 1) =
             *(uint *)(pppppppuVar10 + 1) |
             1 << (ulong)(*(uint *)(*(long *)(param_1 + 8) + (uVar18 & 0xffffffff) * 4) & 0x1f);
        lVar32 = *(long *)(lVar32 + 8);
      } while (lVar32 != 0);
      lVar27 = *(long *)(lVar27 + 8);
    } while (param_2 != lVar27);
  }
LAB_00730180:
  if (local_48 >> 1 == 0) {
    if ((local_48 & 1) == 0) {
      pppppppuVar8 = local_40 + (ulong)local_38 * 2;
      pppppppuVar14 = pppppppuVar8;
    }
    else {
      pppppppuVar8 = (ulong *******)register0x00000008;
      pppppppuVar14 = (ulong *******)register0x00000008;
    }
  }
  else {
    if ((local_48 & 1) == 0) {
      lVar27 = (ulong)local_38 << 4;
      pppppppuVar8 = local_40;
    }
    else {
      lVar27 = 0x40;
      pppppppuVar8 = (ulong *******)&local_40;
    }
    pppppppuVar14 = (ulong *******)((long)pppppppuVar8 + lVar27);
    if ((pppppppuVar14 != pppppppuVar8) &&
       ((*pppppppuVar8 == (ulong ******)0xfffffffffffffff8 ||
        (*pppppppuVar8 == (ulong ******)0xfffffffffffffff0)))) {
      do {
        pppppppuVar8 = pppppppuVar8 + 2;
        if (pppppppuVar14 == pppppppuVar8) break;
      } while ((*pppppppuVar8 == (ulong ******)0xfffffffffffffff8) ||
              (*pppppppuVar8 == (ulong ******)0xfffffffffffffff0));
    }
  }
  uVar6 = local_48 & 1;
  pppppppuVar22 = (ulong *******)register0x00000008;
  if (uVar6 == 0) {
    pppppppuVar22 = local_40 + (ulong)local_38 * 2;
  }
  do {
    if (pppppppuVar8 == pppppppuVar22) {
      if (uVar6 == 0) {
        operator_delete(local_40);
      }
      return;
    }
    ppppppuVar28 = *pppppppuVar8;
    uVar19 = *(uint *)(pppppppuVar8 + 1);
    FUN_00ec4f80(ppppppuVar28);
    puVar9 = (undefined8 *)FUN_00ed90f4();
    lVar27 = FUN_00efcee8(ppppppuVar28,"function_metadata",0x11);
    if ((lVar27 == 0) ||
       (ppppppuVar30 = *(ulong *******)
                        (*(long *)(lVar27 + (ulong)*(uint *)(lVar27 + 8) * -8) + 0x10),
       ppppppuVar30 == (ulong ******)0x0)) {
      ppppppuVar31 = (ulong ******)*ppppppuVar28[5];
      pppppppuVar10 = operator_new(0x18);
      *(undefined1 *)pppppppuVar10 = 0x20;
      pppppppuVar10[1] = ppppppuVar31;
      *(undefined1 *)((long)pppppppuVar10 + 1) = 1;
      *(undefined2 *)((long)pppppppuVar10 + 2) = 0;
      *(undefined4 *)((long)pppppppuVar10 + 4) = 0;
      pppppppuVar10[2] = (ulong ******)0x0;
      puVar11 = (undefined8 *)FUN_00ed90f4(ppppppuVar31);
      ppppppuVar30 = (ulong ******)FUN_0102a4f4(*puVar11,0x80);
      pppppppuVar10[2] = ppppppuVar30;
      FUN_00edb2d0(ppppppuVar31,pppppppuVar10);
      local_88 = pppppppuVar10;
      uVar12 = FUN_00ef5c94(ppppppuVar31,&local_88,1,0,1);
      FUN_00efcc8c(ppppppuVar28,"function_metadata",0x11,uVar12);
      ppppppuVar30 = pppppppuVar10[2];
    }
    pppppuVar16 = ppppppuVar30[0xf];
    if (pppppuVar16 == (ulong *****)0x0) {
      pppppuVar16 = (ulong *****)FUN_0102a4f4(*puVar9,0x50);
      ppppppuVar30[0xf] = pppppuVar16;
    }
    *(uint *)pppppuVar16 = *(uint *)pppppuVar16 | uVar19;
    pppppppuVar10 = pppppppuVar8 + 2;
    do {
      pppppppuVar8 = pppppppuVar10;
      if (pppppppuVar14 == pppppppuVar8) break;
      pppppppuVar10 = pppppppuVar8 + 2;
    } while ((*pppppppuVar8 == (ulong ******)0xfffffffffffffff8) ||
            (*pppppppuVar8 == (ulong ******)0xfffffffffffffff0));
  } while( true );
}

