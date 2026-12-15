// 功能：功能未能确认；可见对 _M_fill_assign、memmove 的调用。
// rea decompile_all
// name: FUN_00adbf9c
// address: 0xadbf9c
// body: available
// range: 0xadbf9c-0xadc2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xadc2d0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adbf9c(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined1 param_7,char param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  size_t __n_00;
  void *__dest;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar9;
  size_t __n_01;
  void *pvVar10;
  uint local_4;
  
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[10] = param_1[9];
  param_1[0x22] = param_1[0x21];
  ((undefined8 *)param_1[6])[1] = *(undefined8 *)param_1[6];
  puVar3 = (undefined8 *)param_1[6];
  puVar3[1] = *puVar3;
  puVar3[0x18] = 0;
  puVar3[0x17] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *param_1 = param_2;
  pcVar7 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar7 == (code *)&LAB_005bb30c) {
    plVar8 = (long *)0x0;
  }
  else {
    plVar8 = (long *)(*pcVar7)();
    param_2 = *param_1;
  }
  param_1[1] = (long)plVar8;
  param_1[2] = param_3;
  param_1[3] = *(long *)(param_2 + 0x28);
  param_1[5] = param_5;
  *(char *)((long)param_1 + 0x39) = param_8;
  *(undefined1 *)((long)param_1 + 0x3a) = param_7;
  if ((char)param_1[7] != '\0') {
    param_1[4] = param_4;
  }
  param_1[8] = param_6;
  uVar4 = (**(code **)(*plVar8 + 0xd0))(plVar8);
  local_4 = 0;
  std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_assign
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 9),uVar4 & 0xffffffff,
             &local_4);
  pvVar9 = (vector<unsigned_int,std::allocator<unsigned_int>> *)param_1[6];
  if ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 9) == pvVar9)
  goto LAB_00adc0dc;
  pvVar10 = (void *)param_1[9];
  lVar6 = param_1[10];
  pvVar5 = *(void **)pvVar9;
  __n_01 = lVar6 - (long)pvVar10;
  uVar4 = (long)__n_01 >> 2;
  if (uVar4 <= (ulong)(*(long *)(pvVar9 + 0x10) - (long)pvVar5 >> 2)) {
    __dest = *(void **)(pvVar9 + 8);
    __n = (long)__dest - (long)pvVar5;
    if ((ulong)((long)__n >> 2) < uVar4) {
      if ((long)__n >> 2 != 0) {
        memmove(pvVar5,pvVar10,__n);
        pvVar10 = (void *)param_1[9];
        pvVar5 = *(void **)pvVar9;
        __dest = *(void **)(pvVar9 + 8);
        lVar6 = param_1[10];
        __n = (long)__dest - (long)pvVar5;
      }
      __n_00 = lVar6 - (long)((long)pvVar10 + __n);
      if ((long)__n_00 >> 2 != 0) {
        memmove(__dest,(void *)((long)pvVar10 + __n),__n_00);
        pvVar5 = *(void **)pvVar9;
      }
    }
    else if (uVar4 != 0) {
      memmove(pvVar5,pvVar10,__n_01);
      *(size_t *)(pvVar9 + 8) = *(long *)pvVar9 + __n_01;
      goto LAB_00adc0dc;
    }
    *(size_t *)(pvVar9 + 8) = (long)pvVar5 + __n_01;
    goto LAB_00adc0dc;
  }
  pvVar5 = (void *)0x0;
  if (uVar4 == 0) {
LAB_00adc14c:
    pvVar10 = *(void **)pvVar9;
  }
  else {
    if (0x3fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar5 = operator_new(__n_01);
    if (uVar4 == 0) goto LAB_00adc14c;
    memmove(pvVar5,pvVar10,__n_01);
    pvVar10 = *(void **)pvVar9;
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *(void **)pvVar9 = pvVar5;
  *(size_t *)(pvVar9 + 0x10) = (long)pvVar5 + __n_01;
  *(size_t *)(pvVar9 + 8) = (long)pvVar5 + __n_01;
LAB_00adc0dc:
  plVar8 = (long *)param_1[3];
  pcVar7 = *(code **)(**(long **)(*plVar8 + 0x10) + 0x70);
  if (pcVar7 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xadc108);
    (*pcVar7)();
  }
  lVar6 = (*pcVar7)();
  iVar2 = *(int *)(lVar6 + 0x10);
  uVar1 = iVar2 + (int)plVar8[4];
  if ((uVar1 < *(uint *)(param_1 + 0x17) >> 2) || (*(uint *)(param_1 + 0x17) < uVar1)) {
    free((void *)param_1[0x16]);
    pvVar5 = calloc((ulong)uVar1,1);
    if (pvVar5 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0x16] = (long)pvVar5;
    *(uint *)(param_1 + 0x17) = uVar1;
  }
  *(int *)(param_1 + 0x18) = iVar2;
  if (param_8 != '\0') {
    uVar1 = *(uint *)(param_1[3] + 0x20);
    if ((uVar1 < *(uint *)(param_1 + 0x20) >> 2) || (*(uint *)(param_1 + 0x20) < uVar1)) {
      free((void *)param_1[0x1f]);
      pvVar5 = calloc((ulong)uVar1,1);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      param_1[0x1f] = (long)pvVar5;
      *(uint *)(param_1 + 0x20) = uVar1;
      return;
    }
  }
  return;
}

