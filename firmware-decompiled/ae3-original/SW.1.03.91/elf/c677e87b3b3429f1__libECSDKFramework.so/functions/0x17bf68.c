// 功能：Reader：添加 Error。
// rea decompile_all
// name: Json::Reader::addError
// address: 0x17bf68
// body: available
// range: 0x17bf68-0x17c293 inclusive
// range: 0x17c2a8-0x17c2b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17c27c to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17c290 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17c2b0 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::addError(std::__cxx11::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,Token *param_2,char *param_3)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long *__src;
  void *__src_00;
  ulong uVar4;
  size_t __n;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long *__dest;
  long lVar8;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 *local_28;
  ulong uStack_20;
  undefined1 local_18 [16];
  char *local_8;
  
  local_40 = *(undefined8 *)param_2;
  uStack_38 = *(undefined8 *)(param_2 + 8);
  local_28 = local_18;
  uStack_20 = 0;
  local_30 = *(undefined8 *)(param_2 + 0x10);
  local_18[0] = 0;
                    /* try { // try from 0017bfa8 to 0017c117 has its CatchHandler @ 0017c2b4 */
  std::__cxx11::string::_M_assign((string *)&local_28);
  uVar4 = uStack_20;
  puVar1 = local_28;
  puVar5 = *(undefined8 **)(this + 0x80);
  local_8 = param_3;
  if (puVar5 == (undefined8 *)(*(long *)(this + 0x90) + -0x40)) {
    plVar7 = *(long **)(this + 0x98);
    uVar4 = *(ulong *)(this + 0x58);
    if (uVar4 - ((long)plVar7 - *(long *)(this + 0x50) >> 3) < 2) {
      __src = *(long **)(this + 0x78);
      lVar8 = (long)plVar7 - (long)__src >> 3;
      lVar6 = lVar8 + 2;
      if ((ulong)(lVar6 * 2) < uVar4) {
        plVar7 = plVar7 + 1;
        __n = (long)plVar7 - (long)__src;
        __dest = (long *)(*(long *)(this + 0x50) + (uVar4 - lVar6 >> 1) * 8);
        if (__dest < __src) {
          if (__src != plVar7) {
            memmove(__dest,__src,__n);
          }
        }
        else if (__src != plVar7) {
          memmove((void *)((long)__dest + ((lVar8 + 1) * 8 - __n)),__src,__n);
        }
      }
      else {
        if (uVar4 == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = uVar4 * 2 + 2;
          if (0x1fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
                    /* try { // try from 0017c1cc to 0017c293 has its CatchHandler @ 0017c2b4 */
        pvVar2 = operator_new(uVar4 << 3);
        __src_00 = *(void **)(this + 0x78);
        __dest = (long *)((long)pvVar2 + (uVar4 - lVar6 >> 1) * 8);
        if ((void *)(*(long *)(this + 0x98) + 8) != __src_00) {
          memmove(__dest,__src_00,(*(long *)(this + 0x98) + 8) - (long)__src_00);
        }
        operator_delete(*(void **)(this + 0x50));
        *(void **)(this + 0x50) = pvVar2;
        *(ulong *)(this + 0x58) = uVar4;
      }
      lVar6 = *__dest;
      *(long **)(this + 0x78) = __dest;
      *(long *)(this + 0x68) = lVar6;
      *(long *)(this + 0x70) = lVar6 + 0x200;
      plVar7 = __dest + lVar8;
      lVar6 = __dest[lVar8];
      *(long *)(this + 0x88) = lVar6;
      *(long **)(this + 0x98) = plVar7;
      *(long *)(this + 0x90) = lVar6 + 0x200;
    }
    pvVar2 = operator_new(0x200);
    uVar4 = uStack_20;
    puVar1 = local_28;
    plVar7[1] = (long)pvVar2;
    puVar5 = *(undefined8 **)(this + 0x80);
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = local_40;
      puVar5[1] = uStack_38;
      puVar3 = puVar5 + 5;
      puVar5[2] = local_30;
      puVar5[3] = puVar3;
      if (local_28 + uStack_20 != (undefined1 *)0x0 && local_28 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0017c2b0 to 0017c2b3 has its CatchHandler @ 0017c294 */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_48 = uStack_20;
      if (uStack_20 < 0x10) {
        if (uStack_20 == 1) {
          *(undefined1 *)(puVar5 + 5) = *local_28;
        }
        else if (uStack_20 != 0) goto LAB_0017c1a8;
      }
      else {
                    /* try { // try from 0017c198 to 0017c19b has its CatchHandler @ 0017c294 */
        puVar3 = (undefined8 *)std::__cxx11::string::_M_create(puVar5 + 3,(ulong)&local_48);
        puVar5[3] = puVar3;
        puVar5[5] = local_48;
LAB_0017c1a8:
        memcpy(puVar3,puVar1,uVar4);
        puVar3 = (undefined8 *)puVar5[3];
      }
      puVar5[4] = local_48;
      *(undefined1 *)((long)puVar3 + local_48) = 0;
      puVar5[7] = local_8;
    }
    lVar6 = *(long *)(*(long *)(this + 0x98) + 8);
    *(long *)(this + 0x88) = lVar6;
    *(long *)(this + 0x80) = lVar6;
    *(long **)(this + 0x98) = (long *)(*(long *)(this + 0x98) + 8);
    *(long *)(this + 0x90) = lVar6 + 0x200;
    goto LAB_0017c02c;
  }
  lVar6 = 0;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = local_40;
    puVar5[1] = uStack_38;
    puVar3 = puVar5 + 5;
    puVar5[2] = local_30;
    puVar5[3] = puVar3;
    if (local_28 + uStack_20 != (undefined1 *)0x0 && local_28 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_50 = uStack_20;
    if (uStack_20 < 0x10) {
      if (uStack_20 == 1) {
        *(undefined1 *)(puVar5 + 5) = *local_28;
      }
      else if (uStack_20 != 0) goto LAB_0017c124;
    }
    else {
      puVar3 = (undefined8 *)std::__cxx11::string::_M_create(puVar5 + 3,(ulong)&local_50);
      puVar5[3] = puVar3;
      puVar5[5] = local_50;
LAB_0017c124:
      memcpy(puVar3,puVar1,uVar4);
      puVar3 = (undefined8 *)puVar5[3];
    }
    puVar5[4] = local_50;
    *(undefined1 *)((long)puVar3 + local_50) = 0;
    puVar5[7] = local_8;
    lVar6 = *(long *)(this + 0x80);
  }
  *(long *)(this + 0x80) = lVar6 + 0x40;
LAB_0017c02c:
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
  return 0;
}

