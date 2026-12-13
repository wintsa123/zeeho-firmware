// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00caea44
// address: 0xcaea44
// body: available
// range: 0xcaea44-0xcafdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcafd80 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00caea44(undefined8 param_1,long param_2,char param_3,undefined8 param_4,long param_5,
                 long *param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  ulong ****ppppuVar10;
  long lVar11;
  undefined8 uVar12;
  ulong ****ppppuVar13;
  ulong *****pppppuVar14;
  ulong ****ppppuVar15;
  undefined8 *puVar16;
  ulong ***pppuVar17;
  ulong ***pppuVar18;
  ulong ****ppppuVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  undefined8 uVar23;
  ulong ****ppppuVar24;
  ulong *****pppppuVar25;
  ulong uVar26;
  int iVar27;
  ulong *****pppppuVar28;
  ulong *puVar29;
  size_t __n;
  ulong ****ppppuVar30;
  ulong *puVar31;
  void *pvVar32;
  ulong *puVar33;
  ulong *puVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  long local_250;
  undefined8 *local_240;
  ulong *****local_210;
  uint local_208;
  uint local_204;
  ulong *****local_200 [64];
  
  uVar36 = *(ulong *)(param_2 + 0x28);
  local_200[0]._0_2_ = 0x101;
  ppppuVar10 = (ulong ****)FUN_00e7e470(uVar36,param_2 + 0x18,&local_210);
  lVar11 = FUN_00e7d0bc(uVar36);
  uVar12 = FUN_00e7ced4(uVar36);
  local_200[0] = (ulong *****)CONCAT62(local_200[0]._2_6_,0x101);
  uVar23 = *(undefined8 *)(uVar36 + 0x38);
  ppppuVar13 = operator_new(0x40);
  FUN_00e7e364(ppppuVar13,uVar12,&local_210,uVar23,ppppuVar10);
  if (param_3 == '\0') {
    local_250 = FUN_00f0bbf8(0x38,1);
    FUN_00ed26a8(local_250,ppppuVar10,ppppuVar13);
    local_210 = *(ulong ******)(param_2 + 0x30);
    if (local_210 != (ulong *****)0x0) goto LAB_00caeb1c;
LAB_00caf120:
    pppppuVar14 = (ulong *****)(local_250 + 0x30);
    if ((ulong ******)pppppuVar14 != &local_210) {
LAB_00caeb38:
      if (*(long *)(local_250 + 0x30) != 0) {
        FUN_00ef1b74(pppppuVar14);
      }
      *(ulong ******)(local_250 + 0x30) = local_210;
      if (local_210 != (ulong *****)0x0) {
        FUN_00ef4ba0(&local_210,local_210,pppppuVar14);
      }
    }
  }
  else {
    local_250 = FUN_00f0bbf8(0x38,0);
    FUN_00ed258c(local_250,uVar12,ppppuVar13);
    local_210 = *(ulong ******)(param_2 + 0x30);
    if (local_210 == (ulong *****)0x0) goto LAB_00caf120;
LAB_00caeb1c:
    pppppuVar14 = (ulong *****)(local_250 + 0x30);
    FUN_00ef4498(&local_210,local_210,2);
    if ((ulong ******)pppppuVar14 != &local_210) goto LAB_00caeb38;
    if (local_210 != (ulong *****)0x0) {
      FUN_00ef1b74(&local_210);
    }
  }
  uVar12 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(uVar12,ppppuVar13,ppppuVar10,param_1,0);
  FUN_00efbf54(uVar12,2,param_4);
  local_210 = (ulong *****)(lVar11 + 0x18);
  if (lVar11 == 0) {
    local_210 = (ulong *****)0x0;
  }
  FUN_00cacc70(*(long *)(lVar11 + 0x28) + 0x28,&local_210,uVar12);
  uVar35 = (uint)uVar36;
  if (param_5 == 0) goto LAB_00caf070;
  uVar9 = *(uint *)(param_5 + 0x28);
  lVar11 = *(long *)(param_5 + 0x18);
  if (uVar9 == 0) goto LAB_00caf070;
  uVar3 = (uint)(uVar36 >> 4) & 0xfffffff ^ uVar35 >> 9;
  uVar20 = (ulong)(uVar3 & uVar9 - 1);
  lVar6 = uVar20 * 0x10;
  if (uVar36 != *(ulong *)(lVar11 + lVar6)) {
    if (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar37 = (int)uVar20 + iVar8;
        iVar8 = iVar8 + 1;
        uVar20 = (ulong)(uVar37 & uVar9 - 1);
        lVar6 = uVar20 * 0x10;
        if (uVar36 == *(ulong *)(lVar11 + lVar6)) goto LAB_00caebf8;
      } while (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8);
    }
    goto LAB_00caf070;
  }
LAB_00caebf8:
  if ((lVar11 + lVar6 == lVar11 + (ulong)uVar9 * 0x10) ||
     (lVar11 = *(long *)(lVar11 + lVar6 + 8), lVar11 == 0)) goto LAB_00caf070;
  pvVar32 = *(void **)(lVar11 + 0x18);
  __n = *(long *)(lVar11 + 0x20) - (long)pvVar32;
  uVar20 = (long)__n >> 3;
  if (uVar20 == 0) {
    local_240 = (undefined8 *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_240 = operator_new(__n);
  }
  if (uVar20 != 0) {
    memmove(local_240,pvVar32,__n);
  }
  uVar9 = *(uint *)(param_5 + 0x28);
  puVar33 = *(ulong **)(param_5 + 0x18);
  uVar37 = (uint)ppppuVar10;
  if (uVar9 == 0) {
    *(undefined1 *)(param_5 + 0x40) = 0;
    ppppuVar30 = (ulong ****)0x0;
    puVar31 = puVar33;
LAB_00caf370:
    uVar9 = uVar9 * 2 - 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_5 + 0x28) = uVar9;
    puVar16 = operator_new((ulong)uVar9 << 4);
    *(undefined8 **)(param_5 + 0x18) = puVar16;
    if (puVar33 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_5 + 0x28);
      *(undefined4 *)(param_5 + 0x20) = 0;
      *(undefined4 *)(param_5 + 0x24) = 0;
      puVar2 = puVar16 + (ulong)uVar9 * 2;
      if (puVar16 != puVar2) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 2;
        } while (puVar2 != puVar16);
        goto LAB_00caf480;
      }
      iVar8 = 1;
    }
    else {
      *(undefined4 *)(param_5 + 0x20) = 0;
      *(undefined4 *)(param_5 + 0x24) = 0;
      puVar2 = puVar16 + (ulong)*(uint *)(param_5 + 0x28) * 2;
      for (; puVar16 != puVar2; puVar16 = puVar16 + 2) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (puVar34 = puVar33; puVar34 != puVar31; puVar34 = puVar34 + 2) {
        uVar20 = *puVar34;
        if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_5 + 0x18);
          if (*(int *)(param_5 + 0x28) == 0) goto LAB_00caf940;
          uVar9 = *(int *)(param_5 + 0x28) - 1;
          uVar21 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
          puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
          uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
          if ((uVar20 == uVar26) || (uVar26 == 0xfffffffffffffff8)) {
LAB_00caf430:
            puVar22 = puVar29;
          }
          else {
            iVar8 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar22 = puVar29;
              }
              uVar5 = (int)uVar21 + iVar8;
              iVar8 = iVar8 + 1;
              uVar21 = (ulong)(uVar5 & uVar9);
              puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
              uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
              if (uVar20 == uVar26) goto LAB_00caf430;
            } while (uVar26 != 0xfffffffffffffff8);
            if (puVar22 == (ulong *)0x0) goto LAB_00caf430;
          }
          *puVar22 = uVar20;
          uVar20 = puVar34[1];
          puVar34[1] = 0;
          puVar22[1] = uVar20;
          *(int *)(param_5 + 0x20) = *(int *)(param_5 + 0x20) + 1;
          pvVar32 = (void *)puVar34[1];
          if (pvVar32 != (void *)0x0) {
            if (*(void **)((long)pvVar32 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar32 + 0x18));
            }
            operator_delete(pvVar32);
          }
        }
      }
      operator_delete(puVar33);
LAB_00caf480:
      puVar16 = *(undefined8 **)(param_5 + 0x18);
      uVar9 = *(uint *)(param_5 + 0x28);
      iVar8 = *(int *)(param_5 + 0x20) + 1;
    }
    if (uVar9 == 0) {
LAB_00caf9f8:
      *(int *)(param_5 + 0x20) = iVar8;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xcafa08);
      (*pcVar7)();
    }
    uVar20 = (ulong)(uVar9 - 1 & (uVar37 >> 4 ^ uVar37 >> 9));
    puVar33 = puVar16 + uVar20 * 2;
    ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
    if ((ppppuVar10 != ppppuVar24) && (ppppuVar24 != (ulong ****)0xfffffffffffffff8)) {
      iVar27 = 1;
      puVar34 = (ulong *)0x0;
      do {
        if ((puVar34 == (ulong *)0x0) && (ppppuVar24 == (ulong ****)0xfffffffffffffff0)) {
          puVar34 = puVar33;
        }
        uVar37 = (int)uVar20 + iVar27;
        iVar27 = iVar27 + 1;
        uVar20 = (ulong)(uVar37 & uVar9 - 1);
        puVar33 = puVar16 + uVar20 * 2;
        ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
        if (ppppuVar10 == ppppuVar24) goto LAB_00caf4b8;
      } while (ppppuVar24 != (ulong ****)0xfffffffffffffff8);
      if (puVar34 != (ulong *)0x0) goto LAB_00caf680;
    }
LAB_00caf4b8:
    puVar34 = puVar33;
LAB_00caf680:
    *(int *)(param_5 + 0x20) = iVar8;
    if (*puVar34 != 0xfffffffffffffff8) {
      *(int *)(param_5 + 0x24) = *(int *)(param_5 + 0x24) + -1;
    }
    *puVar34 = (ulong)ppppuVar10;
    puVar34[1] = 0;
    puVar29 = puVar34;
  }
  else {
    uVar5 = uVar9 - 1;
    uVar20 = (ulong)(uVar3 & uVar5);
    if (uVar36 == puVar33[uVar20 * 2]) {
LAB_00caec74:
      puVar31 = puVar33 + (ulong)uVar9 * 2;
      if (puVar31 == puVar33 + uVar20 * 2) {
        *(undefined1 *)(param_5 + 0x40) = 0;
        ppppuVar30 = (ulong ****)0x0;
      }
      else {
        ppppuVar30 = (ulong ****)(puVar33 + uVar20 * 2)[1];
        *(undefined1 *)(param_5 + 0x40) = 0;
      }
    }
    else {
      if (puVar33[uVar20 * 2] != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar4 = (int)uVar20 + iVar8;
          iVar8 = iVar8 + 1;
          uVar20 = (ulong)(uVar4 & uVar5);
          if (uVar36 == puVar33[uVar20 * 2]) goto LAB_00caec74;
        } while (puVar33[uVar20 * 2] != 0xfffffffffffffff8);
      }
      *(undefined1 *)(param_5 + 0x40) = 0;
      puVar31 = puVar33 + (ulong)uVar9 * 2;
      ppppuVar30 = (ulong ****)0x0;
    }
    uVar4 = (uint)((ulong)ppppuVar10 >> 4) & 0xfffffff ^ uVar37 >> 9;
    uVar20 = (ulong)(uVar5 & uVar4);
    puVar34 = puVar33 + uVar20 * 2;
    ppppuVar24 = (ulong ****)puVar33[uVar20 * 2];
    puVar29 = puVar34;
    if (ppppuVar10 != ppppuVar24) {
      if (ppppuVar24 != (ulong ****)0xfffffffffffffff8) {
        iVar8 = 1;
        puVar34 = (ulong *)0x0;
        do {
          if ((puVar34 == (ulong *)0x0) && (ppppuVar24 == (ulong ****)0xfffffffffffffff0)) {
            puVar34 = puVar29;
          }
          uVar1 = (int)uVar20 + iVar8;
          iVar8 = iVar8 + 1;
          uVar20 = (ulong)(uVar1 & uVar5);
          puVar29 = puVar33 + uVar20 * 2;
          ppppuVar24 = (ulong ****)puVar33[uVar20 * 2];
          if (ppppuVar10 == ppppuVar24) goto LAB_00caecac;
        } while (ppppuVar24 != (ulong ****)0xfffffffffffffff8);
        if (puVar34 == (ulong *)0x0) {
          puVar34 = puVar29;
        }
      }
      iVar8 = *(int *)(param_5 + 0x20) + 1;
      if (uVar9 * 3 <= (uint)(iVar8 * 4)) goto LAB_00caf370;
      if ((uVar9 - *(int *)(param_5 + 0x24)) - iVar8 <= uVar9 >> 3) {
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar9 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar9 < 0x40) {
          uVar9 = 0x40;
        }
        *(uint *)(param_5 + 0x28) = uVar9;
        puVar16 = operator_new((ulong)uVar9 << 4);
        *(undefined4 *)(param_5 + 0x20) = 0;
        *(undefined8 **)(param_5 + 0x18) = puVar16;
        *(undefined4 *)(param_5 + 0x24) = 0;
        uVar9 = *(uint *)(param_5 + 0x28);
        if (puVar33 == (ulong *)0x0) {
          puVar2 = puVar16 + (ulong)uVar9 * 2;
          if (puVar16 != puVar2) {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 2;
            } while (puVar2 != puVar16);
            goto LAB_00caf7b0;
          }
          iVar8 = 1;
        }
        else {
          puVar2 = puVar16 + (ulong)uVar9 * 2;
          for (; puVar16 != puVar2; puVar16 = puVar16 + 2) {
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
          }
          for (puVar34 = puVar33; puVar34 != puVar31; puVar34 = puVar34 + 2) {
            uVar20 = *puVar34;
            if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
              lVar11 = *(long *)(param_5 + 0x18);
              if (*(int *)(param_5 + 0x28) == 0) goto LAB_00caf940;
              uVar9 = *(int *)(param_5 + 0x28) - 1;
              uVar21 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
              puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
              uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
              if ((uVar20 == uVar26) || (uVar26 == 0xfffffffffffffff8)) {
LAB_00caf760:
                puVar22 = puVar29;
              }
              else {
                iVar8 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                    puVar22 = puVar29;
                  }
                  uVar37 = (int)uVar21 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar21 = (ulong)(uVar37 & uVar9);
                  puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
                  uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
                  if (uVar20 == uVar26) goto LAB_00caf760;
                } while (uVar26 != 0xfffffffffffffff8);
                if (puVar22 == (ulong *)0x0) goto LAB_00caf760;
              }
              *puVar22 = uVar20;
              uVar20 = puVar34[1];
              puVar34[1] = 0;
              puVar22[1] = uVar20;
              *(int *)(param_5 + 0x20) = *(int *)(param_5 + 0x20) + 1;
              pvVar32 = (void *)puVar34[1];
              if (pvVar32 != (void *)0x0) {
                if (*(void **)((long)pvVar32 + 0x18) != (void *)0x0) {
                  operator_delete(*(void **)((long)pvVar32 + 0x18));
                }
                operator_delete(pvVar32);
              }
            }
          }
          operator_delete(puVar33);
LAB_00caf7b0:
          puVar16 = *(undefined8 **)(param_5 + 0x18);
          uVar9 = *(uint *)(param_5 + 0x28);
          iVar8 = *(int *)(param_5 + 0x20) + 1;
        }
        if (uVar9 == 0) goto LAB_00caf9f8;
        uVar20 = (ulong)(uVar9 - 1 & uVar4);
        puVar33 = puVar16 + uVar20 * 2;
        ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
        if ((ppppuVar10 != ppppuVar24) && (ppppuVar24 != (ulong ****)0xfffffffffffffff8)) {
          iVar27 = 1;
          puVar34 = (ulong *)0x0;
          do {
            if ((puVar34 == (ulong *)0x0) && (ppppuVar24 == (ulong ****)0xfffffffffffffff0)) {
              puVar34 = puVar33;
            }
            uVar37 = (int)uVar20 + iVar27;
            iVar27 = iVar27 + 1;
            uVar20 = (ulong)(uVar37 & uVar9 - 1);
            puVar33 = puVar16 + uVar20 * 2;
            ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
            if (ppppuVar10 == ppppuVar24) goto LAB_00caf7e0;
          } while (ppppuVar24 != (ulong ****)0xfffffffffffffff8);
          if (puVar34 != (ulong *)0x0) goto LAB_00caf680;
        }
LAB_00caf7e0:
        puVar34 = puVar33;
      }
      goto LAB_00caf680;
    }
  }
LAB_00caecac:
  pppppuVar14 = operator_new(0x38);
  *pppppuVar14 = ppppuVar10;
  pppppuVar14[1] = ppppuVar30;
  if (ppppuVar30 == (ulong ****)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(ppppuVar30 + 2) + 1;
  }
  *(int *)(pppppuVar14 + 2) = iVar8;
  pppppuVar14[3] = (ulong ****)0x0;
  pppppuVar14[4] = (ulong ****)0x0;
  pppppuVar14[5] = (ulong ****)0x0;
  *(undefined4 *)(pppppuVar14 + 6) = 0xffffffff;
  *(undefined4 *)((long)pppppuVar14 + 0x34) = 0xffffffff;
  pppuVar17 = ppppuVar30[4];
  local_210 = pppppuVar14;
  if (pppuVar17 == ppppuVar30[5]) {
    FUN_00b0e194(ppppuVar30 + 3,&local_210);
  }
  else {
    pppuVar18 = (ulong ***)0x0;
    if (pppuVar17 != (ulong ***)0x0) {
      *pppuVar17 = (ulong **)pppppuVar14;
      pppuVar18 = ppppuVar30[4];
    }
    ppppuVar30[4] = pppuVar18 + 1;
  }
  pvVar32 = (void *)puVar29[1];
  puVar29[1] = (ulong)pppppuVar14;
  if (pvVar32 != (void *)0x0) {
    if (*(void **)((long)pvVar32 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar32 + 0x18));
    }
    operator_delete(pvVar32);
    pppppuVar14 = (ulong *****)puVar29[1];
  }
  for (puVar16 = local_240; puVar16 != (undefined8 *)((long)local_240 + __n); puVar16 = puVar16 + 1)
  {
    pppppuVar25 = (ulong *****)*puVar16;
    *(undefined1 *)(param_5 + 0x40) = 0;
    pppppuVar28 = (ulong *****)pppppuVar25[1];
    if (pppppuVar28 != pppppuVar14) {
      ppppuVar30 = pppppuVar28[3];
      ppppuVar24 = pppppuVar28[4];
      lVar11 = (long)ppppuVar24 - (long)ppppuVar30;
      if (lVar11 >> 5 < 1) {
        ppppuVar19 = ppppuVar30;
LAB_00caee1c:
        lVar11 = lVar11 >> 3;
        ppppuVar30 = ppppuVar19;
        if (lVar11 == 2) {
LAB_00caf1e4:
          if (pppppuVar25 == (ulong *****)*ppppuVar30) goto LAB_00caf1a4;
          ppppuVar19 = ppppuVar30 + 1;
        }
        else {
          if (lVar11 == 3) {
            if (pppppuVar25 == (ulong *****)*ppppuVar19) goto LAB_00caf1a4;
            ppppuVar30 = ppppuVar19 + 1;
            goto LAB_00caf1e4;
          }
          ppppuVar30 = ppppuVar24;
          if (lVar11 != 1) goto LAB_00caee38;
        }
        ppppuVar30 = ppppuVar19;
        if (pppppuVar25 != (ulong *****)*ppppuVar19) {
          ppppuVar30 = ppppuVar24;
        }
LAB_00caee38:
        ppppuVar19 = ppppuVar30 + 1;
        if (ppppuVar24 == ppppuVar19) goto LAB_00caee54;
LAB_00caee44:
        if ((long)ppppuVar24 - (long)ppppuVar19 >> 3 == 0) goto LAB_00caee54;
        memmove(ppppuVar30,ppppuVar19,(long)ppppuVar24 - (long)ppppuVar19);
        pppppuVar28[4] = pppppuVar28[4] + -1;
        pppppuVar25[1] = (ulong ****)pppppuVar14;
        ppppuVar30 = pppppuVar14[4];
        if (ppppuVar30 != pppppuVar14[5]) goto LAB_00caee74;
LAB_00caf188:
        local_210 = pppppuVar25;
        FUN_00b0e194(pppppuVar14 + 3,&local_210);
      }
      else {
        if (pppppuVar25 != (ulong *****)*ppppuVar30) {
          if (pppppuVar25 == (ulong *****)ppppuVar30[1]) {
            ppppuVar30 = ppppuVar30 + 1;
          }
          else if (pppppuVar25 == (ulong *****)ppppuVar30[2]) {
            ppppuVar30 = ppppuVar30 + 2;
          }
          else {
            ppppuVar19 = ppppuVar30 + (lVar11 >> 5) * 4;
            ppppuVar15 = ppppuVar30;
            if (pppppuVar25 != (ulong *****)ppppuVar30[3]) {
              while (ppppuVar30 = ppppuVar15 + 4, ppppuVar19 != ppppuVar30) {
                if (pppppuVar25 == (ulong *****)ppppuVar15[4]) goto LAB_00caf1a4;
                if (pppppuVar25 == (ulong *****)ppppuVar15[5]) {
                  ppppuVar30 = ppppuVar15 + 5;
                  goto LAB_00caee38;
                }
                if (pppppuVar25 == (ulong *****)ppppuVar15[6]) {
                  ppppuVar30 = ppppuVar15 + 6;
                  goto LAB_00caee38;
                }
                if (pppppuVar25 == (ulong *****)ppppuVar15[7]) {
                  ppppuVar30 = ppppuVar15 + 7;
                  goto LAB_00caee38;
                }
                ppppuVar15 = ppppuVar30;
              }
              lVar11 = (long)ppppuVar24 - (long)ppppuVar30;
              ppppuVar19 = ppppuVar30;
              goto LAB_00caee1c;
            }
            ppppuVar30 = ppppuVar30 + 3;
          }
          goto LAB_00caee38;
        }
LAB_00caf1a4:
        ppppuVar19 = ppppuVar30 + 1;
        if (ppppuVar24 != ppppuVar19) goto LAB_00caee44;
LAB_00caee54:
        pppppuVar28[4] = ppppuVar24 + -1;
        pppppuVar25[1] = (ulong ****)pppppuVar14;
        ppppuVar30 = pppppuVar14[4];
        if (ppppuVar30 == pppppuVar14[5]) goto LAB_00caf188;
LAB_00caee74:
        ppppuVar24 = (ulong ****)0x0;
        if (ppppuVar30 != (ulong ****)0x0) {
          *ppppuVar30 = (ulong ***)pppppuVar25;
          ppppuVar24 = pppppuVar14[4];
        }
        pppppuVar14[4] = ppppuVar24 + 1;
        local_210 = pppppuVar25;
      }
      if (*(int *)(pppppuVar25 + 2) != *(int *)(pppppuVar25[1] + 2) + 1) {
        local_204 = 0x40;
        local_208 = 1;
        uVar20 = 1;
        local_200[0] = pppppuVar25;
        pppppuVar25 = (ulong *****)local_200;
        local_210 = (ulong *****)local_200;
        do {
          uVar21 = uVar20 & 0xffffffff;
          uVar20 = uVar21 - 1;
          ppppuVar30 = pppppuVar25[uVar21 - 1];
          local_208 = (uint)uVar20;
          pppuVar17 = ppppuVar30[3];
          pppuVar18 = ppppuVar30[4];
          *(int *)(ppppuVar30 + 2) = *(int *)(ppppuVar30[1] + 2) + 1;
          if (pppuVar17 != pppuVar18) {
            do {
              ppppuVar30 = (ulong ****)*pppuVar17;
              if (*(int *)(ppppuVar30 + 2) != *(int *)(ppppuVar30[1] + 2) + 1) {
                if (local_204 <= (uint)uVar20) {
                  FUN_00ffe354(&local_210,local_200,0,8);
                  uVar20 = (ulong)local_208;
                }
                local_210[uVar20 & 0xffffffff] = ppppuVar30;
                uVar20 = (ulong)local_208 + 1;
                local_208 = (uint)uVar20;
              }
              pppuVar17 = pppuVar17 + 1;
            } while (pppuVar18 != pppuVar17);
            pppppuVar25 = local_210;
          }
        } while ((int)uVar20 != 0);
        if ((ulong ******)pppppuVar25 != local_200) {
          free(pppppuVar25);
        }
      }
    }
  }
  uVar9 = *(uint *)(param_5 + 0x28);
  puVar33 = *(ulong **)(param_5 + 0x18);
  if (uVar9 == 0) {
    *(undefined1 *)(param_5 + 0x40) = 0;
    ppppuVar30 = (ulong ****)0x0;
    puVar31 = puVar33;
LAB_00caf210:
    uVar9 = uVar9 * 2 - 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_5 + 0x28) = uVar9;
    puVar16 = operator_new((ulong)uVar9 << 4);
    *(undefined8 **)(param_5 + 0x18) = puVar16;
    if (puVar33 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_5 + 0x28);
      *(undefined4 *)(param_5 + 0x20) = 0;
      *(undefined4 *)(param_5 + 0x24) = 0;
      puVar2 = puVar16 + (ulong)uVar9 * 2;
      if (puVar16 != puVar2) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 2;
        } while (puVar2 != puVar16);
        goto LAB_00caf320;
      }
      iVar8 = 1;
    }
    else {
      *(undefined4 *)(param_5 + 0x20) = 0;
      *(undefined4 *)(param_5 + 0x24) = 0;
      puVar2 = puVar16 + (ulong)*(uint *)(param_5 + 0x28) * 2;
      for (; puVar16 != puVar2; puVar16 = puVar16 + 2) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (puVar34 = puVar33; puVar34 != puVar31; puVar34 = puVar34 + 2) {
        uVar20 = *puVar34;
        if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_5 + 0x18);
          if (*(int *)(param_5 + 0x28) == 0) goto LAB_00caf940;
          uVar9 = *(int *)(param_5 + 0x28) - 1;
          uVar21 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
          puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
          uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
          if ((uVar20 == uVar26) || (uVar26 == 0xfffffffffffffff8)) {
LAB_00caf2d0:
            puVar22 = puVar29;
          }
          else {
            iVar8 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar22 = puVar29;
              }
              uVar3 = (int)uVar21 + iVar8;
              iVar8 = iVar8 + 1;
              uVar21 = (ulong)(uVar3 & uVar9);
              puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
              uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
              if (uVar20 == uVar26) goto LAB_00caf2d0;
            } while (uVar26 != 0xfffffffffffffff8);
            if (puVar22 == (ulong *)0x0) goto LAB_00caf2d0;
          }
          *puVar22 = uVar20;
          uVar20 = puVar34[1];
          puVar34[1] = 0;
          puVar22[1] = uVar20;
          *(int *)(param_5 + 0x20) = *(int *)(param_5 + 0x20) + 1;
          pvVar32 = (void *)puVar34[1];
          if (pvVar32 != (void *)0x0) {
            if (*(void **)((long)pvVar32 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar32 + 0x18));
            }
            operator_delete(pvVar32);
          }
        }
      }
      operator_delete(puVar33);
LAB_00caf320:
      puVar16 = *(undefined8 **)(param_5 + 0x18);
      uVar9 = *(uint *)(param_5 + 0x28);
      iVar8 = *(int *)(param_5 + 0x20) + 1;
    }
    if (uVar9 == 0) {
LAB_00caf94c:
      *(int *)(param_5 + 0x20) = iVar8;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xcaf95c);
      (*pcVar7)();
    }
    uVar20 = (ulong)(uVar9 - 1 &
                    ((uint)((ulong)ppppuVar13 >> 4) & 0xfffffff ^ (uint)ppppuVar13 >> 9));
    puVar33 = puVar16 + uVar20 * 2;
    ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
    if ((ppppuVar13 != ppppuVar24) && (ppppuVar24 != (ulong ****)&DAT_fffffffffffffff8)) {
      iVar27 = 1;
      puVar34 = (ulong *)0x0;
      do {
        if ((puVar34 == (ulong *)0x0) && (ppppuVar24 == (ulong ****)&DAT_fffffffffffffff0)) {
          puVar34 = puVar33;
        }
        uVar20 = (ulong)((int)uVar20 + iVar27 & uVar9 - 1);
        iVar27 = iVar27 + 1;
        puVar33 = puVar16 + uVar20 * 2;
        ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
        if (ppppuVar13 == ppppuVar24) goto LAB_00caf35c;
      } while (ppppuVar24 != (ulong ****)&DAT_fffffffffffffff8);
      if (puVar34 != (ulong *)0x0) goto LAB_00caf5d0;
    }
LAB_00caf35c:
    puVar34 = puVar33;
LAB_00caf5d0:
    *(int *)(param_5 + 0x20) = iVar8;
    if (*puVar34 != 0xfffffffffffffff8) {
      *(int *)(param_5 + 0x24) = *(int *)(param_5 + 0x24) + -1;
    }
    *puVar34 = (ulong)ppppuVar13;
    puVar34[1] = 0;
  }
  else {
    uVar37 = uVar9 - 1;
    uVar20 = (ulong)(uVar3 & uVar37);
    if (uVar36 == puVar33[uVar20 * 2]) {
LAB_00caef9c:
      puVar31 = puVar33 + (ulong)uVar9 * 2;
      if (puVar31 == puVar33 + uVar20 * 2) {
        *(undefined1 *)(param_5 + 0x40) = 0;
        ppppuVar30 = (ulong ****)0x0;
      }
      else {
        ppppuVar30 = (ulong ****)(puVar33 + uVar20 * 2)[1];
        *(undefined1 *)(param_5 + 0x40) = 0;
      }
    }
    else {
      if (puVar33[uVar20 * 2] != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar3 = (int)uVar20 + iVar8;
          iVar8 = iVar8 + 1;
          uVar20 = (ulong)(uVar3 & uVar37);
          if (uVar36 == puVar33[uVar20 * 2]) goto LAB_00caef9c;
        } while (puVar33[uVar20 * 2] != 0xfffffffffffffff8);
      }
      *(undefined1 *)(param_5 + 0x40) = 0;
      puVar31 = puVar33 + (ulong)uVar9 * 2;
      ppppuVar30 = (ulong ****)0x0;
    }
    uVar3 = (uint)((ulong)ppppuVar13 >> 4) & 0xfffffff ^ (uint)ppppuVar13 >> 9;
    uVar20 = (ulong)(uVar37 & uVar3);
    puVar34 = puVar33 + uVar20 * 2;
    ppppuVar24 = (ulong ****)puVar33[uVar20 * 2];
    if (ppppuVar13 != ppppuVar24) {
      if (ppppuVar24 == (ulong ****)&DAT_fffffffffffffff8) {
LAB_00caf59c:
        puVar29 = puVar34;
      }
      else {
        iVar8 = 1;
        puVar29 = (ulong *)0x0;
        do {
          if ((puVar29 == (ulong *)0x0) && (ppppuVar24 == (ulong ****)&DAT_fffffffffffffff0)) {
            puVar29 = puVar34;
          }
          uVar20 = (ulong)((int)uVar20 + iVar8 & uVar37);
          iVar8 = iVar8 + 1;
          puVar34 = puVar33 + uVar20 * 2;
          ppppuVar24 = (ulong ****)puVar33[uVar20 * 2];
          if (ppppuVar13 == ppppuVar24) goto LAB_00caefd8;
        } while (ppppuVar24 != (ulong ****)&DAT_fffffffffffffff8);
        if (puVar29 == (ulong *)0x0) goto LAB_00caf59c;
      }
      iVar8 = *(int *)(param_5 + 0x20) + 1;
      if (uVar9 * 3 <= (uint)(iVar8 * 4)) goto LAB_00caf210;
      puVar34 = puVar29;
      if ((uVar9 - *(int *)(param_5 + 0x24)) - iVar8 <= uVar9 >> 3) {
        uVar37 = uVar37 | uVar37 >> 1;
        uVar37 = uVar37 | uVar37 >> 2;
        uVar37 = uVar37 | uVar37 >> 4;
        uVar37 = uVar37 | uVar37 >> 8;
        uVar9 = (uVar37 | uVar37 >> 0x10) + 1;
        if (uVar9 < 0x40) {
          uVar9 = 0x40;
        }
        *(uint *)(param_5 + 0x28) = uVar9;
        puVar16 = operator_new((ulong)uVar9 << 4);
        *(undefined4 *)(param_5 + 0x20) = 0;
        *(undefined8 **)(param_5 + 0x18) = puVar16;
        *(undefined4 *)(param_5 + 0x24) = 0;
        uVar9 = *(uint *)(param_5 + 0x28);
        if (puVar33 == (ulong *)0x0) {
          puVar2 = puVar16 + (ulong)uVar9 * 2;
          if (puVar16 != puVar2) {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 2;
            } while (puVar2 != puVar16);
            goto LAB_00caf904;
          }
          iVar8 = 1;
        }
        else {
          puVar2 = puVar16 + (ulong)uVar9 * 2;
          for (; puVar16 != puVar2; puVar16 = puVar16 + 2) {
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
          }
          for (puVar34 = puVar33; puVar34 != puVar31; puVar34 = puVar34 + 2) {
            uVar20 = *puVar34;
            if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
              lVar11 = *(long *)(param_5 + 0x18);
              if (*(int *)(param_5 + 0x28) == 0) {
LAB_00caf940:
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0xcaf94c);
                uRam0000000000000000 = uVar20;
                (*pcVar7)();
              }
              uVar9 = *(int *)(param_5 + 0x28) - 1;
              uVar21 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
              puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
              uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
              if ((uVar20 == uVar26) || (uVar26 == 0xfffffffffffffff8)) {
LAB_00caf8ac:
                puVar22 = puVar29;
              }
              else {
                iVar8 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                    puVar22 = puVar29;
                  }
                  uVar37 = (int)uVar21 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar21 = (ulong)(uVar37 & uVar9);
                  puVar29 = (ulong *)(lVar11 + uVar21 * 0x10);
                  uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
                  if (uVar20 == uVar26) goto LAB_00caf8ac;
                } while (uVar26 != 0xfffffffffffffff8);
                if (puVar22 == (ulong *)0x0) goto LAB_00caf8ac;
              }
              *puVar22 = uVar20;
              uVar20 = puVar34[1];
              puVar34[1] = 0;
              puVar22[1] = uVar20;
              *(int *)(param_5 + 0x20) = *(int *)(param_5 + 0x20) + 1;
              pvVar32 = (void *)puVar34[1];
              if (pvVar32 != (void *)0x0) {
                if (*(void **)((long)pvVar32 + 0x18) != (void *)0x0) {
                  operator_delete(*(void **)((long)pvVar32 + 0x18));
                }
                operator_delete(pvVar32);
              }
            }
          }
          operator_delete(puVar33);
LAB_00caf904:
          puVar16 = *(undefined8 **)(param_5 + 0x18);
          uVar9 = *(uint *)(param_5 + 0x28);
          iVar8 = *(int *)(param_5 + 0x20) + 1;
        }
        if (uVar9 == 0) goto LAB_00caf94c;
        uVar20 = (ulong)(uVar9 - 1 & uVar3);
        puVar33 = puVar16 + uVar20 * 2;
        ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
        if ((ppppuVar13 != ppppuVar24) && (ppppuVar24 != (ulong ****)&DAT_fffffffffffffff8)) {
          iVar27 = 1;
          puVar34 = (ulong *)0x0;
          do {
            if ((puVar34 == (ulong *)0x0) && (ppppuVar24 == (ulong ****)&DAT_fffffffffffffff0)) {
              puVar34 = puVar33;
            }
            uVar20 = (ulong)((int)uVar20 + iVar27 & uVar9 - 1);
            iVar27 = iVar27 + 1;
            puVar33 = puVar16 + uVar20 * 2;
            ppppuVar24 = (ulong ****)puVar16[uVar20 * 2];
            if (ppppuVar13 == ppppuVar24) goto LAB_00caf938;
          } while (ppppuVar24 != (ulong ****)&DAT_fffffffffffffff8);
          if (puVar34 != (ulong *)0x0) goto LAB_00caf5d0;
        }
LAB_00caf938:
        puVar34 = puVar33;
      }
      goto LAB_00caf5d0;
    }
  }
LAB_00caefd8:
  pppppuVar14 = operator_new(0x38);
  *pppppuVar14 = ppppuVar13;
  pppppuVar14[1] = ppppuVar30;
  if (ppppuVar30 == (ulong ****)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(ppppuVar30 + 2) + 1;
  }
  *(int *)(pppppuVar14 + 2) = iVar8;
  pppppuVar14[3] = (ulong ****)0x0;
  pppppuVar14[4] = (ulong ****)0x0;
  pppppuVar14[5] = (ulong ****)0x0;
  *(undefined4 *)(pppppuVar14 + 6) = 0xffffffff;
  *(undefined4 *)((long)pppppuVar14 + 0x34) = 0xffffffff;
  pppuVar17 = ppppuVar30[4];
  local_210 = pppppuVar14;
  if (pppuVar17 == ppppuVar30[5]) {
    FUN_00b0e194(ppppuVar30 + 3,&local_210);
  }
  else {
    pppuVar18 = (ulong ***)0x0;
    if (pppuVar17 != (ulong ***)0x0) {
      *pppuVar17 = (ulong **)pppppuVar14;
      pppuVar18 = ppppuVar30[4];
    }
    ppppuVar30[4] = pppuVar18 + 1;
  }
  pvVar32 = (void *)puVar34[1];
  puVar34[1] = (ulong)pppppuVar14;
  if (pvVar32 != (void *)0x0) {
    if (*(void **)((long)pvVar32 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar32 + 0x18));
    }
    operator_delete(pvVar32);
  }
  if (local_240 != (undefined8 *)0x0) {
    operator_delete(local_240);
  }
LAB_00caf070:
  if (param_6 != (long *)0x0) {
    lVar11 = *param_6;
    if ((int)param_6[2] != 0) {
      uVar9 = (int)param_6[2] - 1;
      uVar20 = (ulong)((uVar35 >> 4 ^ uVar35 >> 9) & uVar9);
      lVar6 = uVar20 * 0x10;
      if (uVar36 == *(ulong *)(lVar11 + lVar6)) {
LAB_00caf0a8:
        lVar11 = *(long *)(lVar11 + lVar6 + 8);
        if (lVar11 != 0) {
          FUN_00db5094(lVar11,ppppuVar13,param_6);
          FUN_00db5094(lVar11,ppppuVar10,param_6);
        }
      }
      else if (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar35 = (int)uVar20 + iVar8;
          iVar8 = iVar8 + 1;
          uVar20 = (ulong)(uVar35 & uVar9);
          lVar6 = uVar20 * 0x10;
          if (uVar36 == *(ulong *)(lVar11 + lVar6)) goto LAB_00caf0a8;
        } while (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8);
      }
    }
  }
  return local_250;
}

