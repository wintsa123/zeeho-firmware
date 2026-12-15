// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00cadd3c
// address: 0xcadd3c
// body: available
// range: 0xcadd3c-0xcae953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcae950 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong **** FUN_00cadd3c(ulong param_1,long param_2,long param_3,long *param_4,long param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  ulong ****ppppuVar9;
  ulong uVar10;
  ulong *****pppppuVar11;
  ulong ****ppppuVar12;
  undefined8 *puVar13;
  ulong ***pppuVar14;
  ulong ***pppuVar15;
  ulong ****ppppuVar16;
  ulong uVar17;
  long lVar18;
  ulong ****ppppuVar19;
  ulong *****pppppuVar20;
  ulong *puVar21;
  ulong uVar22;
  int iVar23;
  ulong *****pppppuVar24;
  ulong *puVar25;
  ulong ****ppppuVar26;
  size_t __n;
  ulong *puVar27;
  void *pvVar28;
  ulong *puVar29;
  uint uVar30;
  ulong *puVar31;
  undefined8 *local_238;
  undefined1 local_220 [16];
  ulong *****local_210;
  uint local_208;
  uint uStack_204;
  ulong *****local_200 [64];
  
  param_2 = param_2 + 0x18;
  do {
    while( true ) {
      if (param_2 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xcadd8c);
        (*pcVar6)();
      }
      if (*(byte *)(param_2 + -8) != 0x4e) break;
LAB_00cadd7c:
      param_2 = *(long *)(param_2 + 8);
    }
    uVar8 = *(byte *)(param_2 + -8) - 0x18;
    if (uVar8 < 0x34) {
      if ((uVar8 < 0x32) && (uVar8 != 10)) goto LAB_00cadda8;
      goto LAB_00cadd7c;
    }
    if (uVar8 != 0x41) {
LAB_00cadda8:
      local_220 = FUN_00f0c9c8(param_1);
      local_200[0] = (ulong *****)CONCAT62(local_200[0]._2_6_,0x305);
      local_208 = 0x12a4628;
      uStack_204 = 0;
      local_210 = (ulong *****)local_220;
      ppppuVar9 = (ulong ****)FUN_00e7e470(param_1,param_2,&local_210);
      if (param_4 == (long *)0x0) goto LAB_00cade40;
      lVar18 = *param_4;
      if ((int)param_4[2] == 0) goto LAB_00cade40;
      uVar8 = (int)param_4[2] - 1;
      uVar10 = (ulong)(((uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar8);
      lVar5 = uVar10 * 0x10;
      if (param_1 == *(ulong *)(lVar18 + lVar5)) break;
      if (*(ulong *)(lVar18 + lVar5) == 0xfffffffffffffff8) goto LAB_00cade40;
      iVar7 = 1;
      goto LAB_00cae504;
    }
    param_2 = *(long *)(param_2 + 8);
  } while( true );
LAB_00cade2c:
  lVar18 = *(long *)(lVar18 + lVar5 + 8);
  if (lVar18 != 0) {
    FUN_00db5094(lVar18,ppppuVar9,param_4);
  }
  goto LAB_00cade40;
  while (*(ulong *)(lVar18 + lVar5) != 0xfffffffffffffff8) {
LAB_00cae504:
    uVar10 = (ulong)((int)uVar10 + iVar7 & uVar8);
    iVar7 = iVar7 + 1;
    lVar5 = uVar10 * 0x10;
    if (param_1 == *(ulong *)(lVar18 + lVar5)) goto LAB_00cade2c;
  }
LAB_00cade40:
  if (param_3 == 0) goto LAB_00cae1e4;
  uVar8 = *(uint *)(param_3 + 0x28);
  lVar18 = *(long *)(param_3 + 0x18);
  if (uVar8 == 0) goto LAB_00cae1e4;
  uVar3 = (uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9;
  uVar10 = (ulong)(uVar3 & uVar8 - 1);
  lVar5 = uVar10 * 0x10;
  if (param_1 != *(ulong *)(lVar18 + lVar5)) {
    if (*(ulong *)(lVar18 + lVar5) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar10 = (ulong)((int)uVar10 + iVar7 & uVar8 - 1);
        iVar7 = iVar7 + 1;
        lVar5 = uVar10 * 0x10;
        if (param_1 == *(ulong *)(lVar18 + lVar5)) goto LAB_00cade78;
      } while (*(ulong *)(lVar18 + lVar5) != 0xfffffffffffffff8);
    }
    goto LAB_00cae1e4;
  }
LAB_00cade78:
  if ((lVar18 + lVar5 == lVar18 + (ulong)uVar8 * 0x10) ||
     (lVar18 = *(long *)(lVar18 + lVar5 + 8), lVar18 == 0)) goto LAB_00cae1e4;
  pvVar28 = *(void **)(lVar18 + 0x18);
  __n = *(long *)(lVar18 + 0x20) - (long)pvVar28;
  uVar10 = (long)__n >> 3;
  if (uVar10 == 0) {
    local_238 = (undefined8 *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_238 = operator_new(__n);
  }
  if (uVar10 != 0) {
    memmove(local_238,pvVar28,__n);
  }
  uVar8 = *(uint *)(param_3 + 0x28);
  puVar31 = *(ulong **)(param_3 + 0x18);
  uVar30 = (uint)ppppuVar9;
  if (uVar8 == 0) {
    *(undefined1 *)(param_3 + 0x40) = 0;
    ppppuVar26 = (ulong ****)0x0;
    puVar27 = puVar31;
LAB_00cae318:
    uVar8 = uVar8 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_3 + 0x28) = uVar8;
    puVar13 = operator_new((ulong)uVar8 << 4);
    *(undefined8 **)(param_3 + 0x18) = puVar13;
    if (puVar31 == (ulong *)0x0) {
      uVar8 = *(uint *)(param_3 + 0x28);
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      puVar2 = puVar13 + (ulong)uVar8 * 2;
      if (puVar13 != puVar2) {
        do {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
          puVar13 = puVar13 + 2;
        } while (puVar2 != puVar13);
        goto LAB_00cae428;
      }
      iVar7 = 1;
    }
    else {
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      puVar2 = puVar13 + (ulong)*(uint *)(param_3 + 0x28) * 2;
      for (; puVar13 != puVar2; puVar13 = puVar13 + 2) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0xfffffffffffffff8;
        }
      }
      for (puVar29 = puVar31; puVar29 != puVar27; puVar29 = puVar29 + 2) {
        uVar10 = *puVar29;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar18 = *(long *)(param_3 + 0x18);
          if (*(int *)(param_3 + 0x28) == 0) goto LAB_00cae710;
          uVar8 = *(int *)(param_3 + 0x28) - 1;
          uVar17 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar8);
          puVar25 = (ulong *)(lVar18 + uVar17 * 0x10);
          uVar22 = *(ulong *)(lVar18 + uVar17 * 0x10);
          if ((uVar10 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00cae3d8:
            puVar21 = puVar25;
          }
          else {
            iVar7 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                puVar21 = puVar25;
              }
              uVar3 = (int)uVar17 + iVar7;
              iVar7 = iVar7 + 1;
              uVar17 = (ulong)(uVar3 & uVar8);
              puVar25 = (ulong *)(lVar18 + uVar17 * 0x10);
              uVar22 = *(ulong *)(lVar18 + uVar17 * 0x10);
              if (uVar10 == uVar22) goto LAB_00cae3d8;
            } while (uVar22 != 0xfffffffffffffff8);
            if (puVar21 == (ulong *)0x0) goto LAB_00cae3d8;
          }
          *puVar21 = uVar10;
          uVar10 = puVar29[1];
          puVar29[1] = 0;
          puVar21[1] = uVar10;
          *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
          pvVar28 = (void *)puVar29[1];
          if (pvVar28 != (void *)0x0) {
            if (*(void **)((long)pvVar28 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar28 + 0x18));
            }
            operator_delete(pvVar28);
          }
        }
      }
      operator_delete(puVar31);
LAB_00cae428:
      puVar13 = *(undefined8 **)(param_3 + 0x18);
      uVar8 = *(uint *)(param_3 + 0x28);
      iVar7 = *(int *)(param_3 + 0x20) + 1;
    }
    if (uVar8 == 0) {
LAB_00cae71c:
      *(int *)(param_3 + 0x20) = iVar7;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xcae72c);
      (*pcVar6)();
    }
    uVar10 = (ulong)(uVar8 - 1 & (uVar30 >> 4 ^ uVar30 >> 9));
    puVar31 = puVar13 + uVar10 * 2;
    ppppuVar19 = (ulong ****)puVar13[uVar10 * 2];
    if ((ppppuVar9 != ppppuVar19) && (ppppuVar19 != (ulong ****)0xfffffffffffffff8)) {
      iVar23 = 1;
      puVar29 = (ulong *)0x0;
      do {
        if ((puVar29 == (ulong *)0x0) && (ppppuVar19 == (ulong ****)0xfffffffffffffff0)) {
          puVar29 = puVar31;
        }
        uVar3 = (int)uVar10 + iVar23;
        iVar23 = iVar23 + 1;
        uVar10 = (ulong)(uVar3 & uVar8 - 1);
        puVar31 = puVar13 + uVar10 * 2;
        ppppuVar19 = (ulong ****)puVar13[uVar10 * 2];
        if (ppppuVar9 == ppppuVar19) goto LAB_00cae460;
      } while (ppppuVar19 != (ulong ****)0xfffffffffffffff8);
      if (puVar29 != (ulong *)0x0) goto LAB_00cae580;
    }
LAB_00cae460:
    puVar29 = puVar31;
LAB_00cae580:
    *(int *)(param_3 + 0x20) = iVar7;
    if (*puVar29 != 0xfffffffffffffff8) {
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + -1;
    }
    *puVar29 = (ulong)ppppuVar9;
    puVar29[1] = 0;
  }
  else {
    uVar4 = uVar8 - 1;
    uVar10 = (ulong)(uVar3 & uVar4);
    if (param_1 == puVar31[uVar10 * 2]) {
LAB_00cadef4:
      puVar27 = puVar31 + (ulong)uVar8 * 2;
      if (puVar27 == puVar31 + uVar10 * 2) {
        *(undefined1 *)(param_3 + 0x40) = 0;
        ppppuVar26 = (ulong ****)0x0;
      }
      else {
        ppppuVar26 = (ulong ****)(puVar31 + uVar10 * 2)[1];
        *(undefined1 *)(param_3 + 0x40) = 0;
      }
    }
    else {
      if (puVar31[uVar10 * 2] != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar10 = (ulong)((int)uVar10 + iVar7 & uVar4);
          iVar7 = iVar7 + 1;
          if (param_1 == puVar31[uVar10 * 2]) goto LAB_00cadef4;
        } while (puVar31[uVar10 * 2] != 0xfffffffffffffff8);
      }
      *(undefined1 *)(param_3 + 0x40) = 0;
      puVar27 = puVar31 + (ulong)uVar8 * 2;
      ppppuVar26 = (ulong ****)0x0;
    }
    uVar3 = (uint)((ulong)ppppuVar9 >> 4) & 0xfffffff ^ uVar30 >> 9;
    uVar10 = (ulong)(uVar4 & uVar3);
    puVar29 = puVar31 + uVar10 * 2;
    ppppuVar19 = (ulong ****)puVar31[uVar10 * 2];
    if (ppppuVar9 != ppppuVar19) {
      if (ppppuVar19 == (ulong ****)0xfffffffffffffff8) {
LAB_00cae54c:
        puVar25 = puVar29;
      }
      else {
        iVar7 = 1;
        puVar25 = (ulong *)0x0;
        do {
          if ((puVar25 == (ulong *)0x0) && (ppppuVar19 == (ulong ****)0xfffffffffffffff0)) {
            puVar25 = puVar29;
          }
          uVar1 = (int)uVar10 + iVar7;
          iVar7 = iVar7 + 1;
          uVar10 = (ulong)(uVar1 & uVar4);
          puVar29 = puVar31 + uVar10 * 2;
          ppppuVar19 = (ulong ****)puVar31[uVar10 * 2];
          if (ppppuVar9 == ppppuVar19) goto LAB_00cadf2c;
        } while (ppppuVar19 != (ulong ****)0xfffffffffffffff8);
        if (puVar25 == (ulong *)0x0) goto LAB_00cae54c;
      }
      iVar7 = *(int *)(param_3 + 0x20) + 1;
      if (uVar8 * 3 <= (uint)(iVar7 * 4)) goto LAB_00cae318;
      puVar29 = puVar25;
      if ((uVar8 - *(int *)(param_3 + 0x24)) - iVar7 <= uVar8 >> 3) {
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_3 + 0x28) = uVar8;
        puVar13 = operator_new((ulong)uVar8 << 4);
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(undefined8 **)(param_3 + 0x18) = puVar13;
        *(undefined4 *)(param_3 + 0x24) = 0;
        uVar8 = *(uint *)(param_3 + 0x28);
        if (puVar31 == (ulong *)0x0) {
          puVar2 = puVar13 + (ulong)uVar8 * 2;
          if (puVar13 != puVar2) {
            do {
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
              puVar13 = puVar13 + 2;
            } while (puVar2 != puVar13);
            goto LAB_00cae6cc;
          }
          iVar7 = 1;
        }
        else {
          puVar2 = puVar13 + (ulong)uVar8 * 2;
          for (; puVar13 != puVar2; puVar13 = puVar13 + 2) {
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0xfffffffffffffff8;
            }
          }
          for (puVar29 = puVar31; puVar29 != puVar27; puVar29 = puVar29 + 2) {
            uVar10 = *puVar29;
            if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
              lVar18 = *(long *)(param_3 + 0x18);
              if (*(int *)(param_3 + 0x28) == 0) {
LAB_00cae710:
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xcae71c);
                uRam0000000000000000 = uVar10;
                (*pcVar6)();
              }
              uVar8 = *(int *)(param_3 + 0x28) - 1;
              uVar17 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar8);
              puVar25 = (ulong *)(lVar18 + uVar17 * 0x10);
              uVar22 = *(ulong *)(lVar18 + uVar17 * 0x10);
              if ((uVar10 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00cae67c:
                puVar21 = puVar25;
              }
              else {
                iVar7 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                    puVar21 = puVar25;
                  }
                  uVar30 = (int)uVar17 + iVar7;
                  iVar7 = iVar7 + 1;
                  uVar17 = (ulong)(uVar30 & uVar8);
                  puVar25 = (ulong *)(lVar18 + uVar17 * 0x10);
                  uVar22 = *(ulong *)(lVar18 + uVar17 * 0x10);
                  if (uVar10 == uVar22) goto LAB_00cae67c;
                } while (uVar22 != 0xfffffffffffffff8);
                if (puVar21 == (ulong *)0x0) goto LAB_00cae67c;
              }
              *puVar21 = uVar10;
              uVar10 = puVar29[1];
              puVar29[1] = 0;
              puVar21[1] = uVar10;
              *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
              pvVar28 = (void *)puVar29[1];
              if (pvVar28 != (void *)0x0) {
                if (*(void **)((long)pvVar28 + 0x18) != (void *)0x0) {
                  operator_delete(*(void **)((long)pvVar28 + 0x18));
                }
                operator_delete(pvVar28);
              }
            }
          }
          operator_delete(puVar31);
LAB_00cae6cc:
          puVar13 = *(undefined8 **)(param_3 + 0x18);
          uVar8 = *(uint *)(param_3 + 0x28);
          iVar7 = *(int *)(param_3 + 0x20) + 1;
        }
        if (uVar8 == 0) goto LAB_00cae71c;
        uVar10 = (ulong)(uVar8 - 1 & uVar3);
        puVar31 = puVar13 + uVar10 * 2;
        ppppuVar19 = (ulong ****)puVar13[uVar10 * 2];
        if ((ppppuVar9 != ppppuVar19) && (ppppuVar19 != (ulong ****)0xfffffffffffffff8)) {
          iVar23 = 1;
          puVar29 = (ulong *)0x0;
          do {
            if ((puVar29 == (ulong *)0x0) && (ppppuVar19 == (ulong ****)0xfffffffffffffff0)) {
              puVar29 = puVar31;
            }
            uVar3 = (int)uVar10 + iVar23;
            iVar23 = iVar23 + 1;
            uVar10 = (ulong)(uVar3 & uVar8 - 1);
            puVar31 = puVar13 + uVar10 * 2;
            ppppuVar19 = (ulong ****)puVar13[uVar10 * 2];
            if (ppppuVar9 == ppppuVar19) goto LAB_00cae6fc;
          } while (ppppuVar19 != (ulong ****)0xfffffffffffffff8);
          if (puVar29 != (ulong *)0x0) goto LAB_00cae580;
        }
LAB_00cae6fc:
        puVar29 = puVar31;
      }
      goto LAB_00cae580;
    }
  }
LAB_00cadf2c:
  pppppuVar11 = operator_new(0x38);
  *pppppuVar11 = ppppuVar9;
  pppppuVar11[1] = ppppuVar26;
  if (ppppuVar26 == (ulong ****)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(ppppuVar26 + 2) + 1;
  }
  *(int *)(pppppuVar11 + 2) = iVar7;
  pppppuVar11[3] = (ulong ****)0x0;
  pppppuVar11[4] = (ulong ****)0x0;
  pppppuVar11[5] = (ulong ****)0x0;
  *(undefined4 *)(pppppuVar11 + 6) = 0xffffffff;
  *(undefined4 *)((long)pppppuVar11 + 0x34) = 0xffffffff;
  pppuVar14 = ppppuVar26[4];
  local_210 = pppppuVar11;
  if (pppuVar14 == ppppuVar26[5]) {
    FUN_00b0e194(ppppuVar26 + 3,&local_210);
  }
  else {
    pppuVar15 = (ulong ***)0x0;
    if (pppuVar14 != (ulong ***)0x0) {
      *pppuVar14 = (ulong **)pppppuVar11;
      pppuVar15 = ppppuVar26[4];
    }
    ppppuVar26[4] = pppuVar15 + 1;
  }
  pvVar28 = (void *)puVar29[1];
  puVar29[1] = (ulong)pppppuVar11;
  if (pvVar28 != (void *)0x0) {
    if (*(void **)((long)pvVar28 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar28 + 0x18));
    }
    operator_delete(pvVar28);
    pppppuVar11 = (ulong *****)puVar29[1];
  }
  for (puVar13 = local_238; puVar13 != (undefined8 *)((long)local_238 + __n); puVar13 = puVar13 + 1)
  {
    pppppuVar20 = (ulong *****)*puVar13;
    *(undefined1 *)(param_3 + 0x40) = 0;
    pppppuVar24 = (ulong *****)pppppuVar20[1];
    if (pppppuVar11 != pppppuVar24) {
      ppppuVar26 = pppppuVar24[3];
      ppppuVar19 = pppppuVar24[4];
      lVar18 = (long)ppppuVar19 - (long)ppppuVar26;
      if (lVar18 >> 5 < 1) {
        ppppuVar16 = ppppuVar26;
LAB_00cae084:
        lVar18 = lVar18 >> 3;
        ppppuVar26 = ppppuVar16;
        if (lVar18 == 2) {
LAB_00cae2dc:
          if (pppppuVar20 == (ulong *****)*ppppuVar26) goto LAB_00cae29c;
          ppppuVar16 = ppppuVar26 + 1;
        }
        else {
          if (lVar18 == 3) {
            if (pppppuVar20 == (ulong *****)*ppppuVar16) goto LAB_00cae29c;
            ppppuVar26 = ppppuVar16 + 1;
            goto LAB_00cae2dc;
          }
          ppppuVar26 = ppppuVar19;
          if (lVar18 != 1) goto LAB_00cae0a0;
        }
        ppppuVar26 = ppppuVar16;
        if (pppppuVar20 != (ulong *****)*ppppuVar16) {
          ppppuVar26 = ppppuVar19;
        }
LAB_00cae0a0:
        ppppuVar16 = ppppuVar26 + 1;
        if (ppppuVar19 == ppppuVar16) goto LAB_00cae0bc;
LAB_00cae0ac:
        if ((long)ppppuVar19 - (long)ppppuVar16 >> 3 == 0) goto LAB_00cae0bc;
        memmove(ppppuVar26,ppppuVar16,(long)ppppuVar19 - (long)ppppuVar16);
        pppppuVar24[4] = pppppuVar24[4] + -1;
        pppppuVar20[1] = (ulong ****)pppppuVar11;
        ppppuVar26 = pppppuVar11[4];
        if (ppppuVar26 == pppppuVar11[5]) goto LAB_00cae280;
LAB_00cae0dc:
        ppppuVar19 = (ulong ****)0x0;
        if (ppppuVar26 != (ulong ****)0x0) {
          *ppppuVar26 = (ulong ***)pppppuVar20;
          ppppuVar19 = pppppuVar11[4];
        }
        pppppuVar11[4] = ppppuVar19 + 1;
        local_210 = pppppuVar20;
      }
      else {
        if (pppppuVar20 != (ulong *****)*ppppuVar26) {
          if (pppppuVar20 == (ulong *****)ppppuVar26[1]) {
            ppppuVar26 = ppppuVar26 + 1;
          }
          else if (pppppuVar20 == (ulong *****)ppppuVar26[2]) {
            ppppuVar26 = ppppuVar26 + 2;
          }
          else {
            ppppuVar16 = ppppuVar26 + (lVar18 >> 5) * 4;
            ppppuVar12 = ppppuVar26;
            if (pppppuVar20 != (ulong *****)ppppuVar26[3]) {
              while (ppppuVar26 = ppppuVar12 + 4, ppppuVar16 != ppppuVar26) {
                if (pppppuVar20 == (ulong *****)ppppuVar12[4]) goto LAB_00cae29c;
                if (pppppuVar20 == (ulong *****)ppppuVar12[5]) {
                  ppppuVar26 = ppppuVar12 + 5;
                  goto LAB_00cae0a0;
                }
                if (pppppuVar20 == (ulong *****)ppppuVar12[6]) {
                  ppppuVar26 = ppppuVar12 + 6;
                  goto LAB_00cae0a0;
                }
                if (pppppuVar20 == (ulong *****)ppppuVar12[7]) {
                  ppppuVar26 = ppppuVar12 + 7;
                  goto LAB_00cae0a0;
                }
                ppppuVar12 = ppppuVar26;
              }
              lVar18 = (long)ppppuVar19 - (long)ppppuVar26;
              ppppuVar16 = ppppuVar26;
              goto LAB_00cae084;
            }
            ppppuVar26 = ppppuVar26 + 3;
          }
          goto LAB_00cae0a0;
        }
LAB_00cae29c:
        ppppuVar16 = ppppuVar26 + 1;
        if (ppppuVar19 != ppppuVar16) goto LAB_00cae0ac;
LAB_00cae0bc:
        pppppuVar24[4] = ppppuVar19 + -1;
        pppppuVar20[1] = (ulong ****)pppppuVar11;
        ppppuVar26 = pppppuVar11[4];
        if (ppppuVar26 != pppppuVar11[5]) goto LAB_00cae0dc;
LAB_00cae280:
        local_210 = pppppuVar20;
        FUN_00b0e194(pppppuVar11 + 3,&local_210);
      }
      if (*(int *)(pppppuVar20 + 2) != *(int *)(pppppuVar20[1] + 2) + 1) {
        local_208 = 1;
        uStack_204 = 0x40;
        uVar10 = 1;
        local_200[0] = pppppuVar20;
        pppppuVar24 = (ulong *****)local_200;
        local_220._0_8_ = pppppuVar20;
        local_210 = (ulong *****)local_200;
        do {
          uVar17 = uVar10 & 0xffffffff;
          uVar10 = uVar17 - 1;
          ppppuVar26 = pppppuVar24[uVar17 - 1];
          local_208 = (uint)uVar10;
          pppuVar14 = ppppuVar26[3];
          pppuVar15 = ppppuVar26[4];
          *(int *)(ppppuVar26 + 2) = *(int *)(ppppuVar26[1] + 2) + 1;
          if (pppuVar14 != pppuVar15) {
            do {
              local_220._0_8_ = *pppuVar14;
              if (*(int *)(local_220._0_8_ + 0x10) !=
                  *(int *)(*(ulong *****)(local_220._0_8_ + 8) + 2) + 1) {
                if (uStack_204 <= (uint)uVar10) {
                  FUN_00ffe354(&local_210,local_200,0,8);
                  uVar10 = (ulong)local_208;
                }
                local_210[uVar10 & 0xffffffff] = (ulong ****)local_220._0_8_;
                uVar10 = (ulong)local_208 + 1;
                local_208 = (uint)uVar10;
              }
              pppuVar14 = pppuVar14 + 1;
            } while (pppuVar15 != pppuVar14);
            pppppuVar24 = local_210;
          }
        } while ((int)uVar10 != 0);
        if ((ulong ******)pppppuVar24 != local_200) {
          free(pppppuVar24);
        }
      }
    }
  }
  if (local_238 != (undefined8 *)0x0) {
    operator_delete(local_238);
  }
LAB_00cae1e4:
  if (param_5 != 0) {
    if (ppppuVar9[6] == (ulong ***)0x0) {
      pppuVar14 = (ulong ***)0x0;
    }
    else {
      pppuVar14 = ppppuVar9[6] + -3;
    }
    FUN_00dcec70(param_5,param_1,ppppuVar9,pppuVar14);
  }
  return ppppuVar9;
}

