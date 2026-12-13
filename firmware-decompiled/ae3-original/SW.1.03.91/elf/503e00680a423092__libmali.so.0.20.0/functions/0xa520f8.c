// 功能：功能未能确认；可见对 memmove、__throw_length_error 的调用。
// rea decompile_all
// name: std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_range_insert<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>>
// address: 0xa520f8
// body: available
// range: 0xa520f8-0xa52393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa52230 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa52388 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_range_insert<__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > > >(__gnu_cxx::__normal_iterator<unsigned int*,
   std::vector<unsigned int, std::allocator<unsigned int> > >, __gnu_cxx::__normal_iterator<unsigned
   int*, std::vector<unsigned int, std::allocator<unsigned int> > >,
   __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > >, std::forward_iterator_tag) */

void std::vector<unsigned_int,std::allocator<unsigned_int>>::
     _M_range_insert<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>>
               (long *param_1,void *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  size_t sVar4;
  void *__src;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 == param_4) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  sVar5 = (long)param_4 - (long)param_3;
  uVar3 = (long)sVar5 >> 2;
  if (uVar3 <= (ulong)(param_1[2] - (long)pvVar2 >> 2)) {
    sVar4 = (long)pvVar2 - (long)param_2;
    uVar6 = (long)sVar4 >> 2;
    if (uVar3 < uVar6) {
      __src = (void *)((long)pvVar2 - sVar5);
      pvVar1 = pvVar2;
      if ((long)pvVar2 - (long)__src >> 2 != 0) {
        pvVar1 = memmove(pvVar2,__src,(long)pvVar2 - (long)__src);
        pvVar2 = (void *)param_1[1];
      }
      sVar4 = (long)__src - (long)param_2;
      param_1[1] = (long)pvVar2 + sVar5;
      if ((long)sVar4 >> 2 != 0) {
        memmove((void *)((long)pvVar1 - sVar4),param_2,sVar4);
      }
      sVar4 = sVar5;
      if (uVar3 == 0) {
        return;
      }
    }
    else {
      sVar5 = (long)param_4 - (long)((long)param_3 + sVar4);
      if ((long)sVar5 >> 2 == 0) {
        pvVar2 = (void *)((long)pvVar2 + (uVar3 - uVar6) * 4);
        param_1[1] = (long)pvVar2;
        if (uVar6 == 0) {
LAB_00a521b4:
          param_1[1] = (long)pvVar2 + sVar4;
          return;
        }
        memmove(pvVar2,param_2,sVar4);
        param_1[1] = param_1[1] + sVar4;
      }
      else {
        memmove(pvVar2,(void *)((long)param_3 + sVar4),sVar5);
        pvVar2 = (void *)(param_1[1] + (uVar3 - uVar6) * 4);
        param_1[1] = (long)pvVar2;
        if (uVar6 == 0) goto LAB_00a521b4;
        memmove(pvVar2,param_2,sVar4);
        param_1[1] = param_1[1] + sVar4;
      }
    }
    memmove(param_2,param_3,sVar4);
    return;
  }
  pvVar1 = (void *)*param_1;
  uVar6 = (long)pvVar2 - (long)pvVar1 >> 2;
  if (0x3fffffffffffffff - uVar6 < uVar3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::_M_range_insert");
  }
  uVar7 = uVar6;
  if (uVar6 < uVar3) {
    uVar7 = uVar3;
  }
  uVar7 = uVar7 + uVar6;
  if ((uVar7 < uVar6) || (0x3fffffffffffffff < uVar7)) {
    uVar7 = 0xfffffffffffffffc;
  }
  else {
    if (uVar7 == 0) {
      uVar7 = 0;
      pvVar2 = (void *)0x0;
      goto LAB_00a522b0;
    }
    uVar7 = uVar7 * 4;
  }
  pvVar2 = operator_new(uVar7);
  pvVar1 = (void *)*param_1;
LAB_00a522b0:
  sVar4 = (long)param_2 - (long)pvVar1;
  if ((long)sVar4 >> 2 != 0) {
    memmove(pvVar2,pvVar1,sVar4);
  }
  pvVar1 = (void *)((long)pvVar2 + sVar4);
  if (uVar3 != 0) {
    pvVar1 = memmove(pvVar1,param_3,sVar5);
  }
  pvVar1 = (void *)((long)pvVar1 + sVar5);
  sVar5 = param_1[1] - (long)param_2;
  if ((long)sVar5 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,param_2,sVar5);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar2;
  param_1[1] = (long)pvVar1 + sVar5;
  param_1[2] = (long)pvVar2 + uVar7;
  return;
}

