// 功能：功能未能确认；可见对 memmove、__throw_length_error 的调用。
// rea decompile_all
// name: std::vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>::_M_fill_insert
// address: 0x5e4b90
// body: available
// range: 0x5e4b90-0x5e4e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5e4e98 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<std::array<unsigned int, 6ul>, std::allocator<std::array<unsigned int, 6ul> >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::array<unsigned int, 6ul>*,
   std::vector<std::array<unsigned int, 6ul>, std::allocator<std::array<unsigned int, 6ul> > > >,
   unsigned long, std::array<unsigned int, 6ul> const&) */

void __thiscall
std::vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>::
_M_fill_insert(vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>
               *this,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *__dest;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  size_t __n;
  undefined8 *__src;
  size_t sVar9;
  ulong uVar10;
  void *__dest_00;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = *(undefined8 **)(this + 8);
  if (param_3 <= (ulong)((*(long *)(this + 0x10) - (long)puVar8 >> 3) * -0x5555555555555555)) {
    sVar9 = (long)puVar8 - (long)param_2;
    uVar5 = param_4[2];
    uVar7 = ((long)sVar9 >> 3) * -0x5555555555555555;
    uVar1 = *param_4;
    uVar2 = param_4[1];
    if (param_3 < uVar7) {
      __src = puVar8 + param_3 * -3;
      puVar3 = puVar8;
      if (((long)puVar8 - (long)__src >> 3) * -0x5555555555555555 != 0) {
        memmove(puVar8,__src,(long)puVar8 - (long)__src);
        puVar3 = *(undefined8 **)(this + 8);
      }
      sVar9 = (long)__src - (long)param_2;
      *(undefined8 **)(this + 8) = puVar3 + param_3 * 3;
      if (((long)sVar9 >> 3) * -0x5555555555555555 != 0) {
        memmove((void *)((long)puVar8 - sVar9),param_2,sVar9);
      }
      puVar8 = param_2 + param_3 * 3;
      if (param_2 == puVar8) {
        return;
      }
      do {
        param_2[2] = uVar5;
        *param_2 = uVar1;
        param_2[1] = uVar2;
        param_2 = param_2 + 3;
      } while (puVar8 != param_2);
      return;
    }
    lVar4 = param_3 + ((long)sVar9 >> 3) * 0x5555555555555555;
    if (lVar4 == 0) {
      puVar3 = puVar8;
    }
    else {
      puVar3 = puVar8;
      lVar6 = lVar4;
      do {
        puVar3[2] = uVar5;
        lVar6 = lVar6 + -1;
        *puVar3 = uVar1;
        puVar3[1] = uVar2;
        puVar3 = puVar3 + 3;
      } while (lVar6 != 0);
      puVar3 = *(undefined8 **)(this + 8);
    }
    puVar3 = puVar3 + lVar4 * 3;
    *(undefined8 **)(this + 8) = puVar3;
    if (uVar7 != 0) {
      memmove(puVar3,param_2,sVar9);
      puVar3 = *(undefined8 **)(this + 8);
    }
    *(size_t *)(this + 8) = (long)puVar3 + sVar9;
    if (puVar8 == param_2) {
      return;
    }
    do {
      param_2[2] = uVar5;
      *param_2 = uVar1;
      param_2[1] = uVar2;
      param_2 = param_2 + 3;
    } while (puVar8 != param_2);
    return;
  }
  lVar4 = *(long *)this;
  lVar6 = (long)puVar8 - lVar4 >> 3;
  uVar7 = lVar6 * -0x5555555555555555;
  if (lVar6 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::_M_fill_insert");
  }
  uVar10 = uVar7;
  if (uVar7 < param_3) {
    uVar10 = param_3;
  }
  uVar10 = uVar10 + uVar7;
  if ((uVar10 < uVar7) || (0xaaaaaaaaaaaaaaa < uVar10)) {
    lVar4 = (long)param_2 - lVar4;
    uVar10 = 0xfffffffffffffff0;
  }
  else {
    lVar4 = (long)param_2 - lVar4;
    if (uVar10 == 0) {
      uVar10 = 0;
      __dest_00 = (void *)0x0;
      goto LAB_005e4da0;
    }
    uVar10 = uVar10 * 0x18;
  }
  __dest_00 = operator_new(uVar10);
LAB_005e4da0:
  uVar7 = param_3;
  puVar8 = (undefined8 *)((long)__dest_00 + lVar4);
  do {
    uVar1 = param_4[1];
    *puVar8 = *param_4;
    puVar8[1] = uVar1;
    uVar7 = uVar7 - 1;
    puVar8[2] = param_4[2];
    puVar8 = puVar8 + 3;
  } while (uVar7 != 0);
  sVar9 = (long)param_2 - (long)*(void **)this;
  if (((long)sVar9 >> 3) * -0x5555555555555555 != 0) {
    memmove(__dest_00,*(void **)this,sVar9);
  }
  __n = *(long *)(this + 8) - (long)param_2;
  __dest = (void *)((long)__dest_00 + sVar9 + param_3 * 0x18);
  if (((long)__n >> 3) * -0x5555555555555555 != 0) {
    __dest = memmove(__dest,param_2,__n);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest_00;
  *(size_t *)(this + 8) = (long)__dest + __n;
  *(ulong *)(this + 0x10) = (long)__dest_00 + uVar10;
  return;
}

