// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_push_back_aux<Json::Reader::ErrorInfo_const&>
// address: 0x186070
// body: available
// range: 0x186070-0x1862ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18629c to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1862a8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::_M_push_back_aux<Json::Reader::ErrorInfo const&>(Json::Reader::ErrorInfo const&) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
_M_push_back_aux<Json::Reader::ErrorInfo_const&>
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  undefined1 *__src;
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *__dest;
  long lVar3;
  long *__src_00;
  void *__src_01;
  size_t __n;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long *__dest_00;
  ulong local_8;
  
  uVar6 = *(ulong *)(this + 8);
  plVar4 = *(long **)(this + 0x48);
  if (uVar6 - ((long)plVar4 - *(long *)this >> 3) < 2) {
    __src_00 = *(long **)(this + 0x28);
    lVar7 = (long)plVar4 - (long)__src_00 >> 3;
    lVar3 = lVar7 + 2;
    if ((ulong)(lVar3 * 2) < uVar6) {
      plVar4 = plVar4 + 1;
      __n = (long)plVar4 - (long)__src_00;
      __dest_00 = (long *)(*(long *)this + (uVar6 - lVar3 >> 1) * 8);
      if (__dest_00 < __src_00) {
        if (__src_00 != plVar4) {
          memmove(__dest_00,__src_00,__n);
        }
      }
      else if (__src_00 != plVar4) {
        memmove((void *)((long)__dest_00 + ((lVar7 + 1) * 8 - __n)),__src_00,__n);
      }
    }
    else {
      if (uVar6 == 0) {
        uVar6 = 3;
      }
      else {
        uVar6 = uVar6 * 2 + 2;
        if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar2 = operator_new(uVar6 << 3);
      __src_01 = *(void **)(this + 0x28);
      __dest_00 = (long *)((long)pvVar2 + (uVar6 - lVar3 >> 1) * 8);
      if ((void *)(*(long *)(this + 0x48) + 8) != __src_01) {
        memmove(__dest_00,__src_01,(*(long *)(this + 0x48) + 8) - (long)__src_01);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar2;
      *(ulong *)(this + 8) = uVar6;
    }
    lVar3 = *__dest_00;
    plVar4 = __dest_00 + lVar7;
    *(long **)(this + 0x28) = __dest_00;
    *(long *)(this + 0x18) = lVar3;
    *(long *)(this + 0x20) = lVar3 + 0x200;
    *(long **)(this + 0x48) = plVar4;
    lVar3 = __dest_00[lVar7];
    *(long *)(this + 0x38) = lVar3;
    *(long *)(this + 0x40) = lVar3 + 0x200;
  }
  pvVar2 = operator_new(0x200);
  plVar4[1] = (long)pvVar2;
  puVar5 = *(undefined8 **)(this + 0x30);
  if (puVar5 == (undefined8 *)0x0) goto LAB_0018611c;
  __dest = puVar5 + 5;
  uVar1 = *(undefined8 *)(param_1 + 8);
  *puVar5 = *(undefined8 *)param_1;
  puVar5[1] = uVar1;
  puVar5[2] = *(undefined8 *)(param_1 + 0x10);
  puVar5[3] = __dest;
  __src = *(undefined1 **)(param_1 + 0x18);
  uVar6 = *(ulong *)(param_1 + 0x20);
  if (__src + uVar6 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001862a8 to 001862ab has its CatchHandler @ 001862ac */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar5 + 5) = *__src;
    }
    else if (uVar6 != 0) goto LAB_00186228;
  }
  else {
                    /* try { // try from 00186218 to 0018621b has its CatchHandler @ 001862ac */
    __dest = (undefined8 *)std::__cxx11::string::_M_create(puVar5 + 3,(ulong)&local_8);
    puVar5[3] = __dest;
    puVar5[5] = local_8;
LAB_00186228:
    memcpy(__dest,__src,uVar6);
    __dest = (undefined8 *)puVar5[3];
  }
  puVar5[4] = local_8;
  *(undefined1 *)((long)__dest + local_8) = 0;
  puVar5[7] = *(undefined8 *)(param_1 + 0x38);
LAB_0018611c:
  lVar3 = *(long *)(*(long *)(this + 0x48) + 8);
  *(long *)(this + 0x38) = lVar3;
  *(long *)(this + 0x30) = lVar3;
  *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + 8);
  *(long *)(this + 0x40) = lVar3 + 0x200;
  return;
}

