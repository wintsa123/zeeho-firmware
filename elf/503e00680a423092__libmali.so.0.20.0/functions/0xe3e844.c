// 功能：功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e3e844
// address: 0xe3e844
// body: available
// range: 0xe3e844-0xe4001f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe3ea9c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e3e894) */
/* WARNING: Removing unreachable block (ram,0x00e3ef48) */
/* WARNING: Type propagation algorithm not settling */

ulong ******* FUN_00e3e844(ulong *******param_1,ulong *******param_2)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong ******ppppppuVar10;
  ulong uVar11;
  ulong *******pppppppuVar12;
  undefined8 *puVar13;
  ulong *******pppppppuVar14;
  undefined8 *puVar15;
  ulong *******pppppppuVar16;
  ulong ******ppppppuVar17;
  ulong *******pppppppuVar18;
  int iVar19;
  ulong *******pppppppuVar20;
  ulong *******pppppppuVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  ulong *******local_d0;
  ulong ******local_c8 [3];
  uint local_b0;
  int local_ac;
  ulong *******local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  ulong ******local_98;
  ulong ******local_90;
  ulong ******local_88;
  uint local_80;
  uint local_7c;
  ulong *****apppppuStack_78 [4];
  undefined8 local_58;
  ulong *******local_50;
  uint local_48;
  undefined4 uStack_44;
  ulong ******local_40;
  ulong ******local_38;
  ulong ******local_30;
  uint local_28;
  uint local_24;
  ulong *****apppppuStack_20 [4];
  
  if ((param_1 == (ulong *******)0x0) || (param_2 == (ulong *******)0x0)) {
    return (ulong *******)0x0;
  }
  if (param_1 == param_2) {
    return param_1;
  }
  local_ac = 0;
  local_b0 = (uint)((byte)local_b0 | 1);
  uVar6 = local_b0 & 1;
  local_b0 = uVar6;
  for (pppppppuVar21 = (ulong *******)&local_a8; &local_88 != pppppppuVar21;
      pppppppuVar21 = pppppppuVar21 + 1) {
    if (pppppppuVar21 != (ulong *******)0x0) {
      *pppppppuVar21 = (ulong ******)0xfffffffffffffff8;
    }
  }
  local_88 = apppppuStack_78;
  local_80 = 0;
  local_7c = 4;
  do {
    uVar1 = local_a0;
    pppppppuVar21 = local_a8;
    if ((uVar6 & 1) == 0) {
      if (local_a0 != 0) {
        uVar24 = (uint)((ulong)param_1 >> 9) & 0x7fffff;
        uVar22 = (uint)((ulong)param_1 >> 4) & 0xfffffff;
        uVar5 = local_a0 - 1;
        uVar8 = uVar5 & (uVar24 ^ uVar22);
        pppppppuVar16 = (ulong *******)local_a8[uVar8];
        pppppppuVar12 = local_a8;
        if (param_1 != pppppppuVar16) goto LAB_00e3eac0;
        goto LAB_00e3ea90;
      }
      local_d0 = param_1;
LAB_00e3e908:
      uVar7 = 0;
      local_d0 = param_1;
      if (local_a0 != 0) {
        uVar24 = (uint)((ulong)param_1 >> 9) & 0x7fffff;
        uVar22 = (uint)((ulong)param_1 >> 4) & 0xfffffff;
        uVar8 = local_a0 - 1;
        pppppppuVar12 = local_a8;
        goto LAB_00e3eaf0;
      }
LAB_00e3e910:
      local_b0 = (uint)((byte)local_b0 | 1);
      uVar11 = uVar7;
LAB_00e3e928:
      local_ac = 0;
      local_b0 = local_b0 & 1;
      if (local_b0 == 0) {
        lVar23 = uVar7 << 3;
        pppppppuVar12 = local_a8;
      }
      else {
        lVar23 = 0x20;
        pppppppuVar12 = (ulong *******)&local_a8;
      }
      pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
      for (; pppppppuVar14 = pppppppuVar21, pppppppuVar16 != pppppppuVar12;
          pppppppuVar12 = pppppppuVar12 + 1) {
        if (pppppppuVar12 != (ulong *******)0x0) {
          *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
        }
      }
      for (; pppppppuVar14 != pppppppuVar21 + uVar11; pppppppuVar14 = pppppppuVar14 + 1) {
        ppppppuVar10 = *pppppppuVar14;
        if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
           (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
          if ((local_b0 & 1) == 0) {
            if (local_a0 == 0) goto LAB_00e3ec64;
            uVar6 = local_a0 - 1;
            pppppppuVar12 = local_a8;
          }
          else {
            uVar6 = 3;
            pppppppuVar12 = (ulong *******)&local_a8;
          }
          uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                  (uint)ppppppuVar10 >> 9));
          pppppppuVar16 = pppppppuVar12 + uVar7;
          ppppppuVar17 = pppppppuVar12[uVar7];
          if ((ppppppuVar10 != ppppppuVar17) && (ppppppuVar17 != (ulong ******)0xfffffffffffffff8))
          {
            iVar9 = 1;
            pppppppuVar18 = (ulong *******)0x0;
            do {
              if ((pppppppuVar18 == (ulong *******)0x0) &&
                 (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                pppppppuVar18 = pppppppuVar16;
              }
              uVar1 = (int)uVar7 + iVar9;
              iVar9 = iVar9 + 1;
              uVar7 = (ulong)(uVar1 & uVar6);
              pppppppuVar16 = pppppppuVar12 + uVar7;
              ppppppuVar17 = pppppppuVar12[uVar7];
              if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3e9a8;
            } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
            if (pppppppuVar18 != (ulong *******)0x0) {
              pppppppuVar16 = pppppppuVar18;
            }
          }
LAB_00e3e9a8:
          *pppppppuVar16 = ppppppuVar10;
          local_b0 = local_b0 & 1 | ((local_b0 >> 1) + 1) * 2;
        }
      }
      operator_delete(pppppppuVar21);
      uVar6 = local_b0 & 1;
LAB_00e3f2ac:
      if (uVar6 == 0) {
        if (local_a0 == 0) {
          iVar9 = (local_b0 >> 1) + 1;
LAB_00e3f2c8:
          local_b0 = local_b0 & 1 | iVar9 << 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3f2e0);
          (*pcVar4)();
        }
        uVar6 = local_a0 - 1;
        pppppppuVar21 = local_a8;
      }
      else {
        uVar6 = 3;
        pppppppuVar21 = (ulong *******)&local_a8;
      }
      uVar7 = (ulong)(uVar6 & ((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9));
      pppppppuVar12 = pppppppuVar21 + uVar7;
      pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
      if ((pppppppuVar14 != param_1) && (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8)) {
        iVar9 = 1;
        pppppppuVar16 = (ulong *******)0x0;
        do {
          if ((pppppppuVar16 == (ulong *******)0x0) &&
             (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
            pppppppuVar16 = pppppppuVar12;
          }
          uVar1 = (int)uVar7 + iVar9;
          iVar9 = iVar9 + 1;
          uVar7 = (ulong)(uVar1 & uVar6);
          pppppppuVar12 = pppppppuVar21 + uVar7;
          pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
          if (pppppppuVar14 == param_1) goto LAB_00e3f398;
        } while (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8);
        if (pppppppuVar16 != (ulong *******)0x0) {
          iVar9 = (local_b0 >> 1) + 1;
          goto LAB_00e3eebc;
        }
      }
LAB_00e3f398:
      iVar9 = (local_b0 >> 1) + 1;
      pppppppuVar16 = pppppppuVar12;
LAB_00e3eebc:
      local_b0 = local_b0 & 1 | iVar9 << 1;
      if (*pppppppuVar16 != (ulong ******)0xfffffffffffffff8) {
        local_ac = local_ac + -1;
      }
      *pppppppuVar16 = (ulong ******)param_1;
      if (local_7c <= local_80) {
        FUN_00ffe354(&local_88,apppppuStack_78,0,8);
      }
      local_88[local_80] = (ulong *****)local_d0;
      local_80 = local_80 + 1;
    }
    else {
      uVar24 = (uint)((ulong)param_1 >> 9) & 0x7fffff;
      uVar22 = (uint)((ulong)param_1 >> 4) & 0xfffffff;
      uVar5 = 3;
      pppppppuVar12 = (ulong *******)&local_a8;
      uVar8 = (uVar24 ^ uVar22) & 3;
      pppppppuVar16 = (ulong *******)pppppppuVar12[uVar8];
      if (param_1 == pppppppuVar16) goto LAB_00e3ea90;
LAB_00e3eac0:
      if (pppppppuVar16 != (ulong *******)&DAT_fffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar8 = uVar8 + iVar9;
          iVar9 = iVar9 + 1;
          uVar8 = uVar8 & uVar5;
          if (param_1 == (ulong *******)pppppppuVar12[uVar8]) goto LAB_00e3ea90;
        } while (pppppppuVar12[uVar8] != (ulong ******)&DAT_fffffffffffffff8);
      }
      local_d0 = param_1;
      uVar8 = 3;
      pppppppuVar12 = (ulong *******)&local_a8;
      if ((uVar6 & 1) == 0) goto LAB_00e3e908;
LAB_00e3eaf0:
      uVar7 = (ulong)(uVar8 & (uVar24 ^ uVar22));
      pppppppuVar16 = pppppppuVar12 + uVar7;
      pppppppuVar14 = (ulong *******)pppppppuVar12[uVar7];
      if (param_1 != pppppppuVar14) {
        if (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8) {
          iVar9 = 1;
          pppppppuVar20 = (ulong *******)0x0;
          pppppppuVar18 = pppppppuVar16;
          do {
            if ((pppppppuVar20 == (ulong *******)0x0) &&
               (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar20 = pppppppuVar18;
            }
            uVar5 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar5 & uVar8);
            pppppppuVar18 = pppppppuVar12 + uVar7;
            pppppppuVar14 = (ulong *******)pppppppuVar12[uVar7];
            if (param_1 == pppppppuVar14) goto LAB_00e3eb0c;
          } while (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8);
          pppppppuVar16 = pppppppuVar20;
          if (pppppppuVar20 == (ulong *******)0x0) {
            pppppppuVar16 = pppppppuVar18;
          }
        }
        iVar9 = (local_b0 >> 1) + 1;
        if ((uVar6 & 1) == 0) {
          uVar11 = (ulong)local_a0;
          if (local_a0 * 3 <= (uint)(iVar9 * 4)) {
            uVar7 = uVar11;
            if (local_a0 * 2 < 4) goto LAB_00e3e910;
            uVar6 = local_a0 * 2 - 1;
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            uVar7 = (ulong)uVar6;
            local_a8 = operator_new(uVar7 << 3);
            local_a0 = uVar6;
            goto LAB_00e3e928;
          }
          if ((local_a0 - local_ac) - iVar9 <= local_a0 >> 3) {
            if (local_a0 < 4) {
              uVar7 = (ulong)local_a0;
              local_b0 = (uint)((byte)local_b0 | 1);
            }
            else {
              uVar6 = local_a0 - 1 | local_a0 - 1 >> 1;
              uVar6 = uVar6 | uVar6 >> 2;
              uVar6 = uVar6 | uVar6 >> 4;
              uVar6 = uVar6 | uVar6 >> 8;
              uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
              if (uVar6 < 0x40) {
                uVar6 = 0x40;
              }
              uVar7 = (ulong)uVar6;
              local_a8 = operator_new(uVar7 << 3);
              local_a0 = uVar6;
            }
            local_ac = 0;
            local_b0 = local_b0 & 1;
            if (local_b0 == 0) {
              lVar23 = uVar7 << 3;
              pppppppuVar12 = local_a8;
            }
            else {
              lVar23 = 0x20;
              pppppppuVar12 = (ulong *******)&local_a8;
            }
            pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
            for (; pppppppuVar14 = pppppppuVar21, pppppppuVar12 != pppppppuVar16;
                pppppppuVar12 = pppppppuVar12 + 1) {
              if (pppppppuVar12 != (ulong *******)0x0) {
                *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
              }
            }
            for (; pppppppuVar14 != pppppppuVar21 + uVar1; pppppppuVar14 = pppppppuVar14 + 1) {
              ppppppuVar10 = *pppppppuVar14;
              if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
                if ((local_b0 & 1) == 0) {
                  if (local_a0 == 0) goto LAB_00e3ec64;
                  uVar6 = local_a0 - 1;
                  pppppppuVar12 = local_a8;
                }
                else {
                  uVar6 = 3;
                  pppppppuVar12 = (ulong *******)&local_a8;
                }
                uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                        (uint)ppppppuVar10 >> 9));
                pppppppuVar16 = pppppppuVar12 + uVar7;
                ppppppuVar17 = pppppppuVar12[uVar7];
                pppppppuVar18 = pppppppuVar16;
                if ((ppppppuVar10 != ppppppuVar17) &&
                   (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                  iVar9 = 1;
                  pppppppuVar20 = (ulong *******)0x0;
                  do {
                    if ((pppppppuVar20 == (ulong *******)0x0) &&
                       (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                      pppppppuVar20 = pppppppuVar16;
                    }
                    uVar8 = (int)uVar7 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar7 = (ulong)(uVar8 & uVar6);
                    pppppppuVar16 = pppppppuVar12 + uVar7;
                    ppppppuVar17 = pppppppuVar12[uVar7];
                    pppppppuVar18 = pppppppuVar16;
                    if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3fe7c;
                  } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                  pppppppuVar18 = pppppppuVar20;
                  if (pppppppuVar20 == (ulong *******)0x0) {
                    pppppppuVar18 = pppppppuVar16;
                  }
                }
LAB_00e3fe7c:
                *pppppppuVar18 = ppppppuVar10;
                local_b0 = local_b0 & 1 | ((local_b0 >> 1) + 1) * 2;
              }
            }
            operator_delete(pppppppuVar21);
            uVar6 = local_b0 & 1;
            iVar9 = (local_b0 >> 1) + 1;
            goto LAB_00e3f548;
          }
        }
        else {
          if (0xb < (uint)(iVar9 * 4)) {
            if ((local_a8 == (ulong *******)&DAT_fffffffffffffff8) ||
               (local_a8 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar21 = (ulong *******)&local_58;
            }
            else {
              local_58 = local_a8;
              pppppppuVar21 = (ulong *******)&local_50;
            }
            ppppppuVar10 = (ulong ******)CONCAT44(uStack_9c,local_a0);
            if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
               (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = ppppppuVar10;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_98 != (ulong ******)0xfffffffffffffff8) &&
               (local_98 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_98;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_90 != (ulong ******)0xfffffffffffffff8) &&
               (local_90 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_90;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            lVar23 = 0x200;
            local_b0 = local_b0 & 0xfffffffe;
            pppppppuVar12 = operator_new(0x200);
            local_a0 = 0x40;
            local_a8 = pppppppuVar12;
            uVar6 = local_b0 & 1;
            local_ac = 0;
            local_b0 = uVar6;
            if (uVar6 != 0) {
              lVar23 = 0x20;
              pppppppuVar12 = (ulong *******)&local_a8;
            }
            pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
            for (; pppppppuVar16 != pppppppuVar12; pppppppuVar12 = pppppppuVar12 + 1) {
              if (pppppppuVar12 != (ulong *******)0x0) {
                *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
              }
            }
            if (pppppppuVar21 != (ulong *******)&local_58) {
              pppppppuVar12 = (ulong *******)&local_58;
              do {
                ppppppuVar10 = *pppppppuVar12;
                if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
                  if (uVar6 == 0) {
                    if (local_a0 == 0) goto LAB_00e3f1a4;
                    uVar6 = local_a0 - 1;
                    pppppppuVar16 = local_a8;
                  }
                  else {
                    uVar6 = 3;
                    pppppppuVar16 = (ulong *******)&local_a8;
                  }
                  uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                          (uint)ppppppuVar10 >> 9));
                  pppppppuVar14 = pppppppuVar16 + uVar7;
                  ppppppuVar17 = pppppppuVar16[uVar7];
                  if ((ppppppuVar10 != ppppppuVar17) &&
                     (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                    iVar9 = 1;
                    pppppppuVar18 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar18 == (ulong *******)0x0) &&
                         (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar18 = pppppppuVar14;
                      }
                      uVar1 = (int)uVar7 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar7 = (ulong)(uVar1 & uVar6);
                      pppppppuVar14 = pppppppuVar16 + uVar7;
                      ppppppuVar17 = pppppppuVar16[uVar7];
                      if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3f280;
                    } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                    if (pppppppuVar18 != (ulong *******)0x0) {
                      pppppppuVar14 = pppppppuVar18;
                    }
                  }
LAB_00e3f280:
                  *pppppppuVar14 = ppppppuVar10;
                  uVar6 = local_b0 & 1;
                  local_b0 = uVar6 | ((local_b0 >> 1) + 1) * 2;
                }
                pppppppuVar12 = pppppppuVar12 + 1;
              } while (pppppppuVar12 != pppppppuVar21);
            }
            goto LAB_00e3f2ac;
          }
          if (iVar9 == 4 - local_ac) {
            if ((local_a8 == (ulong *******)&DAT_fffffffffffffff8) ||
               (local_a8 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar21 = (ulong *******)&local_58;
            }
            else {
              local_58 = local_a8;
              pppppppuVar21 = (ulong *******)&local_50;
            }
            ppppppuVar10 = (ulong ******)CONCAT44(uStack_9c,local_a0);
            if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
               (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = ppppppuVar10;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_98 != (ulong ******)0xfffffffffffffff8) &&
               (local_98 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_98;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_90 != (ulong ******)0xfffffffffffffff8) &&
               (local_90 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_90;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            local_b0 = local_b0 & 0xfffffffe;
            pppppppuVar12 = operator_new(0x200);
            local_ac = 0;
            local_a0 = 0x40;
            uVar6 = local_b0 & 1;
            local_a8 = pppppppuVar12;
            local_b0 = uVar6;
            lVar23 = 0x200;
            if (uVar6 != 0) {
              lVar23 = 0x20;
              pppppppuVar12 = (ulong *******)&local_a8;
            }
            pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
            for (; pppppppuVar12 != pppppppuVar16; pppppppuVar12 = pppppppuVar12 + 1) {
              if (pppppppuVar12 != (ulong *******)0x0) {
                *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
              }
            }
            pppppppuVar12 = (ulong *******)&local_58;
            if (pppppppuVar21 == (ulong *******)&local_58) {
              iVar9 = 1;
            }
            else {
              do {
                ppppppuVar10 = *pppppppuVar12;
                if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
                  if (uVar6 == 0) {
                    if (local_a0 == 0) goto LAB_00e3ec64;
                    uVar6 = local_a0 - 1;
                    pppppppuVar16 = local_a8;
                  }
                  else {
                    uVar6 = 3;
                    pppppppuVar16 = (ulong *******)&local_a8;
                  }
                  uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                          (uint)ppppppuVar10 >> 9));
                  pppppppuVar14 = pppppppuVar16 + uVar7;
                  ppppppuVar17 = pppppppuVar16[uVar7];
                  pppppppuVar18 = pppppppuVar14;
                  if ((ppppppuVar10 != ppppppuVar17) &&
                     (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                    iVar9 = 1;
                    pppppppuVar20 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar20 == (ulong *******)0x0) &&
                         (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar20 = pppppppuVar14;
                      }
                      uVar1 = (int)uVar7 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar7 = (ulong)(uVar1 & uVar6);
                      pppppppuVar14 = pppppppuVar16 + uVar7;
                      ppppppuVar17 = pppppppuVar16[uVar7];
                      pppppppuVar18 = pppppppuVar14;
                      if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3f510;
                    } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                    pppppppuVar18 = pppppppuVar20;
                    if (pppppppuVar20 == (ulong *******)0x0) {
                      pppppppuVar18 = pppppppuVar14;
                    }
                  }
LAB_00e3f510:
                  *pppppppuVar18 = ppppppuVar10;
                  uVar6 = local_b0 & 1;
                  local_b0 = uVar6 | ((local_b0 >> 1) + 1) * 2;
                }
                pppppppuVar12 = pppppppuVar12 + 1;
              } while (pppppppuVar12 != pppppppuVar21);
              iVar9 = (local_b0 >> 1) + 1;
            }
LAB_00e3f548:
            if (uVar6 == 0) {
              if (local_a0 == 0) goto LAB_00e3f2c8;
              uVar6 = local_a0 - 1;
              pppppppuVar21 = local_a8;
            }
            else {
              uVar6 = 3;
              pppppppuVar21 = (ulong *******)&local_a8;
            }
            uVar7 = (ulong)(uVar6 & (uVar24 ^ uVar22));
            pppppppuVar12 = pppppppuVar21 + uVar7;
            pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
            pppppppuVar16 = pppppppuVar12;
            if ((param_1 != pppppppuVar14) &&
               (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8)) {
              iVar19 = 1;
              pppppppuVar18 = (ulong *******)0x0;
              do {
                if ((pppppppuVar18 == (ulong *******)0x0) &&
                   (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
                  pppppppuVar18 = pppppppuVar12;
                }
                uVar1 = (int)uVar7 + iVar19;
                iVar19 = iVar19 + 1;
                uVar7 = (ulong)(uVar1 & uVar6);
                pppppppuVar12 = pppppppuVar21 + uVar7;
                pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
                pppppppuVar16 = pppppppuVar12;
                if (param_1 == pppppppuVar14) goto LAB_00e3eebc;
              } while (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8);
              pppppppuVar16 = pppppppuVar18;
              if (pppppppuVar18 == (ulong *******)0x0) {
                pppppppuVar16 = pppppppuVar12;
              }
            }
          }
          else {
          }
        }
        goto LAB_00e3eebc;
      }
    }
LAB_00e3eb0c:
    uVar6 = *(uint *)(param_1 + 1);
    if (uVar6 < 3) {
      if (uVar6 < 2) break;
LAB_00e3eb24:
      pppppppuVar21 = (ulong *******)param_1[1 - (ulong)uVar6];
      if ((pppppppuVar21 == (ulong *******)0x0) || (0x1a < *(byte *)pppppppuVar21 - 4)) break;
    }
    else {
      pppppppuVar21 = (ulong *******)param_1[-(ulong)uVar6];
      if (0x1a < *(byte *)pppppppuVar21 - 4) goto LAB_00e3eb24;
    }
    uVar6 = local_b0 & 0xff;
    param_1 = pppppppuVar21;
  } while( true );
  local_58._0_4_ = (uint)((byte)local_58 | 1);
  uVar6 = (uint)local_58 & 1;
  local_58 = (ulong *******)(ulong)uVar6;
  for (pppppppuVar21 = (ulong *******)&local_50; pppppppuVar21 != &local_30;
      pppppppuVar21 = pppppppuVar21 + 1) {
    if (pppppppuVar21 != (ulong *******)0x0) {
      *pppppppuVar21 = (ulong ******)0xfffffffffffffff8;
    }
  }
  local_30 = apppppuStack_20;
  local_28 = 0;
  local_24 = 4;
  do {
    uVar1 = local_48;
    pppppppuVar21 = local_50;
    bVar3 = (byte)local_58;
    if ((uVar6 & 1) == 0) {
      if (local_48 != 0) {
        uVar8 = local_48 - 1;
        pppppppuVar12 = local_50;
        goto LAB_00e3eca0;
      }
LAB_00e3ebd0:
      uVar7 = 0;
      if (local_48 == 0) {
LAB_00e3ebd8:
        local_58 = (ulong *******)(ulong)(bVar3 | 1);
        uVar11 = uVar7;
LAB_00e3ebf0:
        uVar2 = (ulong)local_58 & 1;
        local_58 = (ulong *******)(ulong)((uint)local_58 & 1);
        if (uVar2 == 0) {
          lVar23 = uVar7 << 3;
          pppppppuVar12 = local_50;
        }
        else {
          lVar23 = 0x20;
          pppppppuVar12 = (ulong *******)&local_50;
        }
        pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
        for (; pppppppuVar16 != pppppppuVar12; pppppppuVar12 = pppppppuVar12 + 1) {
          if (pppppppuVar12 != (ulong *******)0x0) {
            *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
          }
        }
        for (pppppppuVar12 = pppppppuVar21; pppppppuVar12 != pppppppuVar21 + uVar11;
            pppppppuVar12 = pppppppuVar12 + 1) {
          ppppppuVar10 = *pppppppuVar12;
          if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
             (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
            if (((ulong)local_58 & 1) == 0) {
              if (local_48 == 0) goto LAB_00e3ec64;
              uVar6 = local_48 - 1;
              pppppppuVar16 = local_50;
            }
            else {
              uVar6 = 3;
              pppppppuVar16 = (ulong *******)&local_50;
            }
            uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                    (uint)ppppppuVar10 >> 9));
            pppppppuVar14 = pppppppuVar16 + uVar7;
            ppppppuVar17 = pppppppuVar16[uVar7];
            pppppppuVar18 = pppppppuVar14;
            if ((ppppppuVar10 != ppppppuVar17) && (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)
               ) {
              iVar9 = 1;
              pppppppuVar20 = (ulong *******)0x0;
              do {
                if ((pppppppuVar20 == (ulong *******)0x0) &&
                   (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                  pppppppuVar20 = pppppppuVar14;
                }
                uVar1 = (int)uVar7 + iVar9;
                iVar9 = iVar9 + 1;
                uVar7 = (ulong)(uVar1 & uVar6);
                pppppppuVar14 = pppppppuVar16 + uVar7;
                ppppppuVar17 = pppppppuVar16[uVar7];
                pppppppuVar18 = pppppppuVar14;
                if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3f1f0;
              } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
              pppppppuVar18 = pppppppuVar20;
              if (pppppppuVar20 == (ulong *******)0x0) {
                pppppppuVar18 = pppppppuVar14;
              }
            }
LAB_00e3f1f0:
            *pppppppuVar18 = ppppppuVar10;
            local_58 = (ulong *******)(ulong)((uint)local_58 & 1 | (((uint)local_58 >> 1) + 1) * 2);
          }
        }
        operator_delete(pppppppuVar21);
        uVar6 = (byte)local_58 & 1;
joined_r0x00e3f334:
        if (uVar6 == 0) {
          if (local_48 == 0) {
            iVar9 = ((uint)local_58 >> 1) + 1;
            goto LAB_00e3f240;
          }
          uVar6 = local_48 - 1;
          pppppppuVar21 = local_50;
        }
        else {
          uVar6 = 3;
          pppppppuVar21 = (ulong *******)&local_50;
        }
        uVar7 = (ulong)(uVar6 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
        pppppppuVar12 = pppppppuVar21 + uVar7;
        pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
        if ((param_2 != pppppppuVar14) && (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8)) {
          iVar9 = 1;
          pppppppuVar16 = (ulong *******)0x0;
          do {
            if ((pppppppuVar16 == (ulong *******)0x0) &&
               (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar16 = pppppppuVar12;
            }
            uVar1 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar1 & uVar6);
            pppppppuVar12 = pppppppuVar21 + uVar7;
            pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
            if (param_2 == pppppppuVar14) goto LAB_00e3f360;
          } while (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8);
          if (pppppppuVar16 != (ulong *******)0x0) {
            iVar9 = ((uint)local_58 >> 1) + 1;
            goto LAB_00e3ee2c;
          }
        }
LAB_00e3f360:
        iVar9 = ((uint)local_58 >> 1) + 1;
        pppppppuVar16 = pppppppuVar12;
        goto LAB_00e3ee2c;
      }
      uVar24 = (uint)((ulong)param_2 >> 9) & 0x7fffff;
      uVar22 = (uint)((ulong)param_2 >> 4) & 0xfffffff;
      uVar8 = local_48 - 1;
      uVar7 = (ulong)(uVar8 & (uVar24 ^ uVar22));
      pppppppuVar16 = local_50 + uVar7;
      pppppppuVar14 = (ulong *******)local_50[uVar7];
      pppppppuVar12 = local_50;
      if (param_2 != pppppppuVar14) goto LAB_00e3edf0;
    }
    else {
      uVar8 = 3;
      pppppppuVar12 = (ulong *******)&local_50;
LAB_00e3eca0:
      uVar24 = (uint)((ulong)param_2 >> 9) & 0x7fffff;
      uVar22 = (uint)((ulong)param_2 >> 4) & 0xfffffff;
      uVar5 = uVar8 & (uVar24 ^ uVar22);
      if (param_2 == (ulong *******)pppppppuVar12[uVar5]) {
LAB_00e3ea90:
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Cycle found in TBAA metadata.",1);
      }
      if (pppppppuVar12[uVar5] != (ulong ******)&DAT_fffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar5 = uVar5 + iVar9;
          iVar9 = iVar9 + 1;
          uVar5 = uVar5 & uVar8;
          if (param_2 == (ulong *******)pppppppuVar12[uVar5]) goto LAB_00e3ea90;
        } while (pppppppuVar12[uVar5] != (ulong ******)&DAT_fffffffffffffff8);
      }
      uVar8 = 3;
      pppppppuVar12 = (ulong *******)&local_50;
      if ((uVar6 & 1) == 0) goto LAB_00e3ebd0;
      uVar7 = (ulong)((uVar24 ^ uVar22) & 3);
      pppppppuVar16 = pppppppuVar12 + uVar7;
      pppppppuVar14 = (ulong *******)pppppppuVar12[uVar7];
      if (param_2 != pppppppuVar14) {
LAB_00e3edf0:
        if (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8) {
          iVar9 = 1;
          pppppppuVar20 = (ulong *******)0x0;
          pppppppuVar18 = pppppppuVar16;
          do {
            if ((pppppppuVar20 == (ulong *******)0x0) &&
               (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar20 = pppppppuVar18;
            }
            uVar5 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar5 & uVar8);
            pppppppuVar18 = pppppppuVar12 + uVar7;
            pppppppuVar14 = (ulong *******)pppppppuVar12[uVar7];
            if (param_2 == pppppppuVar14) goto LAB_00e3ecf0;
          } while (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8);
          pppppppuVar16 = pppppppuVar20;
          if (pppppppuVar20 == (ulong *******)0x0) {
            pppppppuVar16 = pppppppuVar18;
          }
        }
        iVar9 = ((uint)local_58 >> 1) + 1;
        if ((uVar6 & 1) == 0) {
          uVar11 = (ulong)local_48;
          if (local_48 * 3 <= (uint)(iVar9 * 4)) {
            uVar7 = uVar11;
            if (local_48 * 2 < 4) goto LAB_00e3ebd8;
            uVar6 = local_48 * 2 - 1;
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            uVar7 = (ulong)uVar6;
            local_50 = operator_new(uVar7 << 3);
            local_48 = uVar6;
            goto LAB_00e3ebf0;
          }
          if ((local_48 - local_58._4_4_) - iVar9 <= local_48 >> 3) {
            if (local_48 < 4) {
              local_58 = (ulong *******)(ulong)(bVar3 | 1);
            }
            else {
              uVar6 = local_48 - 1 | local_48 - 1 >> 1;
              uVar6 = uVar6 | uVar6 >> 2;
              uVar6 = uVar6 | uVar6 >> 4;
              uVar6 = uVar6 | uVar6 >> 8;
              uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
              if (uVar6 < 0x40) {
                uVar6 = 0x40;
              }
              uVar11 = (ulong)uVar6;
              local_50 = operator_new(uVar11 << 3);
              local_48 = uVar6;
            }
            uVar7 = (ulong)local_58 & 1;
            local_58 = (ulong *******)(ulong)((uint)local_58 & 1);
            if (uVar7 == 0) {
              lVar23 = uVar11 << 3;
              pppppppuVar12 = local_50;
            }
            else {
              lVar23 = 0x20;
              pppppppuVar12 = (ulong *******)&local_50;
            }
            pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
            for (; pppppppuVar14 = pppppppuVar21, pppppppuVar16 != pppppppuVar12;
                pppppppuVar12 = pppppppuVar12 + 1) {
              if (pppppppuVar12 != (ulong *******)0x0) {
                *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
              }
            }
            for (; pppppppuVar14 != pppppppuVar21 + uVar1; pppppppuVar14 = pppppppuVar14 + 1) {
              ppppppuVar10 = *pppppppuVar14;
              if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
                 (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
                if (((ulong)local_58 & 1) == 0) {
                  if (local_48 == 0) {
LAB_00e3ec64:
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3ec70);
                    ppppppuRam0000000000000000 = ppppppuVar10;
                    (*pcVar4)();
                  }
                  uVar6 = local_48 - 1;
                  pppppppuVar12 = local_50;
                }
                else {
                  uVar6 = 3;
                  pppppppuVar12 = (ulong *******)&local_50;
                }
                uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                        (uint)ppppppuVar10 >> 9));
                pppppppuVar16 = pppppppuVar12 + uVar7;
                ppppppuVar17 = pppppppuVar12[uVar7];
                if ((ppppppuVar10 != ppppppuVar17) &&
                   (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                  iVar9 = 1;
                  pppppppuVar18 = (ulong *******)0x0;
                  do {
                    if ((pppppppuVar18 == (ulong *******)0x0) &&
                       (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                      pppppppuVar18 = pppppppuVar16;
                    }
                    uVar8 = (int)uVar7 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar7 = (ulong)(uVar8 & uVar6);
                    pppppppuVar16 = pppppppuVar12 + uVar7;
                    ppppppuVar17 = pppppppuVar12[uVar7];
                    if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3fc98;
                  } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                  if (pppppppuVar18 != (ulong *******)0x0) {
                    pppppppuVar16 = pppppppuVar18;
                  }
                }
LAB_00e3fc98:
                *pppppppuVar16 = ppppppuVar10;
                local_58 = (ulong *******)
                           (ulong)((uint)local_58 & 1 | (((uint)local_58 >> 1) + 1) * 2);
              }
            }
            operator_delete(pppppppuVar21);
            uVar1 = (uint)local_58;
            uVar6 = (byte)local_58 & 1;
            iVar9 = (uVar1 >> 1) + 1;
            goto LAB_00e3f760;
          }
        }
        else {
          if (0xb < (uint)(iVar9 * 4)) {
            if ((local_50 == (ulong *******)&DAT_fffffffffffffff8) ||
               (local_50 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar21 = (ulong *******)&local_d0;
            }
            else {
              local_d0 = local_50;
              pppppppuVar21 = local_c8;
            }
            ppppppuVar10 = (ulong ******)CONCAT44(uStack_44,local_48);
            if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
               (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = ppppppuVar10;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_40 != (ulong ******)0xfffffffffffffff8) &&
               (local_40 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_40;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_38 != (ulong ******)0xfffffffffffffff8) &&
               (local_38 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_38;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            lVar23 = 0x200;
            local_58 = (ulong *******)((ulong)local_58 & 0xfffffffffffffffe);
            pppppppuVar12 = operator_new(0x200);
            local_48 = 0x40;
            local_50 = pppppppuVar12;
            uVar7 = (ulong)local_58 & 1;
            uVar6 = (uint)local_58 & 1;
            local_58 = (ulong *******)(ulong)uVar6;
            if (uVar7 != 0) {
              lVar23 = 0x20;
              pppppppuVar12 = (ulong *******)&local_50;
            }
            pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
            for (; pppppppuVar16 != pppppppuVar12; pppppppuVar12 = pppppppuVar12 + 1) {
              if (pppppppuVar12 != (ulong *******)0x0) {
                *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
              }
            }
            if ((ulong ********)pppppppuVar21 != &local_d0) {
              pppppppuVar12 = (ulong *******)&local_d0;
              do {
                ppppppuVar10 = *pppppppuVar12;
                if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
                  if (uVar6 == 0) {
                    if (local_48 == 0) {
LAB_00e3f1a4:
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3f1b0);
                      ppppppuRam0000000000000000 = ppppppuVar10;
                      (*pcVar4)();
                    }
                    uVar6 = local_48 - 1;
                    pppppppuVar16 = local_50;
                  }
                  else {
                    uVar6 = 3;
                    pppppppuVar16 = (ulong *******)&local_50;
                  }
                  uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                          (uint)ppppppuVar10 >> 9));
                  pppppppuVar14 = pppppppuVar16 + uVar7;
                  ppppppuVar17 = pppppppuVar16[uVar7];
                  if ((ppppppuVar10 != ppppppuVar17) &&
                     (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                    iVar9 = 1;
                    pppppppuVar18 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar18 == (ulong *******)0x0) &&
                         (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar18 = pppppppuVar14;
                      }
                      uVar1 = (int)uVar7 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar7 = (ulong)(uVar1 & uVar6);
                      pppppppuVar14 = pppppppuVar16 + uVar7;
                      ppppppuVar17 = pppppppuVar16[uVar7];
                      if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3f308;
                    } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                    if (pppppppuVar18 != (ulong *******)0x0) {
                      pppppppuVar14 = pppppppuVar18;
                    }
                  }
LAB_00e3f308:
                  *pppppppuVar14 = ppppppuVar10;
                  uVar6 = (uint)local_58 & 1;
                  local_58 = (ulong *******)(ulong)(uVar6 | (((uint)local_58 >> 1) + 1) * 2);
                }
                pppppppuVar12 = pppppppuVar12 + 1;
              } while (pppppppuVar12 != pppppppuVar21);
            }
            goto joined_r0x00e3f334;
          }
          if (iVar9 == 4 - local_58._4_4_) {
            if ((local_50 == (ulong *******)&DAT_fffffffffffffff8) ||
               (local_50 == (ulong *******)&DAT_fffffffffffffff0)) {
              pppppppuVar21 = (ulong *******)&local_d0;
            }
            else {
              local_d0 = local_50;
              pppppppuVar21 = local_c8;
            }
            ppppppuVar10 = (ulong ******)CONCAT44(uStack_44,local_48);
            if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
               (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = ppppppuVar10;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_40 != (ulong ******)0xfffffffffffffff8) &&
               (local_40 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_40;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            if ((local_38 != (ulong ******)0xfffffffffffffff8) &&
               (local_38 != (ulong ******)0xfffffffffffffff0)) {
              if (pppppppuVar21 != (ulong *******)0x0) {
                *pppppppuVar21 = local_38;
              }
              pppppppuVar21 = pppppppuVar21 + 1;
            }
            local_58 = (ulong *******)((ulong)local_58 & 0xfffffffffffffffe);
            pppppppuVar12 = operator_new(0x200);
            local_48 = 0x40;
            uVar7 = (ulong)local_58 & 1;
            uVar6 = (uint)local_58 & 1;
            local_50 = pppppppuVar12;
            local_58 = (ulong *******)(ulong)uVar6;
            lVar23 = 0x200;
            if (uVar7 != 0) {
              lVar23 = 0x20;
              pppppppuVar12 = (ulong *******)&local_50;
            }
            pppppppuVar16 = (ulong *******)((long)pppppppuVar12 + lVar23);
            for (; pppppppuVar16 != pppppppuVar12; pppppppuVar12 = pppppppuVar12 + 1) {
              if (pppppppuVar12 != (ulong *******)0x0) {
                *pppppppuVar12 = (ulong ******)0xfffffffffffffff8;
              }
            }
            pppppppuVar12 = (ulong *******)&local_d0;
            if ((ulong ********)pppppppuVar21 == &local_d0) {
              iVar9 = 1;
            }
            else {
              do {
                ppppppuVar10 = *pppppppuVar12;
                if ((ppppppuVar10 != (ulong ******)0xfffffffffffffff8) &&
                   (ppppppuVar10 != (ulong ******)0xfffffffffffffff0)) {
                  if (uVar6 == 0) {
                    if (local_48 == 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3f700);
                      ppppppuRam0000000000000000 = ppppppuVar10;
                      (*pcVar4)();
                    }
                    uVar6 = local_48 - 1;
                    pppppppuVar16 = local_50;
                  }
                  else {
                    uVar6 = 3;
                    pppppppuVar16 = (ulong *******)&local_50;
                  }
                  uVar7 = (ulong)(uVar6 & ((uint)((ulong)ppppppuVar10 >> 4) & 0xfffffff ^
                                          (uint)ppppppuVar10 >> 9));
                  pppppppuVar14 = pppppppuVar16 + uVar7;
                  ppppppuVar17 = pppppppuVar16[uVar7];
                  pppppppuVar18 = pppppppuVar14;
                  if ((ppppppuVar10 != ppppppuVar17) &&
                     (ppppppuVar17 != (ulong ******)0xfffffffffffffff8)) {
                    iVar9 = 1;
                    pppppppuVar20 = (ulong *******)0x0;
                    do {
                      if ((pppppppuVar20 == (ulong *******)0x0) &&
                         (ppppppuVar17 == (ulong ******)0xfffffffffffffff0)) {
                        pppppppuVar20 = pppppppuVar14;
                      }
                      uVar1 = (int)uVar7 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar7 = (ulong)(uVar1 & uVar6);
                      pppppppuVar14 = pppppppuVar16 + uVar7;
                      ppppppuVar17 = pppppppuVar16[uVar7];
                      pppppppuVar18 = pppppppuVar14;
                      if (ppppppuVar10 == ppppppuVar17) goto LAB_00e3f728;
                    } while (ppppppuVar17 != (ulong ******)0xfffffffffffffff8);
                    pppppppuVar18 = pppppppuVar20;
                    if (pppppppuVar20 == (ulong *******)0x0) {
                      pppppppuVar18 = pppppppuVar14;
                    }
                  }
LAB_00e3f728:
                  *pppppppuVar18 = ppppppuVar10;
                  uVar6 = (uint)local_58 & 1;
                  local_58 = (ulong *******)(ulong)(uVar6 | (((uint)local_58 >> 1) + 1) * 2);
                }
                pppppppuVar12 = pppppppuVar12 + 1;
              } while (pppppppuVar12 != pppppppuVar21);
              iVar9 = ((uint)local_58 >> 1) + 1;
            }
LAB_00e3f760:
            if (uVar6 == 0) {
              if (local_48 == 0) {
LAB_00e3f240:
                local_58 = (ulong *******)CONCAT44(local_58._4_4_,(uint)local_58 & 1 | iVar9 << 1);
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3f258);
                (*pcVar4)();
              }
              uVar6 = local_48 - 1;
              pppppppuVar21 = local_50;
            }
            else {
              uVar6 = 3;
              pppppppuVar21 = (ulong *******)&local_50;
            }
            uVar7 = (ulong)(uVar6 & (uVar24 ^ uVar22));
            pppppppuVar12 = pppppppuVar21 + uVar7;
            pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
            pppppppuVar16 = pppppppuVar12;
            if ((param_2 != pppppppuVar14) &&
               (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8)) {
              iVar19 = 1;
              pppppppuVar18 = (ulong *******)0x0;
              do {
                if ((pppppppuVar18 == (ulong *******)0x0) &&
                   (pppppppuVar14 == (ulong *******)&DAT_fffffffffffffff0)) {
                  pppppppuVar18 = pppppppuVar12;
                }
                uVar1 = (int)uVar7 + iVar19;
                iVar19 = iVar19 + 1;
                uVar7 = (ulong)(uVar1 & uVar6);
                pppppppuVar12 = pppppppuVar21 + uVar7;
                pppppppuVar14 = (ulong *******)pppppppuVar21[uVar7];
                pppppppuVar16 = pppppppuVar12;
                if (param_2 == pppppppuVar14) goto LAB_00e3ee2c;
              } while (pppppppuVar14 != (ulong *******)&DAT_fffffffffffffff8);
              pppppppuVar16 = pppppppuVar18;
              if (pppppppuVar18 == (ulong *******)0x0) {
                pppppppuVar16 = pppppppuVar12;
              }
            }
          }
          else {
          }
        }
LAB_00e3ee2c:
        if (*pppppppuVar16 != (ulong ******)0xfffffffffffffff8) {
          local_58._4_4_ = local_58._4_4_ + -1;
        }
        local_58 = (ulong *******)CONCAT44(local_58._4_4_,(uint)local_58 & 1 | iVar9 << 1);
        *pppppppuVar16 = (ulong ******)param_2;
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,apppppuStack_20,0,8);
        }
        local_30[local_28] = (ulong *****)param_2;
        local_28 = local_28 + 1;
      }
    }
LAB_00e3ecf0:
    uVar6 = *(uint *)(param_2 + 1);
    if (uVar6 < 3) {
      if (uVar6 < 2) break;
LAB_00e3ed08:
      pppppppuVar21 = (ulong *******)param_2[1 - (ulong)uVar6];
      if ((pppppppuVar21 == (ulong *******)0x0) || (0x1a < *(byte *)pppppppuVar21 - 4)) break;
    }
    else {
      pppppppuVar21 = (ulong *******)param_2[-(ulong)uVar6];
      if (0x1a < *(byte *)pppppppuVar21 - 4) goto LAB_00e3ed08;
    }
    uVar6 = (uint)(byte)local_58;
    param_2 = pppppppuVar21;
  } while( true );
  uVar1 = local_80 - 1;
  uVar11 = (ulong)uVar1;
  uVar6 = local_28 - 1;
  uVar7 = (ulong)uVar6;
  if ((-1 < (int)uVar1) && (-1 < (int)uVar6)) {
    if (local_88[(int)uVar1] == local_30[(int)uVar6]) {
      puVar13 = (undefined8 *)
                ((long)local_30 + ((-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3) - 8))
      ;
      puVar15 = (undefined8 *)
                ((long)local_88 + ((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3) - 8)
                );
      pppppppuVar21 = (ulong *******)local_88[(int)uVar1];
      while( true ) {
        uVar1 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar1;
        uVar6 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar6;
        if (((int)uVar1 < 0) || ((int)uVar6 < 0)) break;
        pppppppuVar12 = (ulong *******)*puVar15;
        if (pppppppuVar12 != (ulong *******)*puVar13) break;
        puVar13 = puVar13 + -1;
        puVar15 = puVar15 + -1;
        pppppppuVar21 = pppppppuVar12;
      }
      goto LAB_00e3e9f8;
    }
  }
  pppppppuVar21 = (ulong *******)0x0;
LAB_00e3e9f8:
  if (local_30 != apppppuStack_20) {
    free(local_30);
  }
  if (((ulong)local_58 & 1) == 0) {
    operator_delete(local_50);
  }
  if (local_88 != apppppuStack_78) {
    free(local_88);
  }
  if ((local_b0 & 1) == 0) {
    operator_delete(local_a8);
  }
  return pppppppuVar21;
}

