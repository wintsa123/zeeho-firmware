// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a18ce8
// address: 0xa18ce8
// body: available
// range: 0xa18ce8-0xa18ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa18ee4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a18ce8(long param_1,uint param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  _List_node_base *p_Var3;
  uint uVar4;
  long lVar5;
  _List_node_base *p_Var6;
  ulong uVar7;
  ulong uVar8;
  void *__dest;
  undefined8 *puVar9;
  long *plVar10;
  size_t __n;
  undefined8 *puVar12;
  undefined8 *puVar11;
  _List_node_base *p_Var13;
  long lVar14;
  
  uVar4 = *(uint *)(param_1 + 0x78);
  uVar8 = (ulong)uVar4;
  uVar1 = (param_2 & 0x7fffffff) + 1;
  if (uVar4 < uVar1) {
    uVar7 = (ulong)uVar1;
    if (uVar7 < uVar8) {
      lVar5 = *(long *)(param_1 + 0x70);
      puVar2 = (undefined8 *)(lVar5 + (ulong)uVar1 * 0x30);
      puVar11 = (undefined8 *)(lVar5 + (ulong)uVar4 * 0x30);
      if (puVar2 != puVar11) {
        do {
          puVar12 = puVar11 + -6;
          if ((void *)puVar11[-3] != (void *)0x0) {
            operator_delete((void *)puVar11[-3]);
          }
          puVar11 = (void *)*puVar12;
          while (puVar12 != puVar11) {
            puVar9 = (undefined8 *)*puVar11;
            operator_delete(puVar11);
            puVar11 = puVar9;
          }
          puVar11 = puVar12;
        } while (puVar2 != puVar12);
        lVar5 = *(long *)(param_1 + 0x70);
      }
    }
    else {
      if (uVar7 == uVar8) goto LAB_00a18d10;
      if (*(uint *)(param_1 + 0x7c) < uVar7) {
        FUN_00a18488(param_1 + 0x70);
        uVar8 = (ulong)*(uint *)(param_1 + 0x78);
      }
      lVar5 = *(long *)(param_1 + 0x70);
      p_Var13 = (_List_node_base *)(lVar5 + uVar8 * 0x30);
      p_Var3 = (_List_node_base *)(lVar5 + (ulong)uVar1 * 0x30);
      if (p_Var13 != p_Var3) {
        do {
          if (p_Var13 != (_List_node_base *)0x0) {
            *(_List_node_base **)p_Var13 = p_Var13;
            *(_List_node_base **)(p_Var13 + 8) = p_Var13;
            plVar10 = *(long **)(param_1 + 0x80);
            if (plVar10 == (long *)(param_1 + 0x80)) {
              p_Var6 = p_Var13;
            }
            else {
              do {
                p_Var6 = operator_new(0x28);
                *(undefined8 *)p_Var6 = 0;
                *(undefined8 *)(p_Var6 + 8) = 0;
                lVar5 = plVar10[3];
                *(long *)(p_Var6 + 0x10) = plVar10[2];
                *(long *)(p_Var6 + 0x18) = lVar5;
                *(long *)(p_Var6 + 0x20) = plVar10[4];
                std::__detail::_List_node_base::_M_hook(p_Var6,p_Var13);
                plVar10 = (long *)*plVar10;
              } while ((long *)(param_1 + 0x80) != plVar10);
              p_Var6 = *(_List_node_base **)p_Var13;
            }
            *(_List_node_base **)(p_Var13 + 0x10) = p_Var6;
            __dest = (void *)0x0;
            lVar5 = *(long *)(param_1 + 0xa0);
            lVar14 = *(long *)(param_1 + 0x98);
            *(undefined8 *)(p_Var13 + 0x18) = 0;
            uVar8 = lVar5 - lVar14;
            *(undefined8 *)(p_Var13 + 0x20) = 0;
            *(undefined8 *)(p_Var13 + 0x28) = 0;
            if ((long)uVar8 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              __dest = operator_new(uVar8);
            }
            *(void **)(p_Var13 + 0x18) = __dest;
            *(void **)(p_Var13 + 0x20) = __dest;
            *(ulong *)(p_Var13 + 0x28) = (long)__dest + uVar8;
            __n = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
            if ((long)__n >> 3 != 0) {
              __dest = memmove(__dest,*(void **)(param_1 + 0x98),__n);
            }
            *(size_t *)(p_Var13 + 0x20) = (long)__dest + __n;
          }
          p_Var13 = p_Var13 + 0x30;
        } while (p_Var3 != p_Var13);
        lVar5 = *(long *)(param_1 + 0x70);
      }
    }
    *(uint *)(param_1 + 0x78) = uVar1;
  }
  else {
LAB_00a18d10:
    lVar5 = *(long *)(param_1 + 0x70);
  }
  return lVar5 + (ulong)(param_2 & 0x7fffffff) * 0x30;
}

