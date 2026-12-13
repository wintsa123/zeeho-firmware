// 功能：功能未能确认；可见对 __throw_ios_failure、operator_new__ 的调用。
// rea decompile_all
// name: std::ios_base::_M_grow_words
// address: 0x104ae68
// body: available
// range: 0x104ae68-0x104afa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104afa4 to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::_M_grow_words(int, bool) */

ios_base * __thiscall std::ios_base::_M_grow_words(ios_base *this,int param_1,bool param_2)

{
  ios_base *piVar1;
  ios_base *piVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  ios_base *piVar6;
  ios_base *piVar7;
  long lVar8;
  ios_base *piVar9;
  int iVar10;
  
  piVar9 = this + 0x40;
  if (param_1 < 8) {
    iVar10 = 8;
  }
  else {
    if (param_1 == 0x7fffffff) {
      uVar5 = *(uint *)(this + 0x20);
      *(uint *)(this + 0x20) = uVar5 | 1;
      if (((uVar5 | 1) & *(uint *)(this + 0x1c)) != 0) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("ios_base::_M_grow_words is not valid");
      }
      if (param_2) {
        *(undefined8 *)(this + 0x38) = 0;
      }
      else {
        *(undefined8 *)(this + 0x30) = 0;
      }
      return this + 0x30;
    }
    iVar10 = param_1 + 1;
    lVar8 = (long)iVar10;
                    /* try { // try from 0104aeac to 0104aeaf has its CatchHandler @ 0104afa8 */
    piVar6 = operator_new__(lVar8 << 4);
    piVar7 = piVar6;
    do {
      *(undefined8 *)piVar7 = 0;
      lVar8 = lVar8 + -1;
      *(undefined8 *)(piVar7 + 8) = 0;
      piVar7 = piVar7 + 0x10;
    } while (lVar8 != 0);
    iVar4 = *(int *)(this + 0xc0);
    if (iVar4 < 1) {
      piVar7 = *(ios_base **)(this + 200);
    }
    else {
      piVar7 = *(ios_base **)(this + 200);
      lVar8 = 0;
      do {
        piVar1 = piVar7 + lVar8;
        piVar2 = piVar6 + lVar8;
        lVar8 = lVar8 + 0x10;
        uVar3 = *(undefined8 *)(piVar1 + 8);
        *(undefined8 *)piVar2 = *(undefined8 *)piVar1;
        *(undefined8 *)(piVar2 + 8) = uVar3;
      } while (lVar8 != ((ulong)(iVar4 - 1) + 1) * 0x10);
    }
    if ((piVar7 == (ios_base *)0x0) || (piVar9 == piVar7)) {
      piVar9 = piVar6;
    }
    else {
      operator_delete__(piVar7);
      piVar9 = piVar6;
    }
  }
  *(ios_base **)(this + 200) = piVar9;
  *(int *)(this + 0xc0) = iVar10;
  return piVar9 + (long)param_1 * 0x10;
}

