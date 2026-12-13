// 功能：功能未能确认；可见对 LZCOUNT、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00a1da04
// address: 0xa1da04
// body: available
// range: 0xa1da04-0xa1e6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa1e6a0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1da04(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  _List_node_base *p_Var2;
  ushort uVar3;
  uint uVar4;
  _Rb_tree_node *p_Var5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  long lVar13;
  long lVar14;
  ushort *puVar15;
  _Rb_tree_node *p_Var16;
  _List_node_base *p_Var17;
  ulong *puVar18;
  _Rb_tree_node *p_Var19;
  ulong uVar20;
  size_t __n;
  undefined8 *puVar21;
  void *__dest;
  undefined8 *puVar22;
  ulong uVar23;
  uint *puVar24;
  int iVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong *puVar28;
  int iVar29;
  undefined8 *puVar30;
  undefined8 uVar31;
  _List_node_base *p_Var32;
  undefined2 *puVar33;
  long *plVar34;
  ushort *puVar35;
  uint *puVar36;
  long *plVar37;
  ulong *puVar38;
  undefined8 *puVar39;
  uint local_74;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  uint *local_50;
  undefined8 local_48;
  undefined8 local_40 [2];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_70 = auStack_60;
  local_68 = 0;
  local_64 = 4;
  puVar12 = (undefined2 *)FUN_00a256f0(param_2);
  puVar33 = *(undefined2 **)(param_2 + 0xa0);
  for (; puVar33 != puVar12; puVar12 = puVar12 + 4) {
    FUN_00a1d4bc(param_1,*puVar12,&local_70);
  }
  iVar9 = *(int *)(param_1 + 0x138);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x13c) == 0) goto LAB_00a1da80;
    uVar8 = *(uint *)(param_1 + 0x140);
    uVar23 = (ulong)uVar8;
    if ((uVar8 != 0) && (0x40 < uVar8)) {
      operator_delete(*(void **)(param_1 + 0x130));
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(undefined8 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(undefined4 *)(param_1 + 0x13c) = 0;
      goto LAB_00a1da80;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x140);
    uVar23 = (ulong)uVar8;
    if (((uint)(iVar9 * 4) < uVar8) && (0x40 < uVar8)) {
      if ((iVar9 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar8 == uVar11) {
        puVar30 = *(undefined8 **)(param_1 + 0x130);
        *(undefined4 *)(param_1 + 0x138) = 0;
        puVar21 = puVar30 + uVar23 * 2;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        for (; puVar30 != puVar21; puVar30 = puVar30 + 2) {
          if (puVar30 != (undefined8 *)0x0) {
            *puVar30 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a1da80;
      }
      operator_delete(*(void **)(param_1 + 0x130));
      uVar8 = (uVar11 << 2) / 3 + 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      lVar13 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
      *(int *)(param_1 + 0x140) = (int)lVar13;
      puVar30 = operator_new(lVar13 * 0x10);
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(undefined8 **)(param_1 + 0x130) = puVar30;
      *(undefined4 *)(param_1 + 0x13c) = 0;
      puVar21 = puVar30 + (ulong)*(uint *)(param_1 + 0x140) * 2;
      for (; puVar30 != puVar21; puVar30 = puVar30 + 2) {
        if (puVar30 != (undefined8 *)0x0) {
          *puVar30 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00a1da80;
    }
  }
  puVar21 = *(undefined8 **)(param_1 + 0x130);
  puVar30 = puVar21 + uVar23 * 2;
  for (; puVar21 != puVar30; puVar21 = puVar21 + 2) {
    *puVar21 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
LAB_00a1da80:
  iVar9 = 0;
  for (puVar30 = *(undefined8 **)(param_2 + 0x20); (undefined8 *)(param_2 + 0x18) != puVar30;
      puVar30 = (undefined8 *)puVar30[1]) {
    if (1 < (ushort)(*(short *)puVar30[3] - 0xcU)) {
      uVar8 = *(uint *)(param_1 + 0x140);
      puVar38 = *(ulong **)(param_1 + 0x130);
      uVar11 = (uint)puVar30;
      if (uVar8 == 0) {
LAB_00a1e188:
        uVar10 = uVar8 * 2 - 1;
        uVar10 = uVar10 | uVar10 >> 1;
        uVar10 = uVar10 | uVar10 >> 2;
        uVar10 = uVar10 | uVar10 >> 4;
        uVar10 = uVar10 | uVar10 >> 8;
        uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
        if (uVar10 < 0x40) {
          uVar10 = 0x40;
        }
        *(uint *)(param_1 + 0x140) = uVar10;
        puVar21 = operator_new((ulong)uVar10 << 4);
        *(undefined8 **)(param_1 + 0x130) = puVar21;
        if (puVar38 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_1 + 0x140);
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          puVar22 = puVar21 + (ulong)uVar8 * 2;
          if (puVar21 != puVar22) {
            do {
              if (puVar21 != (undefined8 *)0x0) {
                *puVar21 = 0xfffffffffffffff8;
              }
              puVar21 = puVar21 + 2;
            } while (puVar22 != puVar21);
            goto LAB_00a1e414;
          }
          iVar29 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          puVar22 = puVar21 + (ulong)*(uint *)(param_1 + 0x140) * 2;
          while( true ) {
            puVar18 = puVar38;
            uVar31 = uRam0000000000000000;
            if (puVar21 == puVar22) break;
            if (puVar21 != (undefined8 *)0x0) {
              *puVar21 = 0xfffffffffffffff8;
            }
            puVar21 = puVar21 + 2;
          }
          for (; puVar18 != puVar38 + (ulong)uVar8 * 2; puVar18 = puVar18 + 2) {
            uRam0000000000000000 = *puVar18;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar13 = *(long *)(param_1 + 0x130);
              if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xa1e280);
                (*pcVar6)();
              }
              uVar10 = *(int *)(param_1 + 0x140) - 1;
              uVar23 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar10);
              puVar26 = (ulong *)(lVar13 + uVar23 * 0x10);
              uVar20 = *(ulong *)(lVar13 + uVar23 * 0x10);
              puVar28 = puVar26;
              if ((uRam0000000000000000 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                iVar29 = 1;
                puVar27 = (ulong *)0x0;
                do {
                  if ((puVar27 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                    puVar27 = puVar26;
                  }
                  uVar4 = (int)uVar23 + iVar29;
                  iVar29 = iVar29 + 1;
                  uVar23 = (ulong)(uVar4 & uVar10);
                  puVar26 = (ulong *)(lVar13 + uVar23 * 0x10);
                  uVar20 = *(ulong *)(lVar13 + uVar23 * 0x10);
                  puVar28 = puVar26;
                  if (uRam0000000000000000 == uVar20) goto LAB_00a1e230;
                } while (uVar20 != 0xfffffffffffffff8);
                puVar28 = puVar27;
                if (puVar27 == (ulong *)0x0) {
                  puVar28 = puVar26;
                }
              }
LAB_00a1e230:
              *puVar28 = uRam0000000000000000;
              uRam0000000000000000 = uVar31;
              *(int *)(puVar28 + 1) = (int)puVar18[1];
              *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
              uVar31 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar31;
            uVar31 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar31;
          operator_delete(puVar38);
LAB_00a1e414:
          puVar21 = *(undefined8 **)(param_1 + 0x130);
          uVar8 = *(uint *)(param_1 + 0x140);
          iVar29 = *(int *)(param_1 + 0x138) + 1;
        }
        if (uVar8 == 0) {
LAB_00a1e3fc:
          *(int *)(param_1 + 0x138) = iVar29;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xa1e40c);
          (*pcVar6)();
        }
        uVar23 = (ulong)(uVar8 - 1 & (uVar11 >> 4 ^ uVar11 >> 9));
        puVar38 = puVar21 + uVar23 * 2;
        puVar22 = (undefined8 *)puVar21[uVar23 * 2];
        puVar18 = puVar38;
        if (puVar22 != puVar30) {
          if (puVar22 != (undefined8 *)&DAT_fffffffffffffff8) {
            iVar25 = 1;
            puVar26 = (ulong *)0x0;
            do {
              if ((puVar26 == (ulong *)0x0) && (puVar22 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar26 = puVar38;
              }
              uVar11 = (int)uVar23 + iVar25;
              iVar25 = iVar25 + 1;
              uVar23 = (ulong)(uVar11 & uVar8 - 1);
              puVar38 = puVar21 + uVar23 * 2;
              puVar22 = (undefined8 *)puVar21[uVar23 * 2];
              puVar18 = puVar38;
              if (puVar22 == puVar30) goto LAB_00a1e160;
            } while (puVar22 != (undefined8 *)&DAT_fffffffffffffff8);
            puVar18 = puVar26;
            if (puVar26 != (ulong *)0x0) goto LAB_00a1e160;
          }
          puVar18 = puVar38;
        }
LAB_00a1e160:
        *(int *)(param_1 + 0x138) = iVar29;
        if (*puVar18 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
        }
        *puVar18 = (ulong)puVar30;
        *(int *)(puVar18 + 1) = iVar9;
      }
      else {
        uVar4 = uVar8 - 1;
        uVar10 = (uint)((ulong)puVar30 >> 4) & 0xfffffff ^ uVar11 >> 9;
        uVar23 = (ulong)(uVar10 & uVar4);
        puVar18 = puVar38 + uVar23 * 2;
        puVar21 = (undefined8 *)puVar38[uVar23 * 2];
        if (puVar30 != puVar21) {
          if (puVar21 != (undefined8 *)&DAT_fffffffffffffff8) {
            iVar29 = 1;
            puVar26 = (ulong *)0x0;
            do {
              if ((puVar26 == (ulong *)0x0) && (puVar21 == (undefined8 *)&DAT_fffffffffffffff0)) {
                puVar26 = puVar18;
              }
              uVar1 = (int)uVar23 + iVar29;
              iVar29 = iVar29 + 1;
              uVar23 = (ulong)(uVar1 & uVar4);
              puVar18 = puVar38 + uVar23 * 2;
              puVar21 = (undefined8 *)puVar38[uVar23 * 2];
              if (puVar30 == puVar21) goto LAB_00a1dae0;
            } while (puVar21 != (undefined8 *)&DAT_fffffffffffffff8);
            if (puVar26 != (ulong *)0x0) {
              puVar18 = puVar26;
            }
          }
          iVar29 = *(int *)(param_1 + 0x138) + 1;
          if (uVar8 * 3 <= (uint)(iVar29 * 4)) goto LAB_00a1e188;
          if ((uVar8 - *(int *)(param_1 + 0x13c)) - iVar29 <= uVar8 >> 3) {
            uVar4 = uVar4 | uVar4 >> 1;
            uVar4 = uVar4 | uVar4 >> 2;
            uVar4 = uVar4 | uVar4 >> 4;
            uVar4 = uVar4 | uVar4 >> 8;
            uVar11 = (uVar4 | uVar4 >> 0x10) + 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            *(uint *)(param_1 + 0x140) = uVar11;
            puVar21 = operator_new((ulong)uVar11 << 4);
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined8 **)(param_1 + 0x130) = puVar21;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            uVar11 = *(uint *)(param_1 + 0x140);
            if (puVar38 == (ulong *)0x0) {
              puVar22 = puVar21 + (ulong)uVar11 * 2;
              if (puVar21 != puVar22) {
                do {
                  if (puVar21 != (undefined8 *)0x0) {
                    *puVar21 = 0xfffffffffffffff8;
                  }
                  puVar21 = puVar21 + 2;
                } while (puVar22 != puVar21);
                goto LAB_00a1e37c;
              }
              iVar29 = 1;
            }
            else {
              puVar22 = puVar21 + (ulong)uVar11 * 2;
              while( true ) {
                puVar18 = puVar38;
                uVar31 = uRam0000000000000000;
                if (puVar21 == puVar22) break;
                if (puVar21 != (undefined8 *)0x0) {
                  *puVar21 = 0xfffffffffffffff8;
                }
                puVar21 = puVar21 + 2;
              }
              for (; puVar18 != puVar38 + (ulong)uVar8 * 2; puVar18 = puVar18 + 2) {
                uRam0000000000000000 = *puVar18;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar13 = *(long *)(param_1 + 0x130);
                  if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0xa1e374);
                    (*pcVar6)();
                  }
                  uVar11 = *(int *)(param_1 + 0x140) - 1;
                  uVar23 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar11);
                  puVar26 = (ulong *)(lVar13 + uVar23 * 0x10);
                  uVar20 = *(ulong *)(lVar13 + uVar23 * 0x10);
                  if ((uRam0000000000000000 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                    iVar29 = 1;
                    puVar28 = (ulong *)0x0;
                    do {
                      if ((puVar28 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                        puVar28 = puVar26;
                      }
                      uVar4 = (int)uVar23 + iVar29;
                      iVar29 = iVar29 + 1;
                      uVar23 = (ulong)(uVar4 & uVar11);
                      puVar26 = (ulong *)(lVar13 + uVar23 * 0x10);
                      uVar20 = *(ulong *)(lVar13 + uVar23 * 0x10);
                      if (uRam0000000000000000 == uVar20) goto LAB_00a1e324;
                    } while (uVar20 != 0xfffffffffffffff8);
                    if (puVar28 != (ulong *)0x0) {
                      puVar26 = puVar28;
                    }
                  }
LAB_00a1e324:
                  *puVar26 = uRam0000000000000000;
                  uRam0000000000000000 = uVar31;
                  *(int *)(puVar26 + 1) = (int)puVar18[1];
                  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                  uVar31 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar31;
                uVar31 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar31;
              operator_delete(puVar38);
LAB_00a1e37c:
              puVar21 = *(undefined8 **)(param_1 + 0x130);
              uVar11 = *(uint *)(param_1 + 0x140);
              iVar29 = *(int *)(param_1 + 0x138) + 1;
            }
            if (uVar11 == 0) goto LAB_00a1e3fc;
            uVar23 = (ulong)(uVar11 - 1 & uVar10);
            puVar18 = puVar21 + uVar23 * 2;
            puVar22 = (undefined8 *)puVar21[uVar23 * 2];
            if ((puVar22 != puVar30) && (puVar22 != (undefined8 *)&DAT_fffffffffffffff8)) {
              iVar25 = 1;
              puVar38 = (ulong *)0x0;
              do {
                if ((puVar38 == (ulong *)0x0) && (puVar22 == (undefined8 *)&DAT_fffffffffffffff0)) {
                  puVar38 = puVar18;
                }
                uVar8 = (int)uVar23 + iVar25;
                iVar25 = iVar25 + 1;
                uVar23 = (ulong)(uVar8 & uVar11 - 1);
                puVar18 = puVar21 + uVar23 * 2;
                puVar22 = (undefined8 *)puVar21[uVar23 * 2];
                if (puVar22 == puVar30) goto LAB_00a1e160;
              } while (puVar22 != (undefined8 *)&DAT_fffffffffffffff8);
              if (puVar38 == (ulong *)0x0) {
                puVar38 = puVar18;
              }
              puVar18 = puVar38;
            }
          }
          goto LAB_00a1e160;
        }
      }
LAB_00a1dae0:
      iVar9 = iVar9 + 1;
      FUN_00a1cd6c(param_1,puVar30,&local_70);
    }
    if (((uint)*puVar30 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
        puVar30 = (undefined8 *)puVar30[1];
      }
    }
  }
  lVar13 = (long)*(int *)(param_2 + 0x30) * 0x20;
  uVar8 = *(uint *)(*(long *)(param_1 + 0x118) + lVar13 + 8);
  if (uVar8 != 0) {
    puVar36 = *(uint **)(*(long *)(param_1 + 0x118) + lVar13);
    puVar24 = puVar36 + uVar8;
    for (; puVar36 != puVar24; puVar36 = puVar36 + 1) {
      uVar4 = *puVar36;
      uVar10 = *(uint *)(param_1 + 0x78);
      uVar11 = uVar4 & 0x7fffffff;
      uVar8 = uVar11 + 1;
      if (uVar10 < uVar8) {
        uVar23 = (ulong)uVar8;
        uVar20 = (ulong)uVar10;
        if (uVar23 < uVar20) {
          lVar13 = *(long *)(param_1 + 0x70);
          puVar30 = (undefined8 *)(lVar13 + (ulong)uVar8 * 0x30);
          puVar21 = (undefined8 *)(lVar13 + (ulong)uVar10 * 0x30);
          if (puVar30 != puVar21) {
            do {
              puVar22 = puVar21 + -6;
              if ((void *)puVar21[-3] != (void *)0x0) {
                operator_delete((void *)puVar21[-3]);
              }
              puVar21 = (void *)*puVar22;
              while (puVar22 != puVar21) {
                puVar39 = (undefined8 *)*puVar21;
                operator_delete(puVar21);
                puVar21 = puVar39;
              }
              puVar21 = puVar22;
            } while (puVar30 != puVar22);
LAB_00a1dd9c:
            lVar13 = *(long *)(param_1 + 0x70);
          }
        }
        else {
          if (uVar23 == uVar20) goto LAB_00a1db64;
          if (*(uint *)(param_1 + 0x7c) < uVar23) {
            FUN_00a18488(param_1 + 0x70,uVar23);
            uVar20 = (ulong)*(uint *)(param_1 + 0x78);
          }
          lVar13 = *(long *)(param_1 + 0x70);
          p_Var32 = (_List_node_base *)(lVar13 + uVar20 * 0x30);
          p_Var2 = (_List_node_base *)(lVar13 + (ulong)uVar8 * 0x30);
          if (p_Var32 != p_Var2) {
            do {
              if (p_Var32 != (_List_node_base *)0x0) {
                *(_List_node_base **)p_Var32 = p_Var32;
                *(_List_node_base **)(p_Var32 + 8) = p_Var32;
                plVar37 = *(long **)(param_1 + 0x80);
                if (plVar37 == (long *)(param_1 + 0x80)) {
                  p_Var17 = p_Var32;
                }
                else {
                  do {
                    p_Var17 = operator_new(0x28);
                    *(undefined8 *)p_Var17 = 0;
                    *(undefined8 *)(p_Var17 + 8) = 0;
                    lVar13 = plVar37[3];
                    *(long *)(p_Var17 + 0x10) = plVar37[2];
                    *(long *)(p_Var17 + 0x18) = lVar13;
                    *(long *)(p_Var17 + 0x20) = plVar37[4];
                    std::__detail::_List_node_base::_M_hook(p_Var17,p_Var32);
                    plVar37 = (long *)*plVar37;
                  } while ((long *)(param_1 + 0x80) != plVar37);
                  p_Var17 = *(_List_node_base **)p_Var32;
                }
                *(_List_node_base **)(p_Var32 + 0x10) = p_Var17;
                __dest = (void *)0x0;
                lVar13 = *(long *)(param_1 + 0xa0);
                lVar14 = *(long *)(param_1 + 0x98);
                *(undefined8 *)(p_Var32 + 0x18) = 0;
                uVar23 = lVar13 - lVar14;
                *(undefined8 *)(p_Var32 + 0x20) = 0;
                *(undefined8 *)(p_Var32 + 0x28) = 0;
                if ((long)uVar23 >> 3 != 0) {
                  if (0x1fffffffffffffff < (ulong)((long)uVar23 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  __dest = operator_new(uVar23);
                }
                *(void **)(p_Var32 + 0x18) = __dest;
                *(void **)(p_Var32 + 0x20) = __dest;
                *(ulong *)(p_Var32 + 0x28) = (long)__dest + uVar23;
                __n = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
                if ((long)__n >> 3 != 0) {
                  __dest = memmove(__dest,*(void **)(param_1 + 0x98),__n);
                }
                *(size_t *)(p_Var32 + 0x20) = (long)__dest + __n;
              }
              p_Var32 = p_Var32 + 0x30;
            } while (p_Var2 != p_Var32);
            goto LAB_00a1dd9c;
          }
        }
        *(uint *)(param_1 + 0x78) = uVar8;
        uVar4 = *puVar36;
      }
      else {
LAB_00a1db64:
        lVar13 = *(long *)(param_1 + 0x70);
      }
      lVar14 = FUN_00a80f10(*(undefined8 *)(param_1 + 0xd8),uVar4);
      uVar31 = *(undefined8 *)(lVar14 + 0x20);
      local_50 = (uint *)0x0;
      local_48 = (uint *)0x0;
      local_40[0] = 0;
      lVar14 = param_2;
      while (FUN_00a17250(param_1,lVar13 + (ulong)uVar11 * 0x30,uVar31,lVar14,&local_50),
            local_48 != local_50) {
        local_48 = local_48 + -2;
        lVar14 = *(long *)local_48;
      }
      if (local_50 != (uint *)0x0) {
        operator_delete(local_50);
      }
    }
  }
  plVar34 = *(long **)(param_2 + 0x60);
  local_18 = local_28;
  plVar37 = *(long **)(param_2 + 0x58);
  local_48 = (uint *)0x400000000;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_50 = (uint *)local_40;
  local_10 = local_18;
  if (plVar37 != plVar34) {
    do {
      lVar13 = *plVar37;
      if (*(char *)(lVar13 + 0xb4) == '\0') {
        puVar15 = (ushort *)FUN_00a256f0(lVar13);
        puVar35 = *(ushort **)(lVar13 + 0xa0);
        if (puVar35 != puVar15) {
          do {
            uVar3 = *puVar15;
            uVar8 = (uint)uVar3;
            if (*(char *)(*(long *)(*(long *)(param_1 + 0xe0) + 0xd8) + (ulong)uVar3 * 8 + 4) ==
                '\0') {
              local_74 = uVar8;
              if (local_8 == 0) {
                uVar23 = (ulong)local_48 & 0xffffffff;
                puVar24 = local_50 + uVar23;
                if (local_50 == puVar24) {
LAB_00a1dce4:
                  if (3 < (uint)local_48) {
                    while( true ) {
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_50 + (uVar23 - 1));
                      uVar23 = ((ulong)local_48 & 0xffffffff) - 1;
                      iVar9 = (int)uVar23;
                      local_48 = (uint *)CONCAT44(local_48._4_4_,iVar9);
                      if (iVar9 == 0) break;
                      uVar23 = uVar23 & 0xffffffff;
                    }
                    goto LAB_00a1dd18;
                  }
                  if (local_48._4_4_ <= (uint)local_48) {
                    FUN_00ffe354(&local_50,local_40,0,4);
                    puVar24 = local_50 + ((ulong)local_48 & 0xffffffff);
                  }
                  *puVar24 = local_74;
                  local_48 = (uint *)CONCAT44(local_48._4_4_,(uint)local_48 + 1);
                }
                else if ((uint)uVar3 != *local_50) {
                  puVar36 = local_50;
                  do {
                    puVar36 = puVar36 + 1;
                    if (puVar24 == puVar36) goto LAB_00a1dce4;
                  } while ((uint)uVar3 != *puVar36);
                }
              }
              else {
LAB_00a1dd18:
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_74);
              }
            }
            puVar15 = puVar15 + 4;
          } while (puVar35 != puVar15);
        }
      }
      plVar37 = plVar37 + 1;
    } while (plVar34 != plVar37);
  }
  lVar13 = 0;
  uVar8 = 0;
  if (param_3 != 0) {
    do {
      if ((*(long *)(*(long *)(param_1 + 0xe8) + lVar13) != 0) ||
         (*(long *)(*(long *)(param_1 + 0x100) + lVar13) != 0)) {
        if (local_8 == 0) {
          for (puVar24 = local_50; puVar24 != local_50 + ((ulong)local_48 & 0xffffffff);
              puVar24 = puVar24 + 1) {
            if (uVar8 == *puVar24) {
              bVar7 = puVar24 != local_50 + ((ulong)local_48 & 0xffffffff);
              goto LAB_00a1de14;
            }
          }
        }
        else if (local_20 != (_Rb_tree_node *)0x0) {
          p_Var5 = local_20;
          p_Var19 = (_Rb_tree_node *)local_28;
          do {
            while (p_Var16 = p_Var5, *(uint *)(p_Var16 + 0x20) < uVar8) {
              p_Var5 = *(_Rb_tree_node **)(p_Var16 + 0x18);
              if (*(_Rb_tree_node **)(p_Var16 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a1ddfc;
            }
            p_Var5 = *(_Rb_tree_node **)(p_Var16 + 0x10);
            p_Var19 = p_Var16;
          } while (*(_Rb_tree_node **)(p_Var16 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a1ddfc:
          if (p_Var19 != (_Rb_tree_node *)local_28) {
            bVar7 = *(uint *)(p_Var19 + 0x20) <= uVar8;
LAB_00a1de14:
            if (bVar7) goto LAB_00a1de28;
          }
        }
        FUN_00a1d4bc(param_1,uVar8,&local_70);
      }
LAB_00a1de28:
      uVar8 = uVar8 + 1;
      lVar13 = lVar13 + 8;
    } while (uVar8 != param_3);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_50 != (uint *)local_40) {
    free(local_50);
  }
  if (local_70 != auStack_60) {
    free(local_70);
  }
  return;
}

