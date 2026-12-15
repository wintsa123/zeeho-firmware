// 功能：Comments：执行赋值操作。
// rea decompile_all
// name: Json::Value::Comments::operator=
// address: 0x18a9d0
// body: available
// range: 0x18a9d0-0x18abe3 inclusive
// range: 0x18ac1c-0x18ac2b inclusive
// range: 0x18ac44-0x18ac53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18ac28 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::Comments::TEMPNAMEPLACEHOLDERVALUE(Json::Value::Comments const&) */

Comments * __thiscall Json::Value::Comments::operator=(Comments *this,Comments *param_1)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *__dest;
  ulong *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined8 *puVar7;
  ulong local_8;
  
  puVar7 = *(undefined8 **)param_1;
  if (puVar7 == (undefined8 *)0x0) {
    puVar3 = (ulong *)0x0;
    goto LAB_0018aac4;
  }
  puVar3 = operator_new(0x60);
  puVar4 = puVar3 + 2;
  *puVar3 = (ulong)puVar4;
  puVar1 = (undefined1 *)*puVar7;
  uVar2 = puVar7[1];
  if (puVar1 + uVar2 != (undefined1 *)0x0 && puVar1 == (undefined1 *)0x0) goto LAB_0018ac20;
  local_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar3 + 2) = *puVar1;
    }
    else if (uVar2 != 0) goto LAB_0018ab44;
  }
  else {
                    /* try { // try from 0018ab30 to 0018ab33 has its CatchHandler @ 0018abe4 */
    puVar4 = (ulong *)std::__cxx11::string::_M_create(puVar3,(ulong)&local_8);
    *puVar3 = (ulong)puVar4;
    puVar3[2] = local_8;
LAB_0018ab44:
    memcpy(puVar4,puVar1,uVar2);
    puVar4 = (ulong *)*puVar3;
  }
  puVar3[1] = local_8;
  __dest = puVar3 + 6;
  *(undefined1 *)((long)puVar4 + local_8) = 0;
  puVar3[4] = (ulong)__dest;
  puVar1 = (undefined1 *)puVar7[4];
  uVar2 = puVar7[5];
  if (puVar1 + uVar2 != (undefined1 *)0x0 && puVar1 == (undefined1 *)0x0) goto LAB_0018ac20;
  local_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar3 + 6) = *puVar1;
    }
    else if (uVar2 != 0) goto LAB_0018abb4;
  }
  else {
                    /* try { // try from 0018aba4 to 0018aba7 has its CatchHandler @ 0018ac54 */
    __dest = (ulong *)std::__cxx11::string::_M_create(puVar3 + 4,(ulong)&local_8);
    puVar3[4] = (ulong)__dest;
    puVar3[6] = local_8;
LAB_0018abb4:
    memcpy(__dest,puVar1,uVar2);
    __dest = (ulong *)puVar3[4];
  }
  puVar3[5] = local_8;
  puVar4 = puVar3 + 10;
  *(undefined1 *)((long)__dest + local_8) = 0;
  puVar3[8] = (ulong)puVar4;
  puVar1 = (undefined1 *)puVar7[8];
  uVar2 = puVar7[9];
  if (puVar1 + uVar2 != (undefined1 *)0x0 && puVar1 == (undefined1 *)0x0) {
LAB_0018ac20:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018ac28 to 0018ac2b has its CatchHandler @ 0018ac2c */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar3 + 10) = *puVar1;
    }
    else if (uVar2 != 0) goto LAB_0018ab7c;
  }
  else {
                    /* try { // try from 0018ab68 to 0018ab6b has its CatchHandler @ 0018ac60 */
    puVar4 = (ulong *)std::__cxx11::string::_M_create(puVar3 + 8,(ulong)&local_8);
    puVar3[8] = (ulong)puVar4;
    puVar3[10] = local_8;
LAB_0018ab7c:
    memcpy(puVar4,puVar1,uVar2);
    puVar4 = (ulong *)puVar3[8];
  }
  puVar3[9] = local_8;
  *(undefined1 *)((long)puVar4 + local_8) = 0;
LAB_0018aac4:
  puVar7 = *(undefined8 **)this;
  *(ulong **)this = puVar3;
  if (puVar7 != (undefined8 *)0x0) {
    puVar5 = puVar7 + 0xc;
    do {
      while( true ) {
        puVar6 = puVar5 + -4;
        if ((undefined8 *)*puVar6 == puVar5 + -2) break;
        operator_delete((undefined8 *)*puVar6);
        puVar5 = puVar6;
        if (puVar7 == puVar6) goto LAB_0018aaf8;
      }
      puVar5 = puVar6;
    } while (puVar7 != puVar6);
LAB_0018aaf8:
    operator_delete(puVar7);
  }
  return this;
}

