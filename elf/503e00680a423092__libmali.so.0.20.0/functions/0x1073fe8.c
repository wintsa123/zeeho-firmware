// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、__throw_length_error 的调用。
// rea decompile_all
// name: std::string::replace
// address: 0x1073fe8
// body: available
// range: 0x1073fe8-0x10741d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10741bc to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10741d4 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010741a4) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x010740bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::replace(unsigned long, unsigned long, char const*, unsigned long) */

string * __thiscall
std::string::replace(string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  string *psVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  int *piVar10;
  undefined1 auStack_8 [8];
  
  pcVar9 = *(char **)this;
  uVar8 = *(ulong *)(pcVar9 + -0x18);
  if (uVar8 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1);
  }
  uVar1 = uVar8 - param_1;
  if (param_2 < uVar8 - param_1) {
    uVar1 = param_2;
  }
  if ((0x3ffffffffffffff9 - uVar8) + uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::replace");
  }
  if (((param_3 < pcVar9) || (pcVar9 + uVar8 < param_3)) || (0 < *(int *)(pcVar9 + -8))) {
    psVar6 = (string *)_M_replace_safe(this,param_1,uVar1,param_3,param_4);
    return psVar6;
  }
  if (pcVar9 + param_1 < param_3 + param_4) {
    if (param_3 < pcVar9 + uVar1 + param_1) {
      pcVar9 = _S_construct<char_const*>(this,param_3 + param_4,auStack_8,0);
                    /* try { // try from 010740d8 to 010740db has its CatchHandler @ 010741d8 */
      psVar6 = (string *)_M_replace_safe(this,param_1,uVar1,pcVar9,param_4);
      if (pcVar9 + -0x18 == (char *)&_Rep::_S_empty_rep_storage) {
        return psVar6;
      }
      piVar10 = (int *)(pcVar9 + -8);
      do {
        iVar2 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete(pcVar9 + -0x18);
        return psVar6;
      }
      return psVar6;
    }
    lVar5 = (param_4 - (long)pcVar9) - uVar1;
  }
  else {
    lVar5 = -(long)pcVar9;
  }
  _M_mutate(this,param_1,uVar1,param_4);
  lVar7 = *(long *)this;
  if (param_4 == 1) {
    *(char *)(lVar7 + param_1) = param_3[lVar7 + lVar5];
    return this;
  }
  memcpy((void *)(lVar7 + param_1),param_3 + lVar7 + lVar5,param_4);
  return this;
}

