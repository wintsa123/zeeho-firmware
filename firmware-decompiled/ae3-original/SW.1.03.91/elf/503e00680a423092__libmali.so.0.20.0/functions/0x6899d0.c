// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_006899d0
// address: 0x6899d0
// body: available
// range: 0x6899d0-0x689b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x689b8c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006899d0(long param_1)

{
  void *pvVar1;
  size_t __n;
  size_t __n_00;
  void *pvVar2;
  size_t __n_01;
  ulong uVar3;
  undefined8 local_268;
  undefined8 local_260;
  undefined1 auStack_258 [96];
  void *local_1f8;
  long local_1f0;
  
  if (*(long **)(param_1 + 0x270) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x270) + 8))();
    *(undefined8 *)(param_1 + 0x270) = 0;
  }
  local_268 = FUN_00684d80(param_1);
  *(undefined8 *)(param_1 + 0x270) = local_268;
  local_260 = *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x90) + 8) + 0x20) + 0x28);
  FUN_00687f14(&local_268);
  FUN_0067a8ac(auStack_258,*(undefined8 *)(param_1 + 0x90));
  FUN_00689708(auStack_258,*(undefined8 *)(param_1 + 0x270),*(undefined4 *)(param_1 + 0x10));
  FUN_00709014(auStack_258);
  if (&local_1f8 == (void **)(param_1 + 600)) goto LAB_00689abc;
  pvVar1 = *(void **)(param_1 + 600);
  __n_01 = local_1f0 - (long)local_1f8;
  uVar3 = (long)__n_01 >> 3;
  if (uVar3 <= (ulong)(*(long *)(param_1 + 0x268) - (long)pvVar1 >> 3)) {
    pvVar2 = *(void **)(param_1 + 0x260);
    __n = (long)pvVar2 - (long)pvVar1;
    if ((ulong)((long)__n >> 3) < uVar3) {
      if ((long)__n >> 3 != 0) {
        memmove(pvVar1,local_1f8,__n);
        pvVar1 = *(void **)(param_1 + 600);
        pvVar2 = *(void **)(param_1 + 0x260);
        __n = (long)pvVar2 - (long)pvVar1;
      }
      __n_00 = local_1f0 - (long)((long)local_1f8 + __n);
      if ((long)__n_00 >> 3 != 0) {
        memmove(pvVar2,(void *)((long)local_1f8 + __n),__n_00);
        pvVar1 = *(void **)(param_1 + 600);
      }
    }
    else if (uVar3 != 0) {
      memmove(pvVar1,local_1f8,__n_01);
      *(size_t *)(param_1 + 0x260) = *(long *)(param_1 + 600) + __n_01;
      goto LAB_00689abc;
    }
    *(size_t *)(param_1 + 0x260) = (long)pvVar1 + __n_01;
    goto LAB_00689abc;
  }
  pvVar1 = (void *)0x0;
  if (uVar3 == 0) {
LAB_00689b20:
    pvVar2 = *(void **)(param_1 + 600);
  }
  else {
    if (0x1fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(__n_01);
    if (uVar3 == 0) goto LAB_00689b20;
    memmove(pvVar1,local_1f8,__n_01);
    pvVar2 = *(void **)(param_1 + 600);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  *(void **)(param_1 + 600) = pvVar1;
  *(size_t *)(param_1 + 0x268) = (long)pvVar1 + __n_01;
  *(size_t *)(param_1 + 0x260) = (long)pvVar1 + __n_01;
LAB_00689abc:
  FUN_00678104(auStack_258);
  return;
}

