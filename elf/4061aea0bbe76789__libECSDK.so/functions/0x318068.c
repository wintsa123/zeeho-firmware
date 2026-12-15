// 功能：功能未能确认；可见对 x_EndianSwapRequired、fwrite 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileWrite
// address: 0x318068
// body: available
// range: 0x318068-0x3181eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3181e8 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileWrite(void*, void const*) */

bool __thiscall ECSDK_MARKUP::FilePos::FileWrite(FilePos *this,void *param_1,void *param_2)

{
  char cVar1;
  size_t sVar2;
  ushort *__dest;
  int iVar3;
  ushort *puVar4;
  
  if (param_2 == (void *)0x0) {
    param_2 = param_1;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0x2c) * *(int *)(this + 0x28);
  cVar1 = x_EndianSwapRequired(*(int *)(this + 8));
  if (cVar1 == '\0') {
    sVar2 = fwrite(param_2,(long)*(int *)(this + 0xc),1,*(FILE **)this);
  }
  else {
    iVar3 = *(int *)(this + 0x2c);
    __dest = param_2;
    puVar4 = (ushort *)0x0;
    if (param_1 == (void *)0x0) {
      if (0x3ffffffffffffffc < (ulong)(long)iVar3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      __dest = operator_new__((long)iVar3 << 1);
      iVar3 = *(int *)(this + 0x2c);
      memcpy(__dest,param_2,(long)(iVar3 << 1));
      param_1 = __dest;
      puVar4 = __dest;
    }
    x_EndianSwapUTF16(param_1,iVar3);
    x_AddResult(this + 0x30,"endian_swap",0,0,0xffffffff);
    sVar2 = fwrite(__dest,(long)*(int *)(this + 0xc),1,*(FILE **)this);
    if (puVar4 != (ushort *)0x0) {
      operator_delete__(puVar4);
    }
  }
  if (sVar2 == 1) {
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + (long)*(int *)(this + 0xc);
    x_AddResult(this + 0x30,"write",*(undefined8 *)(this + 0x50),0x18,*(undefined4 *)(this + 0x2c),
                0xffffffff);
    return true;
  }
  FileErrorAddResult(this);
  return sVar2 == 1;
}

