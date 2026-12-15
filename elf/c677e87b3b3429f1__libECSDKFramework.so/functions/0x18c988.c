// 功能：Path：添加 PathInArg。
// rea decompile_all
// name: Json::Path::addPathInArg
// address: 0x18c988
// body: available
// range: 0x18c988-0x18cac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18cac4 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::addPathInArg(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&,
   __gnu_cxx::__normal_iterator<Json::PathArgument const* const*, std::vector<Json::PathArgument
   const*, std::allocator<Json::PathArgument const*> > >&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_5)

{
  ulong *puVar1;
  undefined1 *__src;
  ulong *puVar2;
  ulong __n;
  undefined1 *__dest;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong local_8;
  
  puVar3 = (undefined8 *)*param_3;
  if (puVar3 == *(undefined8 **)(param_2 + 8)) {
    return;
  }
  puVar4 = (undefined8 *)*puVar3;
  if (*(int *)((long)puVar4 + 0x24) != param_5) {
    return;
  }
  puVar1 = *(ulong **)(this + 8);
  puVar2 = *(ulong **)(this + 0x10);
  *param_3 = (long)(puVar3 + 1);
  if (puVar1 == puVar2) {
    std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
    _M_realloc_insert<Json::PathArgument_const&>
              ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,puVar1,puVar4);
    return;
  }
  lVar5 = 0;
  if (puVar1 == (ulong *)0x0) goto LAB_0018ca4c;
  *puVar1 = (ulong)(puVar1 + 2);
  __src = (undefined1 *)*puVar4;
  __n = puVar4[1];
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*puVar1;
    if (__n == 1) {
      *__dest = *__src;
      __dest = (undefined1 *)*puVar1;
    }
    else if (__n != 0) goto LAB_0018ca9c;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar1,(ulong)&local_8);
    *puVar1 = (ulong)__dest;
    puVar1[2] = local_8;
LAB_0018ca9c:
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)*puVar1;
  }
  puVar1[1] = local_8;
  __dest[local_8] = 0;
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar4 + 4);
  *(undefined4 *)((long)puVar1 + 0x24) = *(undefined4 *)((long)puVar4 + 0x24);
  lVar5 = *(long *)(this + 8);
LAB_0018ca4c:
  *(long *)(this + 8) = lVar5 + 0x28;
  return;
}

