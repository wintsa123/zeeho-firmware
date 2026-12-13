// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a18684
// address: 0xa18684
// body: available
// range: 0xa18684-0xa18ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa18ce4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a18684(long param_1,uint param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  _List_node_base *p_Var4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  _List_node_base *p_Var9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  void *__dest;
  long *plVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long *plVar20;
  size_t __n;
  long *plVar21;
  long lVar22;
  undefined8 *puVar24;
  undefined8 *puVar23;
  _List_node_base *p_Var25;
  long *plVar26;
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  uVar5 = *(uint *)(param_1 + 0x78);
  uVar1 = (param_2 & 0x7fffffff) + 1;
  if (uVar5 < uVar1) {
    uVar11 = (ulong)uVar1;
    uVar14 = (ulong)uVar5;
    if (uVar11 < uVar14) {
      lVar10 = *(long *)(param_1 + 0x70);
      puVar3 = (undefined8 *)(lVar10 + (ulong)uVar1 * 0x30);
      puVar23 = (undefined8 *)(lVar10 + (ulong)uVar5 * 0x30);
      if (puVar3 != puVar23) {
        do {
          puVar24 = puVar23 + -6;
          if ((void *)puVar23[-3] != (void *)0x0) {
            operator_delete((void *)puVar23[-3]);
          }
          puVar23 = (void *)*puVar24;
          while (puVar23 != puVar24) {
            puVar19 = (undefined8 *)*puVar23;
            operator_delete(puVar23);
            puVar23 = puVar19;
          }
          puVar23 = puVar24;
        } while (puVar3 != puVar24);
        lVar10 = *(long *)(param_1 + 0x70);
      }
    }
    else {
      if (uVar11 == uVar14) goto LAB_00a186b4;
      if (*(uint *)(param_1 + 0x7c) < uVar11) {
        FUN_00a18488(param_1 + 0x70);
        uVar14 = (ulong)*(uint *)(param_1 + 0x78);
      }
      lVar10 = *(long *)(param_1 + 0x70);
      p_Var25 = (_List_node_base *)(lVar10 + uVar14 * 0x30);
      p_Var4 = (_List_node_base *)(lVar10 + (ulong)uVar1 * 0x30);
      if (p_Var25 != p_Var4) {
        do {
          if (p_Var25 != (_List_node_base *)0x0) {
            *(_List_node_base **)p_Var25 = p_Var25;
            *(_List_node_base **)(p_Var25 + 8) = p_Var25;
            plVar20 = *(long **)(param_1 + 0x80);
            if (plVar20 == (long *)(param_1 + 0x80)) {
              p_Var9 = p_Var25;
            }
            else {
              do {
                p_Var9 = operator_new(0x28);
                *(undefined8 *)p_Var9 = 0;
                *(undefined8 *)(p_Var9 + 8) = 0;
                lVar10 = plVar20[3];
                *(long *)(p_Var9 + 0x10) = plVar20[2];
                *(long *)(p_Var9 + 0x18) = lVar10;
                *(long *)(p_Var9 + 0x20) = plVar20[4];
                std::__detail::_List_node_base::_M_hook(p_Var9,p_Var25);
                plVar20 = (long *)*plVar20;
              } while ((long *)(param_1 + 0x80) != plVar20);
              p_Var9 = *(_List_node_base **)p_Var25;
            }
            *(_List_node_base **)(p_Var25 + 0x10) = p_Var9;
            __dest = (void *)0x0;
            lVar10 = *(long *)(param_1 + 0xa0);
            lVar22 = *(long *)(param_1 + 0x98);
            *(undefined8 *)(p_Var25 + 0x18) = 0;
            uVar11 = lVar10 - lVar22;
            *(undefined8 *)(p_Var25 + 0x20) = 0;
            *(undefined8 *)(p_Var25 + 0x28) = 0;
            if ((long)uVar11 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar11 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              __dest = operator_new(uVar11);
            }
            *(void **)(p_Var25 + 0x18) = __dest;
            *(void **)(p_Var25 + 0x20) = __dest;
            *(ulong *)(p_Var25 + 0x28) = (long)__dest + uVar11;
            __n = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
            if ((long)__n >> 3 != 0) {
              __dest = memmove(__dest,*(void **)(param_1 + 0x98),__n);
            }
            *(size_t *)(p_Var25 + 0x20) = (long)__dest + __n;
          }
          p_Var25 = p_Var25 + 0x30;
        } while (p_Var4 != p_Var25);
        lVar10 = *(long *)(param_1 + 0x70);
      }
    }
    *(uint *)(param_1 + 0x78) = uVar1;
  }
  else {
LAB_00a186b4:
    lVar10 = *(long *)(param_1 + 0x70);
  }
  local_48 = 0;
  local_50 = 8;
  local_4c = 0;
  plVar2 = (long *)(lVar10 + (ulong)(param_2 & 0x7fffffff) * 0x30);
  plVar20 = local_40;
  lVar10 = plVar2[3];
  iVar6 = (int)(plVar2[4] - lVar10 >> 3);
  local_60 = plVar20;
  local_58 = plVar20;
  if (iVar6 != 0) {
    lVar22 = 0;
    do {
      lVar10 = *(long *)(*(long *)(lVar10 + lVar22) + 0x20);
      if (local_60 == local_58) {
        plVar20 = local_60 + local_4c;
        if (plVar20 == local_60) {
LAB_00a18b28:
          if (local_50 <= local_4c) goto LAB_00a18710;
          *plVar20 = lVar10;
          plVar16 = local_60 + local_4c;
          local_4c = local_4c + 1;
          goto LAB_00a18720;
        }
        plVar16 = (long *)0x0;
        lVar12 = *local_60;
        plVar26 = local_60;
        while (lVar10 != lVar12) {
          if (lVar12 == -2) {
            plVar16 = plVar26;
          }
          plVar26 = plVar26 + 1;
          if (plVar20 == plVar26) {
            if (plVar16 == (long *)0x0) goto LAB_00a18b28;
            *plVar16 = lVar10;
            local_48 = local_48 + -1;
            goto LAB_00a18720;
          }
          lVar12 = *plVar26;
        }
        plVar16 = plVar26;
      }
      else {
LAB_00a18710:
        plVar16 = (long *)FUN_00ffdf30(&local_60);
LAB_00a18720:
        if (local_58 == local_60) {
          plVar20 = local_60 + local_4c;
        }
        else {
          plVar20 = local_58 + local_50;
        }
      }
      if (plVar20 != plVar16) {
        lVar10 = *plVar16;
        while ((lVar10 + 2U < 2 && (plVar16 = plVar16 + 1, plVar16 != plVar20))) {
          lVar10 = *plVar16;
        }
      }
      lVar22 = lVar22 + 8;
      if (lVar22 == ((ulong)(iVar6 - 1) + 1) * 8) goto LAB_00a187d8;
      lVar10 = plVar2[3];
    } while( true );
  }
  plVar26 = *(long **)(param_3 + 0x58);
  plVar21 = *(long **)(param_3 + 0x60);
  plVar16 = plVar20;
  if (plVar26 == plVar21) {
    return 0;
  }
  goto LAB_00a187ec;
LAB_00a187d8:
  plVar26 = *(long **)(param_3 + 0x58);
  plVar21 = *(long **)(param_3 + 0x60);
  plVar20 = local_58;
  plVar13 = local_60;
  plVar16 = local_60;
  if (plVar26 == plVar21) goto LAB_00a18970;
LAB_00a187ec:
  do {
    plVar13 = (long *)*plVar2;
    lVar10 = *plVar26;
    uVar1 = *(uint *)(lVar10 + 0x30);
    if (plVar13 != plVar2) {
      plVar15 = (long *)plVar2[2];
      uVar5 = uVar1 >> 7;
      if (plVar15 == plVar2) {
        plVar15 = (long *)plVar2[1];
        plVar2[2] = (long)plVar15;
        uVar17 = *(uint *)(plVar15 + 2);
        if (uVar5 != uVar17) goto LAB_00a18820;
        if (plVar15 != plVar2) goto LAB_00a18a30;
        goto joined_r0x00a188f0;
      }
      uVar17 = *(uint *)(plVar15 + 2);
      if (uVar5 != uVar17) {
LAB_00a18820:
        if (uVar5 < uVar17) {
          if (plVar13 == plVar15) {
            plVar2[2] = (long)plVar13;
          }
          else {
            do {
              plVar15 = (long *)plVar15[1];
              if (plVar13 == plVar15) goto LAB_00a18838;
            } while (uVar5 < *(uint *)(plVar15 + 2));
            plVar2[2] = (long)plVar15;
            if (plVar15 == plVar2) goto joined_r0x00a188f0;
          }
LAB_00a1883c:
          if (uVar5 == *(uint *)(plVar15 + 2)) goto LAB_00a18a30;
        }
        else {
          if (plVar2 != plVar15) {
            if (uVar5 <= uVar17) {
LAB_00a18838:
              plVar2[2] = (long)plVar15;
              goto LAB_00a1883c;
            }
            for (plVar15 = (long *)*plVar15; plVar15 != plVar2; plVar15 = (long *)*plVar15) {
              if (uVar5 <= *(uint *)(plVar15 + 2)) goto LAB_00a18838;
            }
          }
          plVar2[2] = (long)plVar15;
        }
        goto joined_r0x00a188f0;
      }
LAB_00a18a30:
      if ((1L << (uVar1 & 0x3f) & plVar15[((ulong)(uVar1 >> 6) & 1) + 3]) == 0)
      goto joined_r0x00a188f0;
LAB_00a18894:
      uVar18 = 1;
      plVar13 = plVar16;
      goto LAB_00a18898;
    }
joined_r0x00a188f0:
    if (plVar16 == plVar20) {
      plVar15 = plVar16 + local_4c;
      plVar7 = plVar16;
      if (plVar15 == plVar16) {
        plVar15 = plVar16;
      }
      else {
        lVar22 = *plVar16;
        while (lVar10 != lVar22) {
          plVar7 = plVar7 + 1;
          if (plVar15 == plVar7) {
            plVar7 = plVar15;
            goto LAB_00a18940;
          }
          lVar22 = *plVar7;
        }
      }
LAB_00a18940:
      plVar8 = plVar7;
      plVar20 = local_58;
      plVar13 = local_60;
      if (plVar7 == plVar15) goto LAB_00a1888c;
      if (*plVar7 + 2U < 2) {
        plVar8 = plVar15;
        plVar15 = plVar16;
LAB_00a189e0:
        do {
          plVar7 = plVar7 + 1;
          if (plVar7 == plVar8) break;
        } while (*plVar7 + 2U < 2);
        if (plVar16 != plVar15) {
          plVar8 = plVar7;
          plVar15 = plVar15 + local_50;
          goto LAB_00a1888c;
        }
        plVar15 = plVar16 + local_4c;
      }
      else {
        plVar15 = plVar16 + local_4c;
      }
      plVar16 = plVar13;
      if (plVar7 != plVar15) goto LAB_00a18894;
    }
    else {
      plVar7 = (long *)FUN_00ffdd34(&local_60,lVar10);
      plVar16 = local_60;
      plVar20 = local_58;
      plVar13 = local_60;
      if (lVar10 != *plVar7) {
        if (local_60 != local_58) {
          plVar8 = local_58 + local_50;
          plVar15 = local_58 + local_50;
          goto LAB_00a1888c;
        }
        plVar7 = local_60 + local_4c;
        plVar15 = local_60 + local_4c;
        goto LAB_00a18940;
      }
      if (local_60 == local_58) {
        plVar15 = local_60 + local_4c;
        goto LAB_00a18940;
      }
      plVar8 = local_58 + local_50;
      if (plVar7 != plVar8) {
        plVar15 = local_58;
        if (1 < lVar10 + 2U) {
          plVar8 = plVar7;
          plVar15 = local_58 + local_50;
          goto LAB_00a1888c;
        }
        goto LAB_00a189e0;
      }
      plVar15 = plVar8;
LAB_00a1888c:
      plVar16 = plVar13;
      if (plVar8 != plVar15) goto LAB_00a18894;
    }
    plVar26 = plVar26 + 1;
    plVar16 = plVar13;
  } while (plVar21 != plVar26);
LAB_00a18970:
  uVar18 = 0;
LAB_00a18898:
  if (plVar13 != plVar20) {
    free(plVar20);
  }
  return uVar18;
}

