// 功能：功能未能确认；可见对 Json::StyledWriter::writeCommentBeforeValue、Json::StyledWriter::writeValue 的调用。
// rea decompile_all
// name: FUN_001954bc
// address: 0x1954bc
// body: available
// range: 0x1954bc-0x1954bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_001954bc(ulong *param_1,StyledWriter *param_2,Value *param_3)

{
  ulong uVar1;
  undefined1 *__src;
  undefined1 uVar2;
  ulong *__dest;
  StyledWriter *pSVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uStack_8;
  
  *(undefined8 *)(param_2 + 0x28) = 0;
  **(undefined1 **)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  param_2[0x68] = (StyledWriter)0x0;
  **(undefined1 **)(param_2 + 0x40) = 0;
  Json::StyledWriter::writeCommentBeforeValue(param_2,param_3);
  Json::StyledWriter::writeValue(param_2,param_3);
  Json::StyledWriter::writeCommentAfterValueOnSameLine(param_2,param_3);
  uVar5 = *(ulong *)(param_2 + 0x28);
  uVar4 = 0xf;
  uVar1 = uVar5 + 1;
  pSVar3 = *(StyledWriter **)(param_2 + 0x20);
  if (pSVar3 != param_2 + 0x30) {
    uVar4 = *(ulong *)(param_2 + 0x30);
  }
  if (uVar4 < uVar1) {
    std::__cxx11::string::_M_mutate((ulong)(param_2 + 0x20),uVar5,(char *)0x0,0);
    pSVar3 = *(StyledWriter **)(param_2 + 0x20);
  }
  pSVar3[uVar5] = (StyledWriter)0xa;
  *(ulong *)(param_2 + 0x28) = uVar1;
  __dest = param_1 + 2;
  *(undefined1 *)(*(long *)(param_2 + 0x20) + uVar1) = 0;
  *param_1 = (ulong)__dest;
  __src = *(undefined1 **)(param_2 + 0x20);
  uVar1 = *(ulong *)(param_2 + 0x28);
  if (__src + uVar1 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_8 = uVar1;
  if (uVar1 < 0x10) {
    if (uVar1 == 1) {
      uVar2 = *__src;
      param_1[1] = 1;
      *(undefined1 *)(param_1 + 2) = uVar2;
      *(undefined1 *)((long)param_1 + 0x11) = 0;
      return param_1;
    }
    if (uVar1 == 0) {
      param_1[1] = 0;
      *(undefined1 *)__dest = 0;
      return param_1;
    }
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(param_1,(ulong)&uStack_8);
    *param_1 = (ulong)__dest;
    param_1[2] = uStack_8;
  }
  memcpy(__dest,__src,uVar1);
  param_1[1] = uStack_8;
  *(undefined1 *)(*param_1 + uStack_8) = 0;
  return param_1;
}

