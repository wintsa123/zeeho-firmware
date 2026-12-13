// 功能：功能未能确认；可见对 writeCommentBeforeValue、writeValue 的调用。
// rea decompile_all
// name: Json::StyledWriter::write[abi:cxx11]
// address: 0x1954c0
// body: available
// range: 0x1954c0-0x19563b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x195638 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::write[abi:cxx11](Json::Value const&) */

void Json::StyledWriter::write_abi_cxx11_(Value *param_1)

{
  ulong uVar1;
  undefined1 *__src;
  undefined1 uVar2;
  ulong *__dest;
  Value *in_x1;
  Value *pVVar3;
  ulong uVar4;
  ulong *in_x8;
  ulong uVar5;
  ulong local_8;
  
  *(undefined8 *)(param_1 + 0x28) = 0;
  **(undefined1 **)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  param_1[0x68] = (Value)0x0;
  **(undefined1 **)(param_1 + 0x40) = 0;
  writeCommentBeforeValue((StyledWriter *)param_1,in_x1);
  writeValue((StyledWriter *)param_1,in_x1);
  writeCommentAfterValueOnSameLine((StyledWriter *)param_1,in_x1);
  uVar5 = *(ulong *)(param_1 + 0x28);
  uVar4 = 0xf;
  uVar1 = uVar5 + 1;
  pVVar3 = *(Value **)(param_1 + 0x20);
  if (pVVar3 != param_1 + 0x30) {
    uVar4 = *(ulong *)(param_1 + 0x30);
  }
  if (uVar4 < uVar1) {
    std::__cxx11::string::_M_mutate((ulong)(param_1 + 0x20),uVar5,(char *)0x0,0);
    pVVar3 = *(Value **)(param_1 + 0x20);
  }
  pVVar3[uVar5] = (Value)0xa;
  *(ulong *)(param_1 + 0x28) = uVar1;
  __dest = in_x8 + 2;
  *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar1) = 0;
  *in_x8 = (ulong)__dest;
  __src = *(undefined1 **)(param_1 + 0x20);
  uVar1 = *(ulong *)(param_1 + 0x28);
  if (__src + uVar1 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = uVar1;
  if (uVar1 < 0x10) {
    if (uVar1 == 1) {
      uVar2 = *__src;
      in_x8[1] = 1;
      *(undefined1 *)(in_x8 + 2) = uVar2;
      *(undefined1 *)((long)in_x8 + 0x11) = 0;
      return;
    }
    if (uVar1 == 0) {
      in_x8[1] = 0;
      *(undefined1 *)__dest = 0;
      return;
    }
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(in_x8,(ulong)&local_8);
    *in_x8 = (ulong)__dest;
    in_x8[2] = local_8;
  }
  memcpy(__dest,__src,uVar1);
  in_x8[1] = local_8;
  *(undefined1 *)(*in_x8 + local_8) = 0;
  return;
}

