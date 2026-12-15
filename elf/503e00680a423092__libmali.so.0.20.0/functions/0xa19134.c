// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a19134
// address: 0xa19134
// body: available
// range: 0xa19134-0xa1957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa19578 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a19134(long param_1,uint param_2,long param_3,undefined8 *param_4)

{
  uint uVar1;
  _List_node_base *p_Var2;
  uint uVar3;
  undefined8 *puVar4;
  _List_node_base *p_Var5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  size_t __n;
  uint uVar13;
  void *__dest;
  undefined8 uVar14;
  undefined8 *puVar15;
  _List_node_base *p_Var16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  uVar1 = (param_2 & 0x7fffffff) + 1;
  uVar13 = *(uint *)(param_1 + 0x78);
  uVar3 = *(uint *)(param_3 + 0x30);
  if (uVar13 < uVar1) {
    uVar7 = (ulong)uVar1;
    uVar10 = (ulong)uVar13;
    if (uVar7 < uVar10) {
      lVar6 = *(long *)(param_1 + 0x70);
      puVar4 = (undefined8 *)(lVar6 + (ulong)uVar1 * 0x30);
      puVar17 = (undefined8 *)(lVar6 + (ulong)uVar13 * 0x30);
      if (puVar4 != puVar17) {
        do {
          puVar15 = puVar17 + -6;
          if ((void *)puVar17[-3] != (void *)0x0) {
            operator_delete((void *)puVar17[-3]);
          }
          puVar17 = (void *)*puVar15;
          while (puVar17 != puVar15) {
            puVar18 = (undefined8 *)*puVar17;
            operator_delete(puVar17);
            puVar17 = puVar18;
          }
          puVar17 = puVar15;
        } while (puVar4 != puVar15);
        lVar6 = *(long *)(param_1 + 0x70);
      }
    }
    else {
      if (uVar7 == uVar10) goto LAB_00a19178;
      if (*(uint *)(param_1 + 0x7c) < uVar7) {
        FUN_00a18488(param_1 + 0x70);
        uVar10 = (ulong)*(uint *)(param_1 + 0x78);
      }
      lVar6 = *(long *)(param_1 + 0x70);
      p_Var16 = (_List_node_base *)(lVar6 + uVar10 * 0x30);
      p_Var2 = (_List_node_base *)(lVar6 + (ulong)uVar1 * 0x30);
      if (p_Var16 != p_Var2) {
        do {
          if (p_Var16 != (_List_node_base *)0x0) {
            *(_List_node_base **)p_Var16 = p_Var16;
            *(_List_node_base **)(p_Var16 + 8) = p_Var16;
            plVar19 = *(long **)(param_1 + 0x80);
            if (plVar19 == (long *)(param_1 + 0x80)) {
              p_Var5 = p_Var16;
            }
            else {
              do {
                p_Var5 = operator_new(0x28);
                *(undefined8 *)p_Var5 = 0;
                *(undefined8 *)(p_Var5 + 8) = 0;
                lVar6 = plVar19[3];
                *(long *)(p_Var5 + 0x10) = plVar19[2];
                *(long *)(p_Var5 + 0x18) = lVar6;
                *(long *)(p_Var5 + 0x20) = plVar19[4];
                std::__detail::_List_node_base::_M_hook(p_Var5,p_Var16);
                plVar19 = (long *)*plVar19;
              } while ((long *)(param_1 + 0x80) != plVar19);
              p_Var5 = *(_List_node_base **)p_Var16;
            }
            *(_List_node_base **)(p_Var16 + 0x10) = p_Var5;
            __dest = (void *)0x0;
            lVar6 = *(long *)(param_1 + 0xa0);
            lVar8 = *(long *)(param_1 + 0x98);
            *(undefined8 *)(p_Var16 + 0x18) = 0;
            uVar7 = lVar6 - lVar8;
            *(undefined8 *)(p_Var16 + 0x20) = 0;
            *(undefined8 *)(p_Var16 + 0x28) = 0;
            if ((long)uVar7 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              __dest = operator_new(uVar7);
            }
            *(void **)(p_Var16 + 0x18) = __dest;
            *(void **)(p_Var16 + 0x20) = __dest;
            *(ulong *)(p_Var16 + 0x28) = (long)__dest + uVar7;
            __n = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
            if ((long)__n >> 3 != 0) {
              __dest = memmove(__dest,*(void **)(param_1 + 0x98),__n);
            }
            *(size_t *)(p_Var16 + 0x20) = (long)__dest + __n;
          }
          p_Var16 = p_Var16 + 0x30;
        } while (p_Var2 != p_Var16);
        lVar6 = *(long *)(param_1 + 0x70);
      }
    }
    *(uint *)(param_1 + 0x78) = uVar1;
  }
  else {
LAB_00a19178:
    lVar6 = *(long *)(param_1 + 0x70);
  }
  plVar19 = (long *)(lVar6 + (ulong)(param_2 & 0x7fffffff) * 0x30);
  lVar6 = plVar19[4];
  if ((plVar19[3] != lVar6) && (param_3 == *(long *)(*(long *)(lVar6 + -8) + 0x20))) {
    *(undefined8 **)(lVar6 + -8) = param_4;
    return;
  }
  lVar6 = FUN_00a80f10(*(undefined8 *)(param_1 + 0xd8),param_2);
  if (param_3 == *(long *)(lVar6 + 0x20)) {
    return;
  }
  plVar9 = (long *)*plVar19;
  if (plVar9 != plVar19) {
    plVar11 = (long *)plVar19[2];
    uVar1 = uVar3 >> 7;
    if (plVar19 == plVar11) {
      plVar11 = (long *)plVar19[1];
      plVar19[2] = (long)plVar11;
      uVar13 = *(uint *)(plVar11 + 2);
      if (uVar1 != uVar13) goto LAB_00a191f0;
      if (plVar19 != plVar11) goto LAB_00a1921c;
    }
    else {
      uVar13 = *(uint *)(plVar11 + 2);
      if (uVar1 != uVar13) {
LAB_00a191f0:
        if (uVar1 < uVar13) {
          if (plVar9 == plVar11) {
            plVar19[2] = (long)plVar9;
          }
          else {
            do {
              plVar11 = (long *)plVar11[1];
              if (plVar9 == plVar11) goto LAB_00a19208;
            } while (uVar1 < *(uint *)(plVar11 + 2));
            plVar19[2] = (long)plVar11;
            if (plVar19 == plVar11) goto LAB_00a19360;
          }
        }
        else {
          if (plVar19 == plVar11) {
LAB_00a1935c:
            plVar19[2] = (long)plVar11;
            goto LAB_00a19360;
          }
          while (uVar13 < uVar1) {
            plVar11 = (long *)*plVar11;
            if (plVar19 == plVar11) goto LAB_00a1935c;
            uVar13 = *(uint *)(plVar11 + 2);
          }
LAB_00a19208:
          plVar19[2] = (long)plVar11;
        }
        if (uVar1 != *(uint *)(plVar11 + 2)) goto LAB_00a19360;
      }
LAB_00a1921c:
      if ((1L << (uVar3 & 0x3f) & plVar11[((ulong)(uVar3 >> 6) & 1) + 3]) != 0) goto LAB_00a19240;
    }
  }
LAB_00a19360:
  puVar4 = (undefined8 *)plVar19[4];
  local_18 = param_4;
  if (puVar4 == (undefined8 *)plVar19[5]) {
    FUN_009d018c(plVar19 + 3,&local_18);
  }
  else {
    lVar6 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_4;
      lVar6 = plVar19[4];
    }
    plVar19[4] = lVar6 + 8;
  }
LAB_00a19240:
  puVar4 = *(undefined8 **)(param_3 + 0x40);
  puVar17 = *(undefined8 **)(param_3 + 0x48);
  if (puVar4 != puVar17) {
    do {
      lVar6 = FUN_00a80f10(*(undefined8 *)(param_1 + 0xd8),param_2);
      uVar14 = *(undefined8 *)(lVar6 + 0x20);
      uVar12 = *puVar4;
      local_18 = (undefined8 *)0x0;
      local_10 = (undefined8 *)0x0;
      local_8 = 0;
      while (FUN_00a17250(param_1,plVar19,uVar14,uVar12,&local_18), local_10 != local_18) {
        local_10 = local_10 + -1;
        uVar12 = *local_10;
      }
      if (local_18 != (undefined8 *)0x0) {
        operator_delete(local_18);
      }
      puVar4 = puVar4 + 1;
    } while (puVar17 != puVar4);
  }
  return;
}

