// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append、std::__throw_logic_error 的调用。
// rea decompile_all
// name: FUN_00194a9c
// address: 0x194a9c
// body: available
// range: 0x194a9c-0x194a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194a9c(long param_1,ulong *param_2)

{
  ulong *puVar1;
  undefined1 *__src;
  ulong __n;
  undefined1 *__dest;
  long lVar2;
  ulong uStack_8;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    std::__cxx11::string::_M_append((char *)(param_1 + 0x20),*param_2);
    return;
  }
  puVar1 = *(ulong **)(param_1 + 0x10);
  if (puVar1 == *(ulong **)(param_1 + 0x18)) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    _M_realloc_insert<std::__cxx11::string_const&>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 8),
               puVar1);
    return;
  }
  lVar2 = 0;
  if (puVar1 == (ulong *)0x0) goto LAB_00194b34;
  *puVar1 = (ulong)(puVar1 + 2);
  __src = (undefined1 *)*param_2;
  __n = param_2[1];
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_8 = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*puVar1;
    if (__n == 1) {
      *__dest = *__src;
      __dest = (undefined1 *)*puVar1;
    }
    else if (__n != 0) goto LAB_00194b64;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar1,(ulong)&uStack_8);
    *puVar1 = (ulong)__dest;
    puVar1[2] = uStack_8;
LAB_00194b64:
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)*puVar1;
  }
  puVar1[1] = uStack_8;
  __dest[uStack_8] = 0;
  lVar2 = *(long *)(param_1 + 0x10);
LAB_00194b34:
  *(long *)(param_1 + 0x10) = lVar2 + 0x20;
  return;
}

