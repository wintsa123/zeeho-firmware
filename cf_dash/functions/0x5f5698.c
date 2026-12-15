// 功能：功能未能确认；可见对 std::__throw_length_error、_M_mutate 的调用。
// rea decompile_all
// name: std::__cxx11::string::_M_replace
// address: 0x5f5698
// body: available
// range: 0x5f5698-0x5f595b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f5958 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::_M_replace(unsigned long, unsigned long, char const*, unsigned long) */

string * __thiscall
std::__cxx11::string::_M_replace
          (string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  string *__dest;
  bool bVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  ulong uVar6;
  size_t sVar7;
  string *psVar8;
  long lVar9;
  
  lVar4 = *(long *)(this + 8);
  if ((param_2 + 0x7fffffffffffffff) - lVar4 < param_4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::_M_replace");
  }
  lVar9 = param_4 - param_2;
  uVar1 = lVar4 + lVar9;
  uVar6 = 0xf;
  psVar8 = *(string **)this;
  if (psVar8 != this + 0x10) {
    uVar6 = *(ulong *)(this + 0x10);
  }
  if (uVar6 < uVar1) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_005f584c;
  }
  bVar2 = param_2 != param_4;
  sVar7 = (lVar4 - param_1) - param_2;
  bVar3 = sVar7 != 0;
  __dest = psVar8 + param_1;
  if ((param_3 < psVar8) || (psVar8 + lVar4 < param_3)) {
    if (bVar3 && bVar2) {
      if (sVar7 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar7);
      }
    }
    if (param_4 == 0) goto LAB_005f584c;
    if (param_4 != 1) {
      psVar5 = (string *)param_3;
LAB_005f5894:
      psVar8 = __dest;
      uVar6 = param_4;
      goto LAB_005f5898;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_005f58c4:
      if (bVar3 && bVar2) goto LAB_005f57b0;
    }
    else {
      if (param_4 == 1) {
        psVar8[param_1] = (string)*param_3;
        goto LAB_005f58c4;
      }
      memmove(__dest,param_3,param_4);
      if (!bVar3 || !bVar2) goto LAB_005f584c;
LAB_005f57b0:
      if (sVar7 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar7);
      }
    }
    if (param_4 <= param_2) goto LAB_005f584c;
    psVar5 = __dest + param_2;
    if (psVar5 < (string *)(param_3 + param_4)) {
      if (psVar5 <= param_3) {
        psVar5 = (string *)(param_3 + lVar9);
        if (param_4 == 1) {
          psVar8[param_1] = *(string *)(param_3 + lVar9);
          goto LAB_005f584c;
        }
        goto LAB_005f5894;
      }
      sVar7 = (long)psVar5 - (long)param_3;
      if (sVar7 == 1) {
        psVar8[param_1] = (string)*param_3;
      }
      else if (sVar7 != 0) {
        memmove(__dest,param_3,sVar7);
      }
      uVar6 = param_4 - sVar7;
      psVar8 = __dest + sVar7;
      psVar5 = __dest + param_4;
      if (uVar6 == 1) {
        __dest[sVar7] = __dest[param_4];
        goto LAB_005f584c;
      }
      if (uVar6 == 0) goto LAB_005f584c;
LAB_005f5898:
      memcpy(psVar8,psVar5,uVar6);
      goto LAB_005f584c;
    }
    if (param_4 != 1) {
      memmove(__dest,param_3,param_4);
      goto LAB_005f584c;
    }
  }
  psVar8[param_1] = (string)*param_3;
LAB_005f584c:
  *(ulong *)(this + 8) = uVar1;
  *(undefined1 *)(*(long *)this + uVar1) = 0;
  return this;
}

