// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::_M_realloc_insert<Json::PathArgument_const&>
// address: 0x18f5e0
// body: available
// range: 0x18f5e0-0x18f8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18f8f0 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::_M_realloc_insert<Json::PathArgument const&>(__gnu_cxx::__normal_iterator<Json::PathArgument*,
   std::vector<Json::PathArgument, std::allocator<Json::PathArgument> > >, Json::PathArgument
   const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
_M_realloc_insert<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_2,
          undefined8 *param_3)

{
  ulong *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *__src;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong *__dest;
  ulong local_8;
  
  lVar9 = (long)param_2 - *(long *)this;
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 * -0x3333333333333333;
  if (uVar5 == 0) {
    uVar14 = 1;
LAB_0018f850:
    uVar14 = uVar14 * 0x28;
LAB_0018f638:
    puVar6 = operator_new(uVar14);
  }
  else {
    uVar14 = lVar4 * -0x6666666666666666;
    if ((uVar14 < uVar5) || (0x666666666666666 < uVar14)) {
      uVar14 = 0xfffffffffffffff0;
      goto LAB_0018f638;
    }
    if (uVar14 != 0) goto LAB_0018f850;
    puVar6 = (undefined8 *)0x0;
    uVar14 = 0;
  }
  puVar1 = (ulong *)((long)puVar6 + lVar9);
  if (puVar1 == (ulong *)0x0) goto LAB_0018f6a8;
  __dest = puVar1 + 2;
  *(ulong **)((long)puVar6 + lVar9) = __dest;
  __src = (undefined1 *)*param_3;
  uVar5 = param_3[1];
  if (__src + uVar5 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = uVar5;
  if (uVar5 < 0x10) {
    if (uVar5 == 1) {
      *(undefined1 *)(puVar1 + 2) = *__src;
    }
    else if (uVar5 != 0) goto LAB_0018f8bc;
  }
  else {
                    /* try { // try from 0018f8ac to 0018f8f3 has its CatchHandler @ 0018f8f4 */
    __dest = (ulong *)std::__cxx11::string::_M_create(puVar1,(ulong)&local_8);
    *puVar1 = (ulong)__dest;
    puVar1[2] = local_8;
LAB_0018f8bc:
    memcpy(__dest,__src,uVar5);
    __dest = (ulong *)*puVar1;
  }
  puVar1[1] = local_8;
  *(undefined1 *)((long)__dest + local_8) = 0;
  puVar1[4] = param_3[4];
LAB_0018f6a8:
  puVar7 = *(undefined8 **)this;
  puVar10 = puVar6;
  if (puVar7 != param_2) {
    puVar8 = puVar7 + 2;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar8[-2] == puVar8) {
          uVar13 = puVar8[1];
          puVar10[2] = *puVar8;
          puVar10[3] = uVar13;
        }
        else {
          *puVar10 = (undefined8 *)puVar8[-2];
          puVar10[2] = *puVar8;
        }
        puVar10[1] = puVar8[-1];
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
        *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar8 + 2);
        *(undefined4 *)((long)puVar10 + 0x24) = *(undefined4 *)((long)puVar8 + 0x14);
      }
      puVar10 = puVar10 + 5;
      puVar8 = puVar8 + 5;
    } while (puVar10 !=
             puVar6 + ((((ulong)((long)param_2 - (long)(puVar7 + 5)) >> 3) * 0xccccccccccccccd &
                       0x1fffffffffffffff) + 1) * 5);
  }
  puVar7 = puVar10 + 5;
  if (*(undefined8 **)(this + 8) != param_2) {
    puVar8 = param_2 + 2;
    uVar5 = ((ulong)((long)*(undefined8 **)(this + 8) - (long)(param_2 + 5)) >> 3) *
            0xccccccccccccccd & 0x1fffffffffffffff;
    puVar11 = puVar7;
    do {
      if (puVar11 != (undefined8 *)0x0) {
        puVar12 = (undefined8 *)puVar8[-2];
        *puVar11 = puVar11 + 2;
        if (puVar12 == puVar8) {
          uVar13 = puVar8[1];
          puVar11[2] = *puVar8;
          puVar11[3] = uVar13;
        }
        else {
          uVar13 = *puVar8;
          *puVar11 = puVar12;
          puVar11[2] = uVar13;
        }
        uVar13 = puVar8[-1];
        uVar2 = *(undefined4 *)(puVar8 + 2);
        uVar3 = *(undefined4 *)((long)puVar8 + 0x14);
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
        puVar11[1] = uVar13;
        *(undefined4 *)(puVar11 + 4) = uVar2;
        *(undefined4 *)((long)puVar11 + 0x24) = uVar3;
      }
      puVar11 = puVar11 + 5;
      puVar8 = puVar8 + 5;
    } while (puVar11 != puVar10 + uVar5 * 5 + 10);
    param_2 = *(undefined8 **)(this + 8);
    puVar7 = puVar7 + (uVar5 + 1) * 5;
  }
  puVar10 = *(undefined8 **)this;
  if (*(undefined8 **)this != param_2) {
    do {
      while( true ) {
        puVar8 = puVar10 + 5;
        if ((undefined8 *)*puVar10 == puVar10 + 2) break;
        operator_delete((undefined8 *)*puVar10);
        puVar10 = puVar8;
        if (param_2 == puVar8) {
          param_2 = *(undefined8 **)this;
          goto LAB_0018f81c;
        }
      }
      puVar10 = puVar8;
    } while (puVar8 != param_2);
    param_2 = *(undefined8 **)this;
  }
LAB_0018f81c:
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar6;
  *(undefined8 **)(this + 8) = puVar7;
  *(ulong *)(this + 0x10) = (long)puVar6 + uVar14;
  return;
}

