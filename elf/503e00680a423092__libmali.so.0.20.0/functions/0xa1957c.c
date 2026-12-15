// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a1957c
// address: 0xa1957c
// body: available
// range: 0xa1957c-0xa19963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa19960 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1957c(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  _List_node_base *p_Var3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  long lVar8;
  _List_node_base *p_Var9;
  long lVar10;
  long *__dest;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  size_t __n;
  long *plVar14;
  void *__dest_00;
  undefined8 *puVar16;
  undefined8 *puVar15;
  _List_node_base *p_Var17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  
  iVar5 = *(int *)(param_2 + 0x30);
  if (iVar5 != 0) {
    lVar20 = 0;
    do {
      lVar10 = *(long *)(param_2 + 0x28) + lVar20;
      if ((*(char *)(*(long *)(param_2 + 0x28) + lVar20) == '\0') &&
         (bVar7 = *(byte *)(lVar10 + 3), (bVar7 >> 2 & 1 & (bVar7 & 1 ^ 1)) != 0)) {
        *(byte *)(lVar10 + 3) = bVar7 & 0xfb;
        if ((int)*(uint *)(lVar10 + 4) < 0) {
          uVar4 = *(uint *)(lVar10 + 4) & 0x7fffffff;
          uVar6 = *(uint *)(param_1 + 0x78);
          uVar1 = uVar4 + 1;
          if (uVar6 < uVar1) {
            uVar12 = (ulong)uVar1;
            uVar13 = (ulong)uVar6;
            if (uVar12 < uVar13) {
              lVar10 = *(long *)(param_1 + 0x70);
              puVar2 = (undefined8 *)(lVar10 + (ulong)uVar1 * 0x30);
              puVar15 = (undefined8 *)(lVar10 + (ulong)uVar6 * 0x30);
              if (puVar2 != puVar15) {
                do {
                  puVar16 = puVar15 + -6;
                  if ((void *)puVar15[-3] != (void *)0x0) {
                    operator_delete((void *)puVar15[-3]);
                  }
                  puVar15 = (void *)*puVar16;
                  while (puVar15 != puVar16) {
                    puVar18 = (undefined8 *)*puVar15;
                    operator_delete(puVar15);
                    puVar15 = puVar18;
                  }
                  puVar15 = puVar16;
                } while (puVar2 != puVar16);
                lVar10 = *(long *)(param_1 + 0x70);
              }
            }
            else {
              if (uVar12 == uVar13) goto LAB_00a19638;
              if (*(uint *)(param_1 + 0x7c) < uVar12) {
                FUN_00a18488(param_1 + 0x70);
                uVar13 = (ulong)*(uint *)(param_1 + 0x78);
              }
              lVar10 = *(long *)(param_1 + 0x70);
              p_Var3 = (_List_node_base *)(lVar10 + (ulong)uVar1 * 0x30);
              p_Var17 = (_List_node_base *)(lVar10 + uVar13 * 0x30);
              if (p_Var17 != p_Var3) {
                do {
                  if (p_Var17 != (_List_node_base *)0x0) {
                    *(_List_node_base **)p_Var17 = p_Var17;
                    *(_List_node_base **)(p_Var17 + 8) = p_Var17;
                    plVar19 = *(long **)(param_1 + 0x80);
                    if (plVar19 == (long *)(param_1 + 0x80)) {
                      p_Var9 = p_Var17;
                    }
                    else {
                      do {
                        p_Var9 = operator_new(0x28);
                        *(undefined8 *)p_Var9 = 0;
                        *(undefined8 *)(p_Var9 + 8) = 0;
                        lVar10 = plVar19[3];
                        *(long *)(p_Var9 + 0x10) = plVar19[2];
                        *(long *)(p_Var9 + 0x18) = lVar10;
                        *(long *)(p_Var9 + 0x20) = plVar19[4];
                        std::__detail::_List_node_base::_M_hook(p_Var9,p_Var17);
                        plVar19 = (long *)*plVar19;
                      } while ((long *)(param_1 + 0x80) != plVar19);
                      p_Var9 = *(_List_node_base **)p_Var17;
                    }
                    *(_List_node_base **)(p_Var17 + 0x10) = p_Var9;
                    __dest_00 = (void *)0x0;
                    lVar10 = *(long *)(param_1 + 0xa0);
                    lVar8 = *(long *)(param_1 + 0x98);
                    *(undefined8 *)(p_Var17 + 0x18) = 0;
                    uVar12 = lVar10 - lVar8;
                    *(undefined8 *)(p_Var17 + 0x20) = 0;
                    *(undefined8 *)(p_Var17 + 0x28) = 0;
                    if ((long)uVar12 >> 3 != 0) {
                      if (0x1fffffffffffffff < (ulong)((long)uVar12 >> 3)) {
                    /* WARNING: Subroutine does not return */
                        std::__throw_bad_alloc();
                      }
                      __dest_00 = operator_new(uVar12);
                    }
                    *(void **)(p_Var17 + 0x18) = __dest_00;
                    *(void **)(p_Var17 + 0x20) = __dest_00;
                    *(ulong *)(p_Var17 + 0x28) = (long)__dest_00 + uVar12;
                    __n = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
                    if ((long)__n >> 3 != 0) {
                      __dest_00 = memmove(__dest_00,*(void **)(param_1 + 0x98),__n);
                    }
                    *(size_t *)(p_Var17 + 0x20) = (long)__dest_00 + __n;
                  }
                  p_Var17 = p_Var17 + 0x30;
                } while (p_Var3 != p_Var17);
                lVar10 = *(long *)(param_1 + 0x70);
              }
            }
            *(uint *)(param_1 + 0x78) = uVar1;
          }
          else {
LAB_00a19638:
            lVar10 = *(long *)(param_1 + 0x70);
          }
          lVar10 = lVar10 + (ulong)uVar4 * 0x30;
          __dest = *(long **)(lVar10 + 0x18);
          plVar14 = *(long **)(lVar10 + 0x20);
          lVar8 = (long)plVar14 - (long)__dest;
          plVar19 = __dest;
          if (lVar8 >> 5 < 1) {
LAB_00a196e4:
            lVar8 = lVar8 >> 3;
            if (lVar8 == 2) {
LAB_00a19914:
              __dest = plVar19;
              if (param_2 == *plVar19) goto LAB_00a1970c;
              plVar19 = plVar19 + 1;
            }
            else {
              if (lVar8 == 3) {
                __dest = plVar19;
                if (param_2 == *plVar19) goto LAB_00a1970c;
                plVar19 = plVar19 + 1;
                goto LAB_00a19914;
              }
              if (lVar8 != 1) goto LAB_00a195fc;
            }
            __dest = plVar19;
            if (param_2 != *plVar19) goto LAB_00a195fc;
          }
          else if (param_2 != *__dest) {
            if (param_2 == __dest[1]) {
              __dest = __dest + 1;
            }
            else if (param_2 == __dest[2]) {
              __dest = __dest + 2;
            }
            else {
              plVar19 = __dest + (lVar8 >> 5) * 4;
              plVar11 = __dest;
              if (param_2 != __dest[3]) {
                while (__dest = plVar11 + 4, __dest != plVar19) {
                  if (param_2 == plVar11[4]) goto LAB_00a1970c;
                  if (param_2 == plVar11[5]) {
                    __dest = plVar11 + 5;
                    goto LAB_00a1970c;
                  }
                  if (param_2 == plVar11[6]) {
                    __dest = plVar11 + 6;
                    goto LAB_00a1970c;
                  }
                  if (param_2 == plVar11[7]) {
                    __dest = plVar11 + 7;
                    goto LAB_00a1970c;
                  }
                  plVar11 = __dest;
                }
                lVar8 = (long)plVar14 - (long)plVar19;
                goto LAB_00a196e4;
              }
              __dest = __dest + 3;
            }
          }
LAB_00a1970c:
          if (plVar14 != __dest) {
            plVar19 = __dest + 1;
            if ((plVar14 != plVar19) && ((long)plVar14 - (long)plVar19 >> 3 != 0)) {
              memmove(__dest,plVar19,(long)plVar14 - (long)plVar19);
              plVar14 = *(long **)(lVar10 + 0x20);
            }
            *(long **)(lVar10 + 0x20) = plVar14 + -1;
          }
        }
      }
LAB_00a195fc:
      lVar20 = lVar20 + 0x20;
    } while (lVar20 != ((ulong)(iVar5 - 1) + 1) * 0x20);
  }
  return;
}

