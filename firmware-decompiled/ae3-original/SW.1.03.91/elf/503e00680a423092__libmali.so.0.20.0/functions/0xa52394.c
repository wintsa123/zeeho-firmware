// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_00a52394
// address: 0xa52394
// body: available
// range: 0xa52394-0xa5258b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa52588 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a52394(long param_1,long *param_2)

{
  void *__dest;
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  size_t __n;
  void *pvVar10;
  long lVar11;
  uint local_4;
  
  lVar3 = *param_2;
  lVar4 = param_2[1];
  uVar9 = lVar4 - lVar3 >> 2;
  for (puVar8 = *(uint **)(param_1 + 0x248); *(uint **)(param_1 + 0x250) != puVar8;
      puVar8 = puVar8 + 1) {
    uVar7 = *puVar8;
    uVar6 = uVar9 & 0xffffffff;
    do {
      iVar5 = (int)uVar6;
      if ((iVar5 == 0) || (uVar7 == 0)) {
        if (iVar5 == 0) {
          return ~uVar7;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      uVar6 = (ulong)(iVar5 - 1);
    } while (*(int *)(*(long *)(param_1 + 0x230) + (ulong)uVar7 * 4) == *(int *)(lVar3 + uVar6 * 4))
    ;
  }
  pvVar10 = *(void **)(param_1 + 0x230);
  lVar1 = *(long *)(param_1 + 0x238);
  __n = lVar1 - (long)pvVar10;
  lVar11 = (long)__n >> 2;
  uVar9 = lVar11 + 1 + uVar9;
  if (0x3fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar9 <= (ulong)(*(long *)(param_1 + 0x240) - (long)pvVar10 >> 2)) goto LAB_00a52448;
  if (uVar9 == 0) {
    __dest = (void *)0x0;
    uVar9 = 0;
    if (lVar11 == 0) goto LAB_00a5250c;
    uVar9 = 0;
LAB_00a52538:
    memmove(__dest,pvVar10,__n);
    pvVar10 = *(void **)(param_1 + 0x230);
  }
  else {
    uVar9 = uVar9 * 4;
    __dest = operator_new(uVar9);
    if (lVar11 != 0) goto LAB_00a52538;
LAB_00a5250c:
    pvVar10 = *(void **)(param_1 + 0x230);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *(void **)(param_1 + 0x230) = __dest;
  lVar1 = (long)__dest + __n;
  *(long *)(param_1 + 0x238) = lVar1;
  *(ulong *)(param_1 + 0x240) = (long)__dest + uVar9;
  lVar3 = *param_2;
  lVar4 = param_2[1];
LAB_00a52448:
  std::vector<unsigned_int,std::allocator<unsigned_int>>::
  _M_range_insert<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>>
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x230),lVar1,lVar3,
             lVar4,0);
  puVar8 = *(uint **)(param_1 + 0x250);
  puVar2 = *(undefined4 **)(param_1 + 0x238);
  local_4 = (uint)((long)puVar2 - *(long *)(param_1 + 0x230) >> 2);
  if (puVar8 == *(uint **)(param_1 + 600)) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x248),&local_4);
    puVar2 = *(undefined4 **)(param_1 + 0x238);
  }
  else {
    lVar3 = 0;
    if (puVar8 != (uint *)0x0) {
      *puVar8 = local_4;
      lVar3 = *(long *)(param_1 + 0x250);
      puVar2 = *(undefined4 **)(param_1 + 0x238);
    }
    *(long *)(param_1 + 0x250) = lVar3 + 4;
  }
  local_4 = 0;
  if (*(undefined4 **)(param_1 + 0x240) == puVar2) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x230),&local_4);
  }
  else {
    lVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      lVar3 = *(long *)(param_1 + 0x238);
    }
    *(long *)(param_1 + 0x238) = lVar3 + 4;
  }
  return ~(uint)lVar11;
}

