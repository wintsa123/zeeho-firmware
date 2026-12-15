// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string_const&>
// address: 0x196f08
// body: available
// range: 0x196f08-0x197193 inclusive
// range: 0x1971a8-0x1971b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1971b0 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string
   const&>(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string_const&>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined8 *param_2,undefined8 *param_3)

{
  ulong *puVar1;
  undefined1 *__src;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong *__dest;
  ulong local_8;
  
  lVar10 = (long)param_2 - *(long *)this;
  uVar2 = *(long *)(this + 8) - *(long *)this >> 5;
  if (uVar2 == 0) {
    uVar9 = 1;
LAB_00196f5c:
    uVar9 = uVar9 << 5;
LAB_00196f60:
    puVar3 = operator_new(uVar9);
  }
  else {
    uVar9 = uVar2 * 2;
    if ((uVar9 < uVar2) || (0x7ffffffffffffff < uVar9)) {
      uVar9 = 0xffffffffffffffe0;
      goto LAB_00196f60;
    }
    if (uVar9 != 0) goto LAB_00196f5c;
    puVar3 = (undefined8 *)0x0;
    uVar9 = 0;
  }
  puVar1 = (ulong *)((long)puVar3 + lVar10);
  if (puVar1 == (ulong *)0x0) goto LAB_00196fb8;
  __dest = puVar1 + 2;
  *(ulong **)((long)puVar3 + lVar10) = __dest;
  __src = (undefined1 *)*param_3;
  uVar2 = param_3[1];
  if (__src + uVar2 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001971b0 to 001971b3 has its CatchHandler @ 00197194 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar1 + 2) = *__src;
    }
    else if (uVar2 != 0) goto LAB_00197150;
  }
  else {
                    /* try { // try from 00197140 to 00197143 has its CatchHandler @ 00197194 */
    __dest = (ulong *)std::__cxx11::string::_M_create(puVar1,(ulong)&local_8);
    *puVar1 = (ulong)__dest;
    puVar1[2] = local_8;
LAB_00197150:
    memcpy(__dest,__src,uVar2);
    __dest = (ulong *)*puVar1;
  }
  puVar1[1] = local_8;
  *(undefined1 *)((long)__dest + local_8) = 0;
LAB_00196fb8:
  puVar4 = *(undefined8 **)this;
  if (puVar4 == param_2) {
    puVar4 = puVar3;
  }
  else {
    puVar5 = puVar4 + 2;
    puVar6 = puVar3;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = puVar6 + 2;
        if (puVar5 == (undefined8 *)puVar5[-2]) {
          uVar8 = puVar5[1];
          puVar6[2] = *puVar5;
          puVar6[3] = uVar8;
        }
        else {
          *puVar6 = (undefined8 *)puVar5[-2];
          puVar6[2] = *puVar5;
        }
        puVar6[1] = puVar5[-1];
        puVar5[-2] = puVar5;
        puVar5[-1] = 0;
        *(undefined1 *)puVar5 = 0;
      }
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while ((undefined8 *)((long)puVar4 + ((long)param_2 - (long)(puVar4 + 4)) + 0x30U) != puVar5);
    puVar4 = puVar3 + (((ulong)((long)param_2 - (long)(puVar4 + 4)) >> 5) + 1) * 4;
  }
  puVar4 = puVar4 + 4;
  if (*(undefined8 **)(this + 8) != param_2) {
    uVar2 = (long)*(undefined8 **)(this + 8) - (long)(param_2 + 4);
    puVar5 = param_2 + 2;
    puVar6 = puVar4;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)puVar5[-2];
        *puVar6 = puVar6 + 2;
        if (puVar7 == puVar5) {
          uVar8 = puVar5[1];
          puVar6[2] = *puVar5;
          puVar6[3] = uVar8;
        }
        else {
          uVar8 = *puVar5;
          *puVar6 = puVar7;
          puVar6[2] = uVar8;
        }
        uVar8 = puVar5[-1];
        puVar5[-2] = puVar5;
        puVar5[-1] = 0;
        *(undefined1 *)puVar5 = 0;
        puVar6[1] = uVar8;
      }
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while ((undefined8 *)((long)param_2 + uVar2 + 0x30) != puVar5);
    param_2 = *(undefined8 **)(this + 8);
    puVar4 = puVar4 + ((uVar2 >> 5) + 1) * 4;
  }
  puVar5 = *(undefined8 **)this;
  if (*(undefined8 **)this != param_2) {
    do {
      while( true ) {
        puVar6 = puVar5 + 4;
        if ((undefined8 *)*puVar5 == puVar5 + 2) break;
        operator_delete((undefined8 *)*puVar5);
        puVar5 = puVar6;
        if (param_2 == puVar6) {
          param_2 = *(undefined8 **)this;
          goto LAB_001970dc;
        }
      }
      puVar5 = puVar6;
    } while (puVar6 != param_2);
    param_2 = *(undefined8 **)this;
  }
LAB_001970dc:
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar4;
  *(ulong *)(this + 0x10) = (long)puVar3 + uVar9;
  return;
}

