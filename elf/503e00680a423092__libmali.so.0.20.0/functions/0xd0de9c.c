// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00d0de9c
// address: 0xd0de9c
// body: available
// range: 0xd0de9c-0xd0eca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd0ebdc to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d0e564) */
/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_00d0de9c(long param_1,long param_2,undefined8 param_3)

{
  long *****ppppplVar1;
  long *****ppppplVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  long *******ppppppplVar14;
  long *******ppppppplVar15;
  long *******ppppppplVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long ****pppplVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long ****pppplVar24;
  long lVar25;
  code *pcVar26;
  long *plVar27;
  uint uVar28;
  long lVar29;
  undefined8 *puVar30;
  long *****ppppplVar31;
  undefined8 *puVar32;
  long *****ppppplVar33;
  long lVar34;
  long *****ppppplVar35;
  uint uVar36;
  undefined1 uVar37;
  long ******pppppplVar38;
  long lVar39;
  undefined1 auVar40 [16];
  long *local_270;
  long *******local_268;
  long local_260;
  undefined8 *local_1e0;
  uint local_1d8;
  uint local_1d4;
  undefined8 auStack_1d0 [4];
  long *local_1b0;
  undefined8 local_1a8;
  undefined1 auStack_1a0 [16];
  code *local_190;
  undefined8 local_188;
  long *local_180;
  undefined8 local_178;
  undefined1 auStack_170 [16];
  code *local_160;
  code *local_158;
  long ******local_150;
  long *local_148;
  undefined8 local_140;
  undefined1 auStack_138 [16];
  code *local_128;
  code *local_120;
  uint local_118;
  int local_114;
  long *******local_110;
  uint local_108;
  long *******local_d0;
  long *local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [16];
  code *local_a8;
  undefined8 local_a0;
  undefined1 auStack_70 [8];
  long *local_68;
  undefined8 local_60;
  undefined1 auStack_58 [16];
  code *local_48;
  code *local_40;
  long *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  lVar25 = *(long *)(param_1 + -0x48);
  if (*(char *)(lVar25 + 0x10) == 'M') {
    return 0;
  }
  uVar13 = FUN_00e7d0bc(param_2);
  ppppplVar35 = *(long ******)(param_1 + 0x28);
  uVar13 = FUN_00ecf01c(uVar13,0);
  lVar21 = *(long *)(param_1 + -0x18);
  local_118 = (uint)((byte)local_118 | 1);
  local_114 = 0;
  local_118 = local_118 & 1;
  for (ppppppplVar14 = (long *******)&local_110; &local_d0 != (long ********)ppppppplVar14;
      ppppppplVar14 = ppppppplVar14 + 2) {
    if (ppppppplVar14 != (long *******)0x0) {
      *ppppppplVar14 = (long ******)0xfffffffffffffff8;
    }
  }
  local_1d8 = 0;
  lVar34 = *(long *)(param_2 + 0x30);
  lVar39 = *(long *)(param_2 + 0x28);
  local_1e0 = auStack_1d0;
  local_1d4 = 4;
  if (lVar34 == lVar39) {
    local_260 = 0;
    uVar36 = 0;
    local_270 = (long *)0x0;
  }
  else {
    local_260 = 0;
    local_270 = (long *)0x0;
    uVar36 = 0;
    do {
      while( true ) {
        if (lVar34 == 0) {
          lVar29 = 0;
        }
        else {
          lVar29 = lVar34 + -0x18;
        }
        cVar8 = FUN_009b74d8(lVar29);
        if (cVar8 != '\0') break;
        uVar36 = uVar36 + 1;
        uVar37 = 0;
        if (1 < uVar36) goto LAB_00d0dff4;
        cVar8 = FUN_00e450a0(lVar29,0,0);
        if (cVar8 == '\0') {
          if ((((DAT_013f3c28 != 0) && (*(char *)(lVar29 + 0x10) == '8')) &&
              (cVar8 = FUN_00eced74(lVar29), cVar8 == '\0')) &&
             ((*(ushort *)(lVar29 + 0x12) & 1) == 0)) {
            lVar22 = *(long *)(lVar29 + -0x18);
            FUN_00e7f004(&local_d0,ppppplVar35);
            FUN_00d08b1c(auStack_70,&local_d0,0);
            FUN_00d03f4c(&local_d0);
            local_128 = (code *)0x0;
            local_148 = local_68;
            local_140 = local_60;
            if (local_48 != (code *)0x0) {
              (*local_48)(auStack_138,auStack_58,2);
              local_128 = local_48;
              local_120 = local_40;
            }
            local_c8 = local_30;
            local_c0 = local_28;
            local_a8 = (code *)0x0;
            pcVar26 = local_48;
            if (local_10 != (code *)0x0) {
              (*local_10)(auStack_b8,auStack_20,2);
              local_a0 = local_8;
              local_a8 = local_10;
              pcVar26 = local_128;
            }
            iVar12 = 10;
            if (pcVar26 == (code *)0x0) goto LAB_00d0e6c4;
LAB_00d0e420:
            local_160 = (code *)0x0;
            local_180 = local_148;
            local_178 = local_140;
            (*pcVar26)(auStack_170,auStack_138,2);
            local_158 = local_120;
            local_160 = local_128;
            if (local_a8 == (code *)0x0) goto LAB_00d0e6e4;
LAB_00d0e45c:
            local_190 = (code *)0x0;
            local_1b0 = local_c8;
            local_1a8 = local_c0;
            (*local_a8)(auStack_1a0,auStack_b8,2);
            plVar23 = local_180;
            local_188 = local_a0;
            local_190 = local_a8;
            local_270 = local_1b0;
            if (local_a8 != (code *)0x0) {
              (*local_a8)(auStack_1a0,auStack_1a0,3);
            }
LAB_00d0e4b4:
            if (local_160 != (code *)0x0) {
              (*local_160)(auStack_170,auStack_170,3);
            }
            if (plVar23 != local_270) {
              local_180 = local_148;
              local_178 = local_140;
              local_160 = (code *)0x0;
              if (local_128 != (code *)0x0) {
                (*local_128)(auStack_170,auStack_138,2);
                local_160 = local_128;
                local_158 = local_120;
              }
              local_180 = (long *)*local_180;
              pcVar26 = local_128;
              if (local_180 == (long *)0x0) goto LAB_00d0e554;
LAB_00d0e524:
              plVar23 = local_180 + -3;
              do {
                if (pcVar26 == (code *)0x0) goto LAB_00d0ebdc;
                cVar8 = (*local_158)(auStack_170,plVar23);
                if (cVar8 != '\0') {
                  if (local_180 == (long *)0x0) {
                    plVar23 = (long *)0x0;
                  }
                  else {
                    plVar23 = local_180 + -3;
                  }
                  if (local_160 != (code *)0x0) {
                    (*local_160)(auStack_170,auStack_170,3);
                  }
                  iVar12 = iVar12 + -1;
                  if (iVar12 == 0) break;
                  cVar8 = FUN_00eceafc(plVar23);
                  if ((cVar8 == '\0') && (cVar8 = FUN_00ecedf0(plVar23), cVar8 == '\0')) {
                    if ((char)plVar23[2] != '8') goto LAB_00d0e690;
LAB_00d0e5f4:
                    if (lVar22 != plVar23[-3]) goto LAB_00d0e604;
                    local_270 = (long *)plVar23[-6];
                  }
                  else {
                    if ((char)plVar23[2] == '8') goto LAB_00d0e5f4;
LAB_00d0e604:
                    local_270 = (long *)0x0;
                  }
                  if (local_a8 != (code *)0x0) {
                    (*local_a8)(auStack_b8,auStack_b8,3);
                  }
                  if (local_128 != (code *)0x0) {
                    (*local_128)(auStack_138,auStack_138,3);
                  }
                  FUN_00d043cc(auStack_70);
                  if (local_270 != (long *)0x0) goto LAB_00d0e040;
                  goto LAB_00d0dff4;
                }
                local_180 = (long *)*local_180;
                pcVar26 = local_160;
                if (local_180 != (long *)0x0) goto LAB_00d0e524;
LAB_00d0e554:
                plVar23 = (long *)0x0;
              } while( true );
            }
            if (local_a8 != (code *)0x0) {
              (*local_a8)(auStack_b8,auStack_b8,3);
            }
            if (local_128 != (code *)0x0) {
              (*local_128)(auStack_138,auStack_138,3);
            }
            FUN_00d043cc(auStack_70);
          }
          goto LAB_00d0dff4;
        }
        if (local_270 == (long *)0x0) {
          uVar9 = FUN_009b7518(param_3,lVar29);
          if (DAT_013f3b70 < uVar9) goto LAB_00d0dff4;
          bVar3 = *(byte *)(lVar29 + 0x17);
        }
        else {
LAB_00d0e040:
          bVar3 = *(byte *)(lVar29 + 0x17);
          local_260 = lVar29;
        }
        if ((bVar3 >> 6 & 1) == 0) {
          uVar20 = (ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff;
          puVar30 = (undefined8 *)(lVar29 + uVar20 * -0x18);
        }
        else {
          puVar30 = *(undefined8 **)(lVar29 + -8);
          uVar20 = (ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff;
        }
        puVar32 = puVar30 + uVar20 * 3;
        for (; puVar30 != puVar32; puVar30 = puVar30 + 3) {
          pppppplVar38 = (long ******)*puVar30;
          if (((0x17 < *(byte *)(pppppplVar38 + 2)) &&
              (local_150 = pppppplVar38, ppppplVar35 == pppppplVar38[5])) &&
             ((cVar8 = FUN_00eceafc(pppppplVar38), cVar8 == '\0' &&
              (cVar8 = FUN_00ecedf0(pppppplVar38), cVar8 == '\0')))) {
            if ((local_118 & 1) == 0) {
              if (local_108 != 0) {
                uVar9 = local_108 - 1;
                ppppppplVar14 = local_110;
                goto LAB_00d0e278;
              }
              ppppppplVar15 = (long *******)0x0;
              iVar12 = (local_118 >> 1) + 1;
              uVar9 = 0;
LAB_00d0e1d4:
              uVar28 = uVar9 * 3;
            }
            else {
              uVar9 = 3;
              ppppppplVar14 = (long *******)&local_110;
LAB_00d0e278:
              uVar20 = (ulong)(uVar9 & ((uint)((ulong)local_150 >> 4) & 0xfffffff ^
                                       (uint)local_150 >> 9));
              ppppppplVar15 = ppppppplVar14 + uVar20 * 2;
              pppppplVar38 = ppppppplVar14[uVar20 * 2];
              ppppppplVar16 = ppppppplVar15;
              if (local_150 == pppppplVar38) {
LAB_00d0e29c:
                *(int *)(ppppppplVar16 + 1) = *(int *)(ppppppplVar16 + 1) + 1;
                goto LAB_00d0e090;
              }
              if (pppppplVar38 != (long ******)0xfffffffffffffff8) {
                iVar12 = 1;
                ppppppplVar15 = (long *******)0x0;
                do {
                  if ((ppppppplVar15 == (long *******)0x0) &&
                     (pppppplVar38 == (long ******)0xfffffffffffffff0)) {
                    ppppppplVar15 = ppppppplVar16;
                  }
                  uVar28 = (int)uVar20 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar20 = (ulong)(uVar28 & uVar9);
                  ppppppplVar16 = ppppppplVar14 + uVar20 * 2;
                  pppppplVar38 = ppppppplVar14[uVar20 * 2];
                  if (local_150 == pppppplVar38) goto LAB_00d0e29c;
                } while (pppppplVar38 != (long ******)0xfffffffffffffff8);
                if (ppppppplVar15 == (long *******)0x0) {
                  ppppppplVar15 = ppppppplVar16;
                }
              }
              iVar12 = (local_118 >> 1) + 1;
              if ((local_118 & 1) == 0) {
                uVar9 = local_108;
                goto LAB_00d0e1d4;
              }
              uVar28 = 0xc;
              uVar9 = 4;
            }
            if ((uint)(iVar12 * 4) < uVar28) {
              if ((uVar9 - local_114) - iVar12 <= uVar9 >> 3) goto LAB_00d0e2b8;
            }
            else {
              uVar9 = uVar9 * 2;
LAB_00d0e2b8:
              FUN_00c03df0(&local_118,uVar9);
              FUN_00c032a0(&local_118,&local_150,&local_d0);
              iVar12 = (local_118 >> 1) + 1;
              ppppppplVar15 = local_d0;
            }
            local_118 = local_118 & 1 | iVar12 << 1;
            if (*ppppppplVar15 != (long ******)0xfffffffffffffff8) {
              local_114 = local_114 + -1;
            }
            *(undefined4 *)(ppppppplVar15 + 1) = 0;
            *ppppppplVar15 = local_150;
            *(undefined4 *)(ppppppplVar15 + 1) = 1;
          }
LAB_00d0e090:
        }
        lVar34 = *(long *)(lVar34 + 8);
        if (lVar34 == lVar39) goto LAB_00d0e0a8;
      }
      if (local_1d4 <= local_1d8) {
        FUN_00ffe354(&local_1e0,auStack_1d0,0,8);
      }
      local_1e0[local_1d8] = lVar29;
      local_1d8 = local_1d8 + 1;
      lVar34 = *(long *)(lVar34 + 8);
    } while (lVar34 != lVar39);
  }
LAB_00d0e0a8:
  if (local_118 >> 1 == 0) {
    auVar40 = FUN_00d05488(&local_118);
  }
  else {
    if ((local_118 & 1) == 0) {
      lVar34 = (ulong)local_108 << 4;
      ppppppplVar14 = local_110;
    }
    else {
      lVar34 = 0x40;
      ppppppplVar14 = (long *******)&local_110;
    }
    ppppppplVar15 = (long *******)((long)ppppppplVar14 + lVar34);
    auVar40._8_8_ = ppppppplVar15;
    auVar40._0_8_ = ppppppplVar14;
    auVar4._8_8_ = ppppppplVar15;
    auVar4._0_8_ = ppppppplVar14;
    if ((ppppppplVar15 != ppppppplVar14) &&
       ((*ppppppplVar14 == (long ******)0xfffffffffffffff8 ||
        (auVar40 = auVar4, *ppppppplVar14 == (long ******)0xfffffffffffffff0)))) {
      do {
        ppppppplVar14 = ppppppplVar14 + 2;
        auVar5._8_8_ = ppppppplVar15;
        auVar5._0_8_ = ppppppplVar14;
        auVar40._0_8_ = ppppppplVar14;
        if (ppppppplVar15 == ppppppplVar14) break;
      } while ((*ppppppplVar14 == (long ******)0xfffffffffffffff8) ||
              (auVar40 = auVar5, *ppppppplVar14 == (long ******)0xfffffffffffffff0));
    }
  }
  plVar27 = auVar40._0_8_;
  plVar23 = (long *)FUN_00d05488(&local_118);
LAB_00d0e0fc:
  if (plVar27 != plVar23) {
    cVar8 = FUN_00f0c02c(*plVar27,(int)plVar27[1]);
    if ((cVar8 != '\0') && (uVar36 = uVar36 + 1, 1 < uVar36)) goto LAB_00d0e5a4;
    plVar6 = plVar27 + 2;
    do {
      plVar27 = plVar6;
      if (auVar40._8_8_ == plVar27) break;
      plVar6 = plVar27 + 2;
    } while ((*plVar27 == -8) || (*plVar27 == -0x10));
    goto LAB_00d0e0fc;
  }
  auVar40 = FUN_00e7d928(uVar13);
  local_d0 = auVar40._0_8_;
  if (auVar40._8_8_ == local_d0) {
LAB_00d0e830:
    if (DAT_013f3c28 <= (local_270 == (long *)0x0)) {
LAB_00d0e5a4:
      uVar37 = 0;
      goto LAB_00d0dff4;
    }
  }
  else {
    bVar7 = false;
    do {
      ppppppplVar14 = local_d0;
      lVar34 = FUN_009b72dc(local_d0,ppppplVar35);
      lVar39 = FUN_009b72dc(ppppppplVar14,param_2);
      if (lVar39 != lVar34) {
        cVar8 = FUN_00d0151c(lVar34,ppppppplVar14);
        if ((cVar8 != '\0') || (cVar8 = FUN_00d0151c(lVar39,ppppppplVar14), cVar8 != '\0'))
        goto LAB_00d0e5a4;
        if (*(char *)(lVar34 + 0x10) == '\x05') {
          if (*(char *)(lVar39 + 0x10) == '\x05') {
            cVar8 = FUN_00e450a0(lVar39,0,0);
            if ((cVar8 != '\0') && (cVar8 = FUN_00e450a0(lVar34,0,0), cVar8 != '\0')) {
              iVar12 = FUN_009b7518(param_3,lVar34);
              goto LAB_00d0eb0c;
            }
            goto LAB_00d0e5a4;
          }
          cVar8 = FUN_00e450a0(lVar34,0,0);
          if (cVar8 == '\0') goto LAB_00d0e5a4;
          iVar12 = FUN_009b7518(param_3,lVar34);
          iVar11 = 0;
LAB_00d0eb18:
          if (DAT_013f3b70 * 2 < (uint)(iVar12 + iVar11)) goto LAB_00d0e5a4;
          uVar36 = uVar36 + 1;
          if (1 < uVar36) {
            uVar37 = 0;
            goto LAB_00d0dff4;
          }
        }
        else if (*(char *)(lVar39 + 0x10) == '\x05') {
          cVar8 = FUN_00e450a0(lVar39,0,0);
          if (cVar8 != '\0') {
            iVar12 = 0;
LAB_00d0eb0c:
            iVar11 = FUN_009b7518(param_3,lVar39);
            goto LAB_00d0eb18;
          }
          goto LAB_00d0e5a4;
        }
        bVar7 = true;
      }
      FUN_009b8328(&local_d0);
    } while (local_d0 != auVar40._8_8_);
    if (!bVar7) goto LAB_00d0e830;
  }
  local_268 = (long *******)&local_d0;
  bVar7 = param_2 != lVar21;
  if (local_270 != (long *)0x0) {
    FUN_00d051ac(local_268,param_1,0,0,0);
    plVar23 = (long *)*(long *)(local_260 + -0x30);
    if (bVar7) {
      plVar23 = local_270;
      local_270 = (long *)*(long *)(local_260 + -0x30);
    }
    local_150 = (long ******)0x12a86d8;
    local_140 = CONCAT62(local_140._2_6_,0x100);
    local_140 = CONCAT71(local_140._1_7_,3);
    uVar17 = FUN_00d0526c(local_268,lVar25,plVar23,local_270,&local_150,param_1);
    FUN_00780f44(local_260 + -0x30,uVar17);
    uVar17 = FUN_00eb16b4(param_1 + 0x30);
    uVar18 = FUN_00eb16b4(local_260 + 0x30);
    FUN_00ea47c8(local_260,uVar17,uVar18);
    if (local_d0 != (long *******)0x0) {
      FUN_00ef1b74(local_268);
    }
  }
  ppppplVar1 = (long *****)(param_2 + 0x28);
  ppppplVar31 = *(long ******)(param_2 + 0x30);
  if (ppppplVar1 == ppppplVar31) {
    ppppplVar31 = ppppplVar1;
  }
  else {
    do {
      if (ppppplVar31 == (long *****)0x0) {
        ppppplVar33 = (long *****)0x0;
      }
      else {
        ppppplVar33 = ppppplVar31 + -3;
      }
      FUN_00efbb54(ppppplVar33,0,0);
      ppppplVar31 = (long *****)ppppplVar31[1];
    } while (ppppplVar1 != ppppplVar31);
    ppppplVar31 = *(long ******)(param_2 + 0x30);
  }
  ppppplVar33 = *(long ******)(param_2 + 0x28);
  if ((ppppplVar33 != ppppplVar31) &&
     (ppppplVar2 = (long *****)(param_1 + 0x18), ppppplVar2 != ppppplVar33)) {
    if (ppppplVar1 != ppppplVar35 + 5) {
      FUN_00e7cf9c(ppppplVar35 + 5,ppppplVar1,ppppplVar31,ppppplVar33);
    }
    if ((ppppplVar31 != ppppplVar33) && (ppppplVar2 != ppppplVar33)) {
      pppplVar19 = *ppppplVar33;
      (*ppppplVar31)[1] = (long ***)ppppplVar33;
      *ppppplVar33 = *ppppplVar31;
      pppplVar24 = *(long *****)(param_1 + 0x18);
      pppplVar19[1] = (long ***)ppppplVar2;
      *ppppplVar31 = pppplVar24;
      pppplVar24[1] = (long ***)ppppplVar31;
      *(long *****)(param_1 + 0x18) = pppplVar19;
    }
  }
  FUN_00d051ac(local_268,param_1,0,0,0);
  auVar40 = FUN_00e7d928(uVar13);
  local_180 = auVar40._0_8_;
  if (auVar40._8_8_ != local_180) {
    do {
      plVar23 = local_180;
      uVar20 = FUN_00d035cc(local_180,ppppplVar35);
      uVar10 = FUN_00d035cc(plVar23,param_2);
      if ((*(byte *)((long)plVar23 + 0x17) >> 6 & 1) == 0) {
        plVar27 = plVar23 + ((ulong)*(uint *)((long)plVar23 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar27 = (long *)plVar23[-1];
      }
      lVar21 = plVar27[(uVar20 & 0xffffffff) * 3];
      lVar34 = FUN_00bd4268(plVar23,uVar10);
      if (lVar34 != lVar21) {
        lVar39 = lVar34;
        if (bVar7) {
          lVar39 = lVar21;
          lVar21 = lVar34;
        }
        local_140 = CONCAT62(local_140._2_6_,0x100);
        local_150 = (long ******)0x12a86f0;
        local_140 = CONCAT71(local_140._1_7_,3);
        uVar13 = FUN_00d0526c(local_268,lVar25,lVar39,lVar21,&local_150,param_1);
        FUN_00be0c88(plVar23,uVar20 & 0xffffffff,uVar13);
        FUN_00be0c88(plVar23,uVar10,uVar13);
      }
      FUN_009b8328(&local_180);
    } while (auVar40._8_8_ != local_180);
  }
  puVar30 = local_1e0 + local_1d8;
  for (puVar32 = local_1e0; puVar32 != puVar30; puVar32 = puVar32 + 1) {
    FUN_00ecdbac(*puVar32);
  }
  FUN_007a21bc(&PTR_s_simplifycfg_013bc280);
  if (local_d0 != (long *******)0x0) {
    FUN_00ef1b74(local_268);
  }
  uVar37 = 1;
LAB_00d0dff4:
  if (local_1e0 != auStack_1d0) {
    free(local_1e0);
  }
  if ((local_118 & 1) == 0) {
    operator_delete(local_110);
  }
  return uVar37;
  while (cVar8 = (*local_120)(auStack_138,plVar23), cVar8 == '\0') {
LAB_00d0e690:
    local_148 = (long *)*local_148;
    if (local_148 == (long *)0x0) {
      plVar23 = (long *)0x0;
    }
    else {
      plVar23 = local_148 + -3;
    }
    if (local_128 == (code *)0x0) {
LAB_00d0ebdc:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
  }
  pcVar26 = local_128;
  if (local_128 != (code *)0x0) goto LAB_00d0e420;
LAB_00d0e6c4:
  local_160 = (code *)0x0;
  local_180 = local_148;
  local_178 = local_140;
  if (local_a8 != (code *)0x0) goto LAB_00d0e45c;
LAB_00d0e6e4:
  local_190 = (code *)0x0;
  plVar23 = local_180;
  local_270 = local_c8;
  local_1b0 = local_c8;
  local_1a8 = local_c0;
  goto LAB_00d0e4b4;
}

