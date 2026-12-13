// 功能：vector：预留存储容量。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
// address: 0x196db0
// body: available
// range: 0x196db0-0x196f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x196f00 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::reserve(unsigned long)
    */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  if (0x7ffffffffffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  lVar5 = *(long *)this;
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - lVar5 >> 5)) {
    return;
  }
  lVar6 = *(long *)(this + 8);
  if (param_1 == 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = operator_new(param_1 * 0x20);
  }
  if (lVar6 != lVar5) {
    puVar7 = (undefined8 *)(lVar5 + 0x10);
    puVar4 = puVar3;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = puVar4 + 2;
        if ((undefined8 *)puVar7[-2] == puVar7) {
          uVar2 = puVar7[1];
          puVar4[2] = *puVar7;
          puVar4[3] = uVar2;
        }
        else {
          *puVar4 = (undefined8 *)puVar7[-2];
          puVar4[2] = *puVar7;
        }
        puVar4[1] = puVar7[-1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
      }
      puVar7 = puVar7 + 4;
      puVar4 = puVar4 + 4;
    } while (puVar7 != (undefined8 *)(lVar6 + 0x10));
  }
  puVar7 = *(undefined8 **)(this + 8);
  puVar4 = *(undefined8 **)this;
  if (*(undefined8 **)this != puVar7) {
    do {
      while( true ) {
        puVar1 = puVar4 + 4;
        if ((undefined8 *)*puVar4 == puVar4 + 2) break;
        operator_delete((undefined8 *)*puVar4);
        puVar4 = puVar1;
        if (puVar7 == puVar1) {
          puVar7 = *(undefined8 **)this;
          goto LAB_00196e9c;
        }
      }
      puVar4 = puVar1;
    } while (puVar7 != puVar1);
    puVar7 = *(undefined8 **)this;
  }
LAB_00196e9c:
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  *(undefined8 **)this = puVar3;
  *(long *)(this + 8) = (long)puVar3 + (lVar6 - lVar5);
  *(undefined8 **)(this + 0x10) = puVar3 + param_1 * 4;
  return;
}

