// 功能：功能未能确认；可见对 __throw_bad_alloc 的调用。
// rea decompile_all
// name: std::vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>::_M_fill_assign
// address: 0x5e3788
// body: available
// range: 0x5e3788-0x5e393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5e38c8 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5e3938 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<std::array<unsigned int, 6ul>, std::allocator<std::array<unsigned int, 6ul> >
   >::_M_fill_assign(unsigned long, std::array<unsigned int, 6ul> const&) */

void __thiscall
std::vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>::
_M_fill_assign(vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>
               *this,ulong param_1,array *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar2 = *(undefined8 **)this;
  if ((ulong)((*(long *)(this + 0x10) - (long)puVar2 >> 3) * -0x5555555555555555) < param_1) {
    if (param_1 == 0) {
      puVar5 = (undefined8 *)0x0;
      puVar6 = (undefined8 *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      puVar6 = operator_new(param_1 * 0x18);
      puVar5 = puVar6 + param_1 * 3;
      puVar2 = puVar6;
      do {
        uVar1 = *(undefined8 *)(param_2 + 8);
        *puVar2 = *(undefined8 *)param_2;
        puVar2[1] = uVar1;
        param_1 = param_1 - 1;
        puVar2[2] = *(undefined8 *)(param_2 + 0x10);
        puVar2 = puVar2 + 3;
      } while (param_1 != 0);
      puVar2 = *(undefined8 **)this;
    }
    *(undefined8 **)this = puVar6;
    *(undefined8 **)(this + 8) = puVar5;
    *(undefined8 **)(this + 0x10) = puVar5;
    if (puVar2 != (undefined8 *)0x0) {
      operator_delete(puVar2);
      return;
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 8);
    uVar4 = ((long)puVar5 - (long)puVar2 >> 3) * -0x5555555555555555;
    if (uVar4 < param_1) {
      if (puVar2 != puVar5) {
        do {
          uVar1 = *(undefined8 *)(param_2 + 8);
          *puVar2 = *(undefined8 *)param_2;
          puVar2[1] = uVar1;
          puVar6 = puVar2 + 3;
          puVar2[2] = *(undefined8 *)(param_2 + 0x10);
          puVar2 = puVar6;
        } while (puVar5 != puVar6);
        puVar2 = *(undefined8 **)(this + 8);
        uVar4 = ((long)puVar2 - *(long *)this >> 3) * -0x5555555555555555;
      }
      lVar3 = param_1 - uVar4;
      if (lVar3 == 0) {
        lVar3 = 0;
      }
      else {
        do {
          uVar1 = *(undefined8 *)(param_2 + 8);
          *puVar2 = *(undefined8 *)param_2;
          puVar2[1] = uVar1;
          lVar3 = lVar3 + -1;
          puVar2[2] = *(undefined8 *)(param_2 + 0x10);
          puVar2 = puVar2 + 3;
        } while (lVar3 != 0);
        puVar2 = *(undefined8 **)(this + 8);
        lVar3 = param_1 + ((long)puVar2 - *(long *)this >> 3) * 0x5555555555555555;
      }
      puVar2 = puVar2 + lVar3 * 3;
    }
    else {
      puVar5 = puVar2;
      uVar4 = param_1;
      if (param_1 != 0) {
        do {
          uVar1 = *(undefined8 *)(param_2 + 8);
          *puVar5 = *(undefined8 *)param_2;
          puVar5[1] = uVar1;
          uVar4 = uVar4 - 1;
          puVar5[2] = *(undefined8 *)(param_2 + 0x10);
          puVar5 = puVar5 + 3;
        } while (uVar4 != 0);
        puVar2 = puVar2 + param_1 * 3;
      }
    }
    *(undefined8 **)(this + 8) = puVar2;
  }
  return;
}

