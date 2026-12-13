// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00b22598
// address: 0xb22598
// body: available
// range: 0xb22598-0xb239f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b225f4) */
/* WARNING: Type propagation algorithm not settling */

char FUN_00b22598(long param_1,undefined1 param_2,long param_3,undefined8 param_4,long *param_5,
                 undefined8 *param_6)

{
  long lVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *__src;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  char cVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong *******pppppppuVar14;
  ulong *******pppppppuVar15;
  int iVar16;
  uint uVar17;
  ulong ******ppppppuVar18;
  short sVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  ulong *******pppppppuVar23;
  ulong *******pppppppuVar24;
  uint uVar25;
  ulong *******pppppppuVar26;
  ulong ******ppppppuVar27;
  ulong *******pppppppuVar28;
  size_t __n;
  undefined8 *puVar29;
  int *piVar30;
  long lVar31;
  undefined8 *puVar32;
  long lVar33;
  long local_220;
  undefined1 auStack_1f8 [48];
  undefined1 *local_1c8;
  uint local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [64];
  undefined1 *local_178;
  int local_170;
  undefined4 local_16c;
  undefined1 auStack_168 [64];
  ulong *******local_128;
  int local_120;
  undefined4 uStack_11c;
  ulong *****local_118 [16];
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
  ulong *****apppppuStack_40 [8];
  
  local_98 = (uint)((byte)local_98 | 1);
  local_94 = 0;
  local_98 = local_98 & 1;
  puVar29 = *(undefined8 **)(param_3 + 0x58);
  puVar32 = *(undefined8 **)(param_3 + 0x60);
  for (pppppppuVar14 = (ulong *******)&local_90; &local_50 != pppppppuVar14;
      pppppppuVar14 = pppppppuVar14 + 1) {
    if (pppppppuVar14 != (ulong *******)0x0) {
      *pppppppuVar14 = (ulong ******)0xfffffffffffffff8;
    }
  }
  local_50 = apppppuStack_40;
  local_48 = 0;
  local_44 = 8;
  pppppppuVar14 = local_90;
  uVar25 = local_88;
  while( true ) {
    local_90 = pppppppuVar14;
    local_88 = uVar25;
    if (puVar32 == puVar29) break;
    if ((local_98 & 1) == 0) {
      uVar20 = 0;
      if (uVar25 != 0) {
        uVar17 = uVar25 - 1;
        pppppppuVar15 = pppppppuVar14;
        goto LAB_00b22708;
      }
LAB_00b22668:
      local_98 = (uint)((byte)local_98 | 1);
      uVar11 = uVar20;
LAB_00b22680:
      local_94 = 0;
      local_98 = local_98 & 1;
      if (local_98 == 0) {
        lVar31 = uVar20 << 3;
        pppppppuVar15 = local_90;
      }
      else {
        lVar31 = 0x40;
        pppppppuVar15 = (ulong *******)&local_90;
      }
      pppppppuVar23 = (ulong *******)((long)pppppppuVar15 + lVar31);
      for (; pppppppuVar23 != pppppppuVar15; pppppppuVar15 = pppppppuVar15 + 1) {
        if (pppppppuVar15 != (ulong *******)0x0) {
          *pppppppuVar15 = (ulong ******)0xfffffffffffffff8;
        }
      }
      for (pppppppuVar15 = pppppppuVar14; pppppppuVar15 != pppppppuVar14 + uVar11;
          pppppppuVar15 = pppppppuVar15 + 1) {
        ppppppuVar18 = *pppppppuVar15;
        if ((ppppppuVar18 != (ulong ******)0xfffffffffffffff8) &&
           (ppppppuVar18 != (ulong ******)0xfffffffffffffff0)) {
          if ((local_98 & 1) == 0) {
            if (local_88 == 0) goto LAB_00b226f4;
            uVar25 = local_88 - 1;
            pppppppuVar23 = local_90;
          }
          else {
            uVar25 = 7;
            pppppppuVar23 = (ulong *******)&local_90;
          }
          uVar20 = (ulong)(uVar25 & ((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^
                                    (uint)ppppppuVar18 >> 9));
          pppppppuVar24 = pppppppuVar23 + uVar20;
          ppppppuVar27 = pppppppuVar23[uVar20];
          if ((ppppppuVar18 != ppppppuVar27) && (ppppppuVar27 != (ulong ******)0xfffffffffffffff8))
          {
            iVar22 = 1;
            pppppppuVar28 = (ulong *******)0x0;
            do {
              if ((pppppppuVar28 == (ulong *******)0x0) &&
                 (ppppppuVar27 == (ulong ******)0xfffffffffffffff0)) {
                pppppppuVar28 = pppppppuVar24;
              }
              uVar17 = (int)uVar20 + iVar22;
              iVar22 = iVar22 + 1;
              uVar20 = (ulong)(uVar17 & uVar25);
              pppppppuVar24 = pppppppuVar23 + uVar20;
              ppppppuVar27 = pppppppuVar23[uVar20];
              if (ppppppuVar18 == ppppppuVar27) goto LAB_00b22c84;
            } while (ppppppuVar27 != (ulong ******)0xfffffffffffffff8);
            if (pppppppuVar28 != (ulong *******)0x0) {
              pppppppuVar24 = pppppppuVar28;
            }
          }
LAB_00b22c84:
          *pppppppuVar24 = ppppppuVar18;
          local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
        }
      }
      operator_delete(pppppppuVar14);
      uVar25 = local_98 & 1;
LAB_00b22cb8:
      if (uVar25 == 0) {
        if (local_88 == 0) {
          iVar22 = (local_98 >> 1) + 1;
LAB_00b22cd4:
          local_98 = local_98 & 1 | iVar22 << 1;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xb22cec);
          (*pcVar7)();
        }
        uVar25 = local_88 - 1;
        pppppppuVar14 = local_90;
      }
      else {
        uVar25 = 7;
        pppppppuVar14 = (ulong *******)&local_90;
      }
      ppppppuVar27 = (ulong ******)*puVar29;
      uVar20 = (ulong)(uVar25 & ((uint)((ulong)ppppppuVar27 >> 4) & 0xfffffff ^
                                (uint)ppppppuVar27 >> 9));
      pppppppuVar15 = pppppppuVar14 + uVar20;
      ppppppuVar18 = pppppppuVar14[uVar20];
      if ((ppppppuVar27 != ppppppuVar18) && (ppppppuVar18 != (ulong ******)0xfffffffffffffff8)) {
        iVar22 = 1;
        pppppppuVar23 = (ulong *******)0x0;
        do {
          if ((pppppppuVar23 == (ulong *******)0x0) &&
             (ppppppuVar18 == (ulong ******)0xfffffffffffffff0)) {
            pppppppuVar23 = pppppppuVar15;
          }
          uVar17 = (int)uVar20 + iVar22;
          iVar22 = iVar22 + 1;
          uVar20 = (ulong)(uVar17 & uVar25);
          pppppppuVar15 = pppppppuVar14 + uVar20;
          ppppppuVar18 = pppppppuVar14[uVar20];
          if (ppppppuVar27 == ppppppuVar18) goto LAB_00b2304c;
        } while (ppppppuVar18 != (ulong ******)0xfffffffffffffff8);
        if (pppppppuVar23 != (ulong *******)0x0) {
          iVar22 = (local_98 >> 1) + 1;
          goto LAB_00b22850;
        }
      }
LAB_00b2304c:
      iVar22 = (local_98 >> 1) + 1;
      pppppppuVar23 = pppppppuVar15;
LAB_00b22850:
      local_98 = local_98 & 1 | iVar22 << 1;
      if (*pppppppuVar23 != (ulong ******)0xfffffffffffffff8) {
        local_94 = local_94 + -1;
      }
      *pppppppuVar23 = (ulong ******)*puVar29;
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,apppppuStack_40,0,8);
      }
      local_50[local_48] = (ulong *****)*puVar29;
      local_48 = local_48 + 1;
    }
    else {
      uVar17 = 7;
      pppppppuVar15 = (ulong *******)&local_90;
LAB_00b22708:
      ppppppuVar18 = (ulong ******)*puVar29;
      uVar20 = (ulong)(uVar17 & ((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^
                                (uint)ppppppuVar18 >> 9));
      pppppppuVar23 = pppppppuVar15 + uVar20;
      ppppppuVar27 = pppppppuVar15[uVar20];
      if (ppppppuVar18 != ppppppuVar27) {
        if (ppppppuVar27 != (ulong ******)0xfffffffffffffff8) {
          iVar22 = 1;
          pppppppuVar28 = (ulong *******)0x0;
          pppppppuVar24 = pppppppuVar23;
          do {
            if ((pppppppuVar28 == (ulong *******)0x0) &&
               (ppppppuVar27 == (ulong ******)0xfffffffffffffff0)) {
              pppppppuVar28 = pppppppuVar24;
            }
            uVar5 = (int)uVar20 + iVar22;
            iVar22 = iVar22 + 1;
            uVar20 = (ulong)(uVar5 & uVar17);
            pppppppuVar24 = pppppppuVar15 + uVar20;
            ppppppuVar27 = pppppppuVar15[uVar20];
            if (ppppppuVar18 == ppppppuVar27) goto LAB_00b2272c;
          } while (ppppppuVar27 != (ulong ******)0xfffffffffffffff8);
          pppppppuVar23 = pppppppuVar28;
          if (pppppppuVar28 == (ulong *******)0x0) {
            pppppppuVar23 = pppppppuVar24;
          }
        }
        iVar22 = (local_98 >> 1) + 1;
        if ((local_98 & 1) == 0) {
          uVar20 = (ulong)uVar25;
          if (uVar25 * 3 <= (uint)(iVar22 * 4)) {
            if (uVar25 * 2 < 8) goto LAB_00b22668;
            uVar17 = uVar25 * 2 - 1;
            uVar17 = uVar17 | uVar17 >> 1;
            uVar17 = uVar17 | uVar17 >> 2;
            uVar17 = uVar17 | uVar17 >> 4;
            uVar17 = uVar17 | uVar17 >> 8;
            uVar17 = (uVar17 | uVar17 >> 0x10) + 1;
            if (uVar17 < 0x40) {
              uVar17 = 0x40;
            }
            local_90 = operator_new((ulong)uVar17 << 3);
            uVar20 = (ulong)uVar17;
            local_88 = uVar17;
            uVar11 = (ulong)uVar25;
            goto LAB_00b22680;
          }
          if ((uVar25 - local_94) - iVar22 <= uVar25 >> 3) {
            if (uVar25 < 8) {
              local_98 = (uint)((byte)local_98 | 1);
            }
            else {
              uVar17 = uVar25 - 1 | uVar25 - 1 >> 1;
              uVar17 = uVar17 | uVar17 >> 2;
              uVar17 = uVar17 | uVar17 >> 4;
              uVar17 = uVar17 | uVar17 >> 8;
              uVar17 = (uVar17 | uVar17 >> 0x10) + 1;
              if (uVar17 < 0x40) {
                uVar17 = 0x40;
              }
              local_90 = operator_new((ulong)uVar17 << 3);
              local_88 = uVar17;
            }
            local_94 = 0;
            local_98 = local_98 & 1;
            if (local_98 == 0) {
              lVar31 = (ulong)local_88 << 3;
              pppppppuVar15 = local_90;
            }
            else {
              lVar31 = 0x40;
              pppppppuVar15 = (ulong *******)&local_90;
            }
            pppppppuVar23 = (ulong *******)((long)pppppppuVar15 + lVar31);
            for (; pppppppuVar24 = pppppppuVar14, pppppppuVar23 != pppppppuVar15;
                pppppppuVar15 = pppppppuVar15 + 1) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = (ulong ******)0xfffffffffffffff8;
              }
            }
            for (; pppppppuVar24 != pppppppuVar14 + uVar25; pppppppuVar24 = pppppppuVar24 + 1) {
              ppppppuVar18 = *pppppppuVar24;
              if ((ppppppuVar18 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar18 != (ulong ******)0xfffffffffffffff0)) {
                if ((local_98 & 1) == 0) {
                  if (local_88 == 0) {
LAB_00b226f4:
                    local_94 = 0;
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1000,0xb22700);
                    ppppppuRam0000000000000000 = ppppppuVar18;
                    (*pcVar7)();
                  }
                  uVar17 = local_88 - 1;
                  pppppppuVar15 = local_90;
                }
                else {
                  uVar17 = 7;
                  pppppppuVar15 = (ulong *******)&local_90;
                }
                uVar20 = (ulong)(uVar17 & ((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^
                                          (uint)ppppppuVar18 >> 9));
                pppppppuVar23 = pppppppuVar15 + uVar20;
                ppppppuVar27 = pppppppuVar15[uVar20];
                if ((ppppppuVar18 != ppppppuVar27) &&
                   (ppppppuVar27 != (ulong ******)0xfffffffffffffff8)) {
                  iVar22 = 1;
                  pppppppuVar28 = (ulong *******)0x0;
                  do {
                    if ((pppppppuVar28 == (ulong *******)0x0) &&
                       (ppppppuVar27 == (ulong ******)0xfffffffffffffff0)) {
                      pppppppuVar28 = pppppppuVar23;
                    }
                    uVar5 = (int)uVar20 + iVar22;
                    iVar22 = iVar22 + 1;
                    uVar20 = (ulong)(uVar5 & uVar17);
                    pppppppuVar23 = pppppppuVar15 + uVar20;
                    ppppppuVar27 = pppppppuVar15[uVar20];
                    if (ppppppuVar18 == ppppppuVar27) goto LAB_00b23878;
                  } while (ppppppuVar27 != (ulong ******)0xfffffffffffffff8);
                  if (pppppppuVar28 != (ulong *******)0x0) {
                    pppppppuVar23 = pppppppuVar28;
                  }
                }
LAB_00b23878:
                *pppppppuVar23 = ppppppuVar18;
                local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
              }
            }
            operator_delete(pppppppuVar14);
            uVar25 = local_98 & 1;
            iVar22 = (local_98 >> 1) + 1;
            goto LAB_00b23480;
          }
        }
        else {
          if (0x17 < (uint)(iVar22 * 4)) {
            if ((pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff8) ||
               (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar15 = (ulong *******)&local_128;
            }
            else {
              pppppppuVar15 = (ulong *******)&local_120;
              local_128 = pppppppuVar14;
            }
            ppppppuVar18 = (ulong ******)CONCAT44(uStack_84,uVar25);
            if ((ppppppuVar18 != (ulong ******)0xfffffffffffffff8) &&
               (ppppppuVar18 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = ppppppuVar18;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_80 != (ulong ******)0xfffffffffffffff8) &&
               (local_80 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_80;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_78 != (ulong ******)0xfffffffffffffff8) &&
               (local_78 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_78;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_70 != (ulong ******)0xfffffffffffffff8) &&
               (local_70 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_70;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_68 != (ulong ******)0xfffffffffffffff8) &&
               (local_68 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_68;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_60 != (ulong ******)0xfffffffffffffff8) &&
               (local_60 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_60;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_58 != (ulong ******)0xfffffffffffffff8) &&
               (local_58 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_58;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            local_220 = 0x200;
            local_98 = local_98 & 0xfffffffe;
            pppppppuVar14 = operator_new(0x200);
            local_88 = 0x40;
            local_90 = pppppppuVar14;
            uVar25 = local_98 & 1;
            local_94 = 0;
            local_98 = uVar25;
            if (uVar25 != 0) {
              local_220 = 0x40;
              pppppppuVar14 = (ulong *******)&local_90;
            }
            pppppppuVar23 = (ulong *******)((long)pppppppuVar14 + local_220);
            for (; pppppppuVar23 != pppppppuVar14; pppppppuVar14 = pppppppuVar14 + 1) {
              if (pppppppuVar14 != (ulong *******)0x0) {
                *pppppppuVar14 = (ulong ******)0xfffffffffffffff8;
              }
            }
            if ((ulong ********)pppppppuVar15 != &local_128) {
              pppppppuVar14 = (ulong *******)&local_128;
              do {
                ppppppuVar18 = *pppppppuVar14;
                if ((ppppppuVar18 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar18 != (ulong ******)0xfffffffffffffff0)) {
                  if (uVar25 == 0) {
                    if (local_88 == 0) goto LAB_00b23014;
                    uVar25 = local_88 - 1;
                    pppppppuVar23 = local_90;
                  }
                  else {
                    uVar25 = 7;
                    pppppppuVar23 = (ulong *******)&local_90;
                  }
                  uVar20 = (ulong)(uVar25 & ((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^
                                            (uint)ppppppuVar18 >> 9));
                  pppppppuVar24 = pppppppuVar23 + uVar20;
                  ppppppuVar27 = pppppppuVar23[uVar20];
                  if ((ppppppuVar18 != ppppppuVar27) &&
                     (ppppppuVar27 != (ulong ******)0xfffffffffffffff8)) {
                    iVar22 = 1;
                    pppppppuVar28 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar28 == (ulong *******)0x0) &&
                         (ppppppuVar27 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar28 = pppppppuVar24;
                      }
                      uVar17 = (int)uVar20 + iVar22;
                      iVar22 = iVar22 + 1;
                      uVar20 = (ulong)(uVar17 & uVar25);
                      pppppppuVar24 = pppppppuVar23 + uVar20;
                      ppppppuVar27 = pppppppuVar23[uVar20];
                      if (ppppppuVar18 == ppppppuVar27) goto LAB_00b230e4;
                    } while (ppppppuVar27 != (ulong ******)0xfffffffffffffff8);
                    if (pppppppuVar28 != (ulong *******)0x0) {
                      pppppppuVar24 = pppppppuVar28;
                    }
                  }
LAB_00b230e4:
                  *pppppppuVar24 = ppppppuVar18;
                  uVar25 = local_98 & 1;
                  local_98 = uVar25 | ((local_98 >> 1) + 1) * 2;
                }
                pppppppuVar14 = pppppppuVar14 + 1;
              } while (pppppppuVar14 != pppppppuVar15);
            }
            goto LAB_00b22cb8;
          }
          if ((uint)((8 - local_94) - iVar22) < 2) {
            if ((pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff8) ||
               (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar15 = (ulong *******)&local_128;
            }
            else {
              pppppppuVar15 = (ulong *******)&local_120;
              local_128 = pppppppuVar14;
            }
            ppppppuVar18 = (ulong ******)CONCAT44(uStack_84,uVar25);
            if ((ppppppuVar18 != (ulong ******)0xfffffffffffffff8) &&
               (ppppppuVar18 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = ppppppuVar18;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_80 != (ulong ******)0xfffffffffffffff8) &&
               (local_80 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_80;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_78 != (ulong ******)0xfffffffffffffff8) &&
               (local_78 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_78;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_70 != (ulong ******)0xfffffffffffffff8) &&
               (local_70 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_70;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_68 != (ulong ******)0xfffffffffffffff8) &&
               (local_68 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_68;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_60 != (ulong ******)0xfffffffffffffff8) &&
               (local_60 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_60;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            if ((local_58 != (ulong ******)0xfffffffffffffff8) &&
               (local_58 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar15 != (ulong *******)0x0) {
                *pppppppuVar15 = local_58;
              }
              pppppppuVar15 = pppppppuVar15 + 1;
            }
            local_98 = local_98 & 0xfffffffe;
            pppppppuVar14 = operator_new(0x200);
            local_88 = 0x40;
            lVar31 = 0x200;
            local_90 = pppppppuVar14;
            uVar25 = local_98 & 1;
            local_94 = 0;
            local_98 = uVar25;
            if (uVar25 != 0) {
              lVar31 = 0x40;
              pppppppuVar14 = (ulong *******)&local_90;
            }
            pppppppuVar23 = (ulong *******)((long)pppppppuVar14 + lVar31);
            for (; pppppppuVar23 != pppppppuVar14; pppppppuVar14 = pppppppuVar14 + 1) {
              if (pppppppuVar14 != (ulong *******)0x0) {
                *pppppppuVar14 = (ulong ******)0xfffffffffffffff8;
              }
            }
            pppppppuVar14 = (ulong *******)&local_128;
            if ((ulong ********)pppppppuVar15 == &local_128) {
              iVar22 = 1;
            }
            else {
              do {
                ppppppuVar18 = *pppppppuVar14;
                if ((ppppppuVar18 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar18 != (ulong ******)0xfffffffffffffff0)) {
                  if (uVar25 == 0) {
                    if (local_88 == 0) {
LAB_00b23014:
                      local_94 = 0;
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1000,0xb23020);
                      ppppppuRam0000000000000000 = ppppppuVar18;
                      (*pcVar7)();
                    }
                    uVar25 = local_88 - 1;
                    pppppppuVar23 = local_90;
                  }
                  else {
                    uVar25 = 7;
                    pppppppuVar23 = (ulong *******)&local_90;
                  }
                  uVar20 = (ulong)(uVar25 & ((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^
                                            (uint)ppppppuVar18 >> 9));
                  pppppppuVar24 = pppppppuVar23 + uVar20;
                  ppppppuVar27 = pppppppuVar23[uVar20];
                  pppppppuVar28 = pppppppuVar24;
                  if ((ppppppuVar18 != ppppppuVar27) &&
                     (ppppppuVar27 != (ulong ******)0xfffffffffffffff8)) {
                    iVar22 = 1;
                    pppppppuVar26 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar26 == (ulong *******)0x0) &&
                         (ppppppuVar27 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar26 = pppppppuVar24;
                      }
                      uVar17 = (int)uVar20 + iVar22;
                      iVar22 = iVar22 + 1;
                      uVar20 = (ulong)(uVar17 & uVar25);
                      pppppppuVar24 = pppppppuVar23 + uVar20;
                      ppppppuVar27 = pppppppuVar23[uVar20];
                      pppppppuVar28 = pppppppuVar24;
                      if (ppppppuVar18 == ppppppuVar27) goto LAB_00b23424;
                    } while (ppppppuVar27 != (ulong ******)0xfffffffffffffff8);
                    pppppppuVar28 = pppppppuVar26;
                    if (pppppppuVar26 == (ulong *******)0x0) {
                      pppppppuVar28 = pppppppuVar24;
                    }
                  }
LAB_00b23424:
                  *pppppppuVar28 = ppppppuVar18;
                  uVar25 = local_98 & 1;
                  local_98 = uVar25 | ((local_98 >> 1) + 1) * 2;
                }
                pppppppuVar14 = pppppppuVar14 + 1;
              } while (pppppppuVar14 != pppppppuVar15);
              iVar22 = (local_98 >> 1) + 1;
            }
LAB_00b23480:
            if (uVar25 == 0) {
              if (local_88 == 0) goto LAB_00b22cd4;
              uVar25 = local_88 - 1;
              pppppppuVar14 = local_90;
            }
            else {
              uVar25 = 7;
              pppppppuVar14 = (ulong *******)&local_90;
            }
            ppppppuVar27 = (ulong ******)*puVar29;
            uVar20 = (ulong)(uVar25 & ((uint)((ulong)ppppppuVar27 >> 4) & 0xfffffff ^
                                      (uint)ppppppuVar27 >> 9));
            pppppppuVar15 = pppppppuVar14 + uVar20;
            ppppppuVar18 = pppppppuVar14[uVar20];
            pppppppuVar23 = pppppppuVar15;
            if (ppppppuVar27 != ppppppuVar18) {
              if (ppppppuVar18 != (ulong ******)0xfffffffffffffff8) {
                iVar16 = 1;
                pppppppuVar24 = (ulong *******)0x0;
                do {
                  if ((pppppppuVar24 == (ulong *******)0x0) &&
                     (ppppppuVar18 == (ulong ******)0xfffffffffffffff0)) {
                    pppppppuVar24 = pppppppuVar15;
                  }
                  uVar17 = (int)uVar20 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar20 = (ulong)(uVar17 & uVar25);
                  pppppppuVar15 = pppppppuVar14 + uVar20;
                  ppppppuVar18 = pppppppuVar14[uVar20];
                  pppppppuVar23 = pppppppuVar15;
                  if (ppppppuVar27 == ppppppuVar18) goto LAB_00b22850;
                } while (ppppppuVar18 != (ulong ******)0xfffffffffffffff8);
                pppppppuVar23 = pppppppuVar24;
                if (pppppppuVar24 == (ulong *******)0x0) {
                  pppppppuVar23 = pppppppuVar15;
                }
              }
            }
          }
          else {
          }
        }
        goto LAB_00b22850;
      }
    }
LAB_00b2272c:
    puVar29 = puVar29 + 1;
    pppppppuVar14 = local_90;
    uVar25 = local_88;
  }
  local_1c8 = auStack_1b8;
  local_128 = (ulong *******)local_118;
  local_1c0 = 0;
  local_1bc = 8;
  local_120 = 0;
  uStack_11c = 0x10;
  cVar8 = FUN_00b20944(param_1,param_2,param_3,param_4,&local_1c8,&local_128);
  if (cVar8 == '\0') goto LAB_00b22798;
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x13bb6d8,0x10);
    if (bVar6) {
      cVar9 = ExclusiveMonitorsStatus();
      DAT_013bb6d8 = DAT_013bb6d8 + 1;
    }
  } while (cVar9 != '\0');
  if (DAT_013bb6dc == '\0') {
    FUN_01002ae4();
  }
  local_178 = auStack_168;
  local_170 = 0;
  local_16c = 8;
  FUN_00b8bf70(auStack_1f8,*(undefined8 *)(param_1 + 0x28),&local_178);
  if ((*(long *)(param_3 + 0x40) == *(long *)(param_3 + 0x48)) &&
     (*(char *)(param_3 + 0xb5) == '\0')) {
    if (*(char *)(param_1 + 0x30) != '\0') {
      FUN_00b1af60(param_1,param_3,1,&local_1c8,&local_98);
    }
    lVar31 = *(long *)(param_3 + 0x20);
    iVar22 = 0;
    if (lVar31 != param_3 + 0x18) {
      do {
        lVar31 = *(long *)(lVar31 + 8);
        iVar22 = iVar22 + 1;
      } while (param_3 + 0x18 != lVar31);
      if (iVar22 != 0) {
        do {
          cVar9 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(0x13bb658,0x10);
          if (bVar6) {
            cVar9 = ExclusiveMonitorsStatus();
            DAT_013bb658 = DAT_013bb658 + iVar22;
          }
        } while (cVar9 != '\0');
        if (DAT_013bb65c == '\0') {
          FUN_01002ae4();
        }
      }
    }
    if (param_6 != (undefined8 *)0x0) {
      (*(code *)*param_6)(param_6[1],param_3);
    }
    while (*(long *)(param_3 + 0x60) != *(long *)(param_3 + 0x58)) {
      FUN_00a27b50(param_3,*(long *)(param_3 + 0x60) + -8,0);
    }
    FUN_00a25264(param_3);
    do {
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bb698,0x10);
      if (bVar6) {
        cVar9 = ExclusiveMonitorsStatus();
        DAT_013bb698 = DAT_013bb698 + 1;
      }
    } while (cVar9 != '\0');
    if (DAT_013bb69c == '\0') {
      FUN_01002ae4();
    }
  }
  else if (*(char *)(param_1 + 0x30) != '\0') {
    FUN_00b1af60(param_1,param_3,0,&local_1c8,&local_98);
  }
  iVar22 = *(int *)(param_1 + 0x40);
  if (iVar22 != 0) {
    lVar31 = 0;
    do {
      uVar25 = *(uint *)(*(long *)(param_1 + 0x38) + lVar31);
      uVar20 = (ulong)uVar25;
      FUN_00b8c000(auStack_1f8,uVar20);
      lVar10 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x20),uVar20);
      if (lVar10 == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = *(long *)(lVar10 + 0x20);
        FUN_00b8c1d0(auStack_1f8,lVar10,uVar20);
      }
      uVar17 = *(uint *)(param_1 + 0x98);
      lVar21 = *(long *)(param_1 + 0x88);
      if (uVar17 == 0) {
LAB_00b22e40:
        lVar12 = lVar21 + (ulong)uVar17 * 0x20;
      }
      else {
        uVar11 = (ulong)(uVar25 * 0x25 & uVar17 - 1);
        lVar12 = lVar21 + uVar11 * 0x20;
        uVar5 = *(uint *)(lVar21 + uVar11 * 0x20);
        if (uVar25 != uVar5) {
          if (uVar5 != 0xffffffff) {
            iVar16 = 1;
            do {
              uVar5 = (int)uVar11 + iVar16;
              iVar16 = iVar16 + 1;
              uVar11 = (ulong)(uVar5 & uVar17 - 1);
              lVar12 = lVar21 + uVar11 * 0x20;
              uVar5 = *(uint *)(lVar21 + uVar11 * 0x20);
              if (uVar25 == uVar5) goto LAB_00b229b4;
            } while (uVar5 != 0xffffffff);
          }
          goto LAB_00b22e40;
        }
      }
LAB_00b229b4:
      lVar21 = *(long *)(lVar12 + 8);
      iVar16 = (int)(*(long *)(lVar12 + 0x10) - lVar21 >> 4);
      if (iVar16 != 0) {
        lVar33 = 0;
        while( true ) {
          lVar1 = lVar21 + lVar33;
          puVar29 = (undefined8 *)(lVar21 + lVar33);
          lVar33 = lVar33 + 0x10;
          FUN_00b8c1d0(auStack_1f8,*puVar29,*(undefined4 *)(lVar1 + 8));
          if (lVar33 == ((ulong)(iVar16 - 1) + 1) * 0x10) break;
          lVar21 = *(long *)(lVar12 + 8);
        }
      }
      if ((int)uVar25 < 0) {
        lVar21 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x18) +
                           (uVar20 & 0x7fffffff) * 0x10 + 8);
        if (lVar21 != 0) goto LAB_00b22a14;
LAB_00b22e68:
        lVar21 = 0;
      }
      else {
        lVar21 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0xf8) + uVar20 * 8);
        if (lVar21 == 0) goto LAB_00b22e68;
LAB_00b22a14:
        if ((*(byte *)(lVar21 + 3) & 1) != 0) {
          lVar21 = *(long *)(lVar21 + 0x18);
          if (lVar21 == 0) goto LAB_00b22e68;
          do {
            if ((*(byte *)(lVar21 + 3) & 1) == 0) break;
            lVar21 = *(long *)(lVar21 + 0x18);
          } while (lVar21 != 0);
        }
      }
joined_r0x00b22a38:
      if (lVar21 != 0) {
        lVar33 = *(long *)(lVar21 + 0x18);
        lVar12 = *(long *)(lVar21 + 8);
        if (lVar33 == 0) {
LAB_00b22a50:
          sVar19 = **(short **)(lVar12 + 0x18);
          if (sVar19 != 0xc) goto LAB_00b22a60;
LAB_00b22c50:
          FUN_00a5a078();
          lVar21 = lVar33;
        }
        else {
          do {
            if ((*(byte *)(lVar33 + 3) & 1) == 0) goto LAB_00b22a50;
            lVar33 = *(long *)(lVar33 + 0x18);
          } while (lVar33 != 0);
          sVar19 = **(short **)(lVar12 + 0x18);
          if (sVar19 == 0xc) goto LAB_00b22c50;
LAB_00b22a60:
          lVar21 = lVar33;
          if (((lVar10 != *(long *)(lVar12 + 0x20)) || (sVar19 == 0)) || (sVar19 == 0x2d)) {
            FUN_00b92be8(auStack_1f8);
          }
        }
        goto joined_r0x00b22a38;
      }
      lVar31 = lVar31 + 4;
    } while (lVar31 != ((ulong)(iVar22 - 1) + 1) * 4);
    iVar22 = *(int *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if ((iVar22 != 0) || (*(int *)(param_1 + 0x94) != 0)) {
      uVar25 = *(uint *)(param_1 + 0x98);
      if (((uint)(iVar22 * 4) < uVar25) && (0x40 < uVar25)) {
        piVar30 = *(int **)(param_1 + 0x88);
        piVar2 = piVar30 + (ulong)uVar25 * 8;
        if (piVar30 == piVar2) {
          if (iVar22 == 0) {
LAB_00b23634:
            operator_delete(*(void **)(param_1 + 0x88));
            *(undefined4 *)(param_1 + 0x98) = 0;
            *(undefined8 *)(param_1 + 0x88) = 0;
            *(undefined4 *)(param_1 + 0x90) = 0;
            *(undefined4 *)(param_1 + 0x94) = 0;
            goto LAB_00b22aa0;
          }
          uVar20 = (ulong)uVar25;
          if (iVar22 != 1) goto LAB_00b22d54;
          iVar16 = 0x40;
        }
        else {
          do {
            if ((1 < *piVar30 + 2U) && (*(void **)(piVar30 + 2) != (void *)0x0)) {
              operator_delete(*(void **)(piVar30 + 2));
            }
            piVar30 = piVar30 + 8;
          } while (piVar2 != piVar30);
          uVar20 = (ulong)*(uint *)(param_1 + 0x98);
          if (iVar22 == 0) {
            if (*(uint *)(param_1 + 0x98) != 0) goto LAB_00b23634;
            goto LAB_00b230b0;
          }
          iVar16 = 0x40;
          if (iVar22 != 1) {
LAB_00b22d54:
            iVar16 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar22 + -1) & 0x1f);
            if (iVar16 < 0x41) {
              iVar16 = 0x40;
            }
          }
          if ((int)uVar20 == iVar16) {
            puVar13 = *(undefined4 **)(param_1 + 0x88);
            *(undefined4 *)(param_1 + 0x90) = 0;
            puVar3 = puVar13 + uVar20 * 8;
            *(undefined4 *)(param_1 + 0x94) = 0;
            for (; puVar13 != puVar3; puVar13 = puVar13 + 8) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 0xffffffff;
              }
            }
            goto LAB_00b22aa0;
          }
        }
        operator_delete(*(void **)(param_1 + 0x88));
        uVar25 = (uint)(iVar16 << 2) / 3 + 1;
        uVar25 = uVar25 | uVar25 >> 1;
        uVar25 = uVar25 | uVar25 >> 2;
        uVar25 = uVar25 | uVar25 >> 4;
        uVar25 = uVar25 | uVar25 >> 8;
        lVar31 = (ulong)(uVar25 | uVar25 >> 0x10) + 1;
        *(int *)(param_1 + 0x98) = (int)lVar31;
        puVar13 = operator_new(lVar31 * 0x20);
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 **)(param_1 + 0x88) = puVar13;
        *(undefined4 *)(param_1 + 0x94) = 0;
        puVar3 = puVar13 + (ulong)*(uint *)(param_1 + 0x98) * 8;
        for (; puVar13 != puVar3; puVar13 = puVar13 + 8) {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 0xffffffff;
          }
        }
      }
      else {
        piVar30 = *(int **)(param_1 + 0x88);
        piVar2 = piVar30 + (ulong)uVar25 * 8;
        for (; piVar30 != piVar2; piVar30 = piVar30 + 8) {
          if (*piVar30 != -1) {
            if ((*piVar30 != -2) && (*(void **)(piVar30 + 2) != (void *)0x0)) {
              operator_delete(*(void **)(piVar30 + 2));
            }
            *piVar30 = -1;
          }
        }
LAB_00b230b0:
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
    }
  }
LAB_00b22aa0:
  if (local_120 != 0) {
    lVar31 = 0;
    lVar10 = ((ulong)(local_120 - 1) + 1) * 8;
    do {
      while (lVar21 = *(long *)((long)local_128 + lVar31), **(short **)(lVar21 + 0x18) != 0xf) {
LAB_00b22abc:
        lVar31 = lVar31 + 8;
        if (lVar31 == lVar10) goto LAB_00b22b4c;
      }
      uVar4 = *(undefined4 *)(*(long *)(lVar21 + 0x28) + 0x24);
      uVar20 = (ulong)*(uint *)(*(long *)(lVar21 + 0x28) + 4);
      cVar9 = FUN_00a81010(*(undefined8 *)(param_1 + 0x20),uVar4);
      if ((cVar9 == '\0') ||
         (lVar12 = FUN_00a80724(*(long *)(param_1 + 0x20),uVar4,
                                *(ulong *)(*(long *)(*(long *)(param_1 + 0x20) + 0x18) +
                                          (uVar20 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,0),
         lVar12 == 0)) goto LAB_00b22abc;
      lVar31 = lVar31 + 8;
      FUN_00a80e4c(*(undefined8 *)(param_1 + 0x20),uVar20,uVar4);
      FUN_00a5a078(lVar21);
    } while (lVar31 != lVar10);
  }
LAB_00b22b4c:
  if (local_170 != 0) {
    do {
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bb6b8,0x10);
      if (bVar6) {
        cVar9 = ExclusiveMonitorsStatus();
        DAT_013bb6b8 = DAT_013bb6b8 + local_170;
      }
    } while (cVar9 != '\0');
    if (DAT_013bb6bc == '\0') {
      FUN_01002ae4();
    }
  }
  uVar25 = local_1c0;
  if (param_5 != (long *)0x0) {
    if (local_1c8 == auStack_1b8) {
      uVar11 = (ulong)*(uint *)(param_5 + 1);
      uVar20 = (ulong)local_1c0;
      if (uVar11 < uVar20) {
        if (*(uint *)((long)param_5 + 0xc) < uVar20) {
          __n = 0;
          *(undefined4 *)(param_5 + 1) = 0;
          FUN_00ffe354(param_5,param_5 + 2,uVar20,8);
          uVar20 = (ulong)local_1c0;
        }
        else if (uVar11 == 0) {
          __n = 0;
        }
        else {
          __n = uVar11 << 3;
          memmove((void *)*param_5,local_1c8,__n);
          uVar20 = (ulong)local_1c0;
        }
        __src = local_1c8 + __n;
        if (__src != local_1c8 + uVar20 * 8) {
          memcpy((void *)(*param_5 + __n),__src,(long)(local_1c8 + uVar20 * 8) - (long)__src);
        }
      }
      else if (uVar20 != 0) {
        memmove((void *)*param_5,local_1c8,uVar20 << 3);
      }
      *(uint *)(param_5 + 1) = uVar25;
      local_1c0 = 0;
    }
    else {
      if ((long *)*param_5 != param_5 + 2) {
        free((long *)*param_5);
      }
      *param_5 = (long)local_1c8;
      *(uint *)(param_5 + 1) = local_1c0;
      *(undefined4 *)((long)param_5 + 0xc) = local_1bc;
      local_1bc = 0;
      local_1c0 = 0;
      local_1c8 = auStack_1b8;
    }
  }
  FUN_00b8bfd8(auStack_1f8);
  if (local_178 != auStack_168) {
    free(local_178);
  }
LAB_00b22798:
  if (local_128 != (ulong *******)local_118) {
    free(local_128);
  }
  if (local_1c8 != auStack_1b8) {
    free(local_1c8);
  }
  if (local_50 != apppppuStack_40) {
    free(local_50);
  }
  if ((local_98 & 1) == 0) {
    operator_delete(local_90);
  }
  return cVar8;
}

