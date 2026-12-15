// 功能：功能未能确认；可见对 std::__throw_logic_error、_Rep::_S_create 的调用。
// rea decompile_all
// name: std::string::_S_construct<char_const*>
// address: 0x18e398
// body: available
// range: 0x18e398-0x18e463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* char* std::string::_S_construct<char const*>(char const*, char const*, std::allocator<char>
   const&, std::forward_iterator_tag) */

char * std::string::_S_construct<char_const*>
                 (undefined1 *param_1,undefined1 *param_2,allocator *param_3)

{
  bool bVar1;
  ulong *puVar2;
  ulong __n;
  ulong *__dest;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = param_1;
  if (param_1 == param_2) {
    __dest = (ulong *)&DAT_002762d8;
  }
  else {
    bVar1 = false;
    if ((param_1 == (undefined1 *)0x0) && (param_2 != (undefined1 *)0x0)) {
      bVar1 = true;
    }
    if (bVar1) {
      auVar3 = std::__throw_logic_error("basic_string::_S_construct null not valid");
    }
    __n = auVar3._8_8_ - auVar3._0_8_;
    puVar2 = (ulong *)_Rep::_S_create(__n,0,param_3);
    __dest = puVar2 + 3;
    if (__n == 1) {
      *(undefined1 *)(puVar2 + 3) = *param_1;
    }
    else {
      memcpy(__dest,param_1,__n);
    }
    if (puVar2 != &_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar2 + 2) = 0;
      *puVar2 = __n;
      *(undefined1 *)((long)puVar2 + __n + 0x18) = 0;
    }
  }
  return (char *)__dest;
}

